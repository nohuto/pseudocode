/*
 * XREFs of _FindMetadataByKey @ 0x1800A869C
 * Callers:
 *     WerpUnregisterMetadata @ 0x1800A83A0 (WerpUnregisterMetadata.c)
 * Callees:
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 */

__int64 __fastcall FindMetadataByKey(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  struct _PEB *v7; // rax
  _QWORD *WerRegistrationData; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // r9
  unsigned __int16 *v11; // rcx
  int v12; // r10d
  int v13; // edx

  if ( a2 )
  {
    v6 = -2147467259;
    v7 = WerpCurrentPeb();
    WerRegistrationData = v7->WerRegistrationData;
    if ( WerRegistrationData && (int)WerpValidatePebHeader((__int64)v7->WerRegistrationData) >= 0 )
    {
      v9 = (_QWORD *)WerRegistrationData[286];
      v10 = 0LL;
      while ( 1 )
      {
        if ( !v9 )
          return (unsigned int)-2147023728;
        v11 = (unsigned __int16 *)(v9 + 1);
        do
        {
          v12 = *(unsigned __int16 *)((char *)v11 + a1 - (_QWORD)(v9 + 1));
          v13 = *v11 - v12;
          if ( v13 )
            break;
          ++v11;
        }
        while ( v12 );
        if ( !v13 )
          break;
        v10 = v9;
        v9 = (_QWORD *)*v9;
      }
      if ( a3 )
        *a3 = v10;
      *a2 = v9;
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
    }
    return v6;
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
