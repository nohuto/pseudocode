/*
 * XREFs of _FindDumpCollectionByPid @ 0x180122634
 * Callers:
 *     WerpUnregisterDumpCollection @ 0x1801224A0 (WerpUnregisterDumpCollection.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18008B13C (WerpCurrentPeb.c)
 *     WerpValidatePebHeader @ 0x18008B1FC (WerpValidatePebHeader.c)
 */

__int64 __fastcall FindDumpCollectionByPid(int a1, _QWORD *a2, _QWORD *a3)
{
  struct _PEB *v7; // rax
  _QWORD *WerRegistrationData; // rdi
  __int64 *v9; // rax
  __int64 *v10; // rcx

  if ( a2 )
  {
    v7 = WerpCurrentPeb();
    WerRegistrationData = v7->WerRegistrationData;
    if ( WerRegistrationData && (int)WerpValidatePebHeader((__int64)v7->WerRegistrationData) >= 0 )
    {
      v9 = (__int64 *)WerRegistrationData[288];
      v10 = 0LL;
      while ( 1 )
      {
        if ( !v9 )
          return (unsigned int)-2147023728;
        if ( *((_DWORD *)v9 + 2) == a1 )
          break;
        v10 = v9;
        v9 = (__int64 *)*v9;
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
        1176);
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
      1164);
    return 2147942487LL;
  }
}
