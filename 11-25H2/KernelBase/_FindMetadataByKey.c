/*
 * XREFs of _FindMetadataByKey @ 0x18008C004
 * Callers:
 *     WerpUnregisterMetadata @ 0x18008BDC4 (WerpUnregisterMetadata.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18008B13C (WerpCurrentPeb.c)
 *     WerpValidatePebHeader @ 0x18008B1FC (WerpValidatePebHeader.c)
 */

__int64 __fastcall FindMetadataByKey(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  struct _PEB *v6; // rax
  _QWORD *WerRegistrationData; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // r8
  unsigned __int16 *v10; // rcx
  int v11; // r10d
  int v12; // edx

  if ( a2 )
  {
    v6 = WerpCurrentPeb();
    WerRegistrationData = v6->WerRegistrationData;
    if ( WerRegistrationData && (int)WerpValidatePebHeader((__int64)v6->WerRegistrationData) >= 0 )
    {
      v8 = (_QWORD *)WerRegistrationData[286];
      v9 = 0LL;
      while ( 1 )
      {
        if ( !v8 )
          return (unsigned int)-2147023728;
        v10 = (unsigned __int16 *)(v8 + 1);
        do
        {
          v11 = *(unsigned __int16 *)((char *)v10 + a1 - (_QWORD)(v8 + 1));
          v12 = *v10 - v11;
          if ( v12 )
            break;
          ++v10;
        }
        while ( v11 );
        if ( !v12 )
          break;
        v9 = v8;
        v8 = (_QWORD *)*v8;
      }
      if ( a3 )
        *a3 = v9;
      *a2 = v8;
      return 0;
    }
    else
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR PEB is not initialized\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        1262);
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1250);
    return 2147942487LL;
  }
}
