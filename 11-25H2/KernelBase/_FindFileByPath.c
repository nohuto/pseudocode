/*
 * XREFs of _FindFileByPath @ 0x180089C94
 * Callers:
 *     WerpUnregisterFile @ 0x180089DE8 (WerpUnregisterFile.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18008B13C (WerpCurrentPeb.c)
 *     WerpValidatePebHeader @ 0x18008B1FC (WerpValidatePebHeader.c)
 */

__int64 __fastcall FindFileByPath(wchar_t *String2, const wchar_t **a2, const wchar_t **a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  const wchar_t *v8; // rdi
  const wchar_t *v9; // rsi

  if ( a2 )
  {
    v6 = WerpCurrentPeb();
    v7 = *(_QWORD *)(v6 + 856);
    if ( v7 && (int)WerpValidatePebHeader(*(_QWORD *)(v6 + 856)) >= 0 )
    {
      v8 = *(const wchar_t **)(v7 + 2280);
      v9 = 0LL;
      while ( 1 )
      {
        if ( !v8 )
          return (unsigned int)-2147023728;
        if ( (v8[4] & 0xC000) == 0x4000 && !_wcsnicmp(v8 + 9, String2, 0x104uLL) )
          break;
        v9 = v8;
        v8 = *(const wchar_t **)v8;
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
        1347);
      return (unsigned int)-2147023728;
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1335);
    return 2147942487LL;
  }
}
