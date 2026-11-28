/*
 * XREFs of _FindDumpCollectionByPid @ 0x180125C70
 * Callers:
 *     WerpUnregisterDumpCollection @ 0x180125AD4 (WerpUnregisterDumpCollection.c)
 * Callees:
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 */

__int64 __fastcall FindDumpCollectionByPid(int a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v7; // ebx
  struct _PEB *v8; // rax
  _QWORD *WerRegistrationData; // rdi
  __int64 *v10; // rax
  __int64 *v11; // rcx

  if ( a2 )
  {
    v7 = -2147467259;
    v8 = WerpCurrentPeb();
    WerRegistrationData = v8->WerRegistrationData;
    if ( WerRegistrationData && (int)WerpValidatePebHeader((__int64)v8->WerRegistrationData) >= 0 )
    {
      v10 = (__int64 *)WerRegistrationData[288];
      v11 = 0LL;
      while ( 1 )
      {
        if ( !v10 )
          return (unsigned int)-2147023728;
        if ( *((_DWORD *)v10 + 2) == a1 )
          break;
        v11 = v10;
        v10 = (__int64 *)*v10;
      }
      if ( a3 )
        *a3 = v11;
      *a2 = v10;
      return 0;
    }
    else
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR PEB is not initialized\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        1176);
    }
    return v7;
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1164);
    return 2147942487LL;
  }
}
