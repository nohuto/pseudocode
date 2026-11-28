/*
 * XREFs of _FindFileByPath @ 0x1800A62B4
 * Callers:
 *     WerpUnregisterFile @ 0x1800A63EC (WerpUnregisterFile.c)
 * Callees:
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 */

__int64 __fastcall FindFileByPath(wchar_t *String2, _QWORD *a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 *v9; // rdi
  __int64 *v10; // rsi

  if ( a2 )
  {
    v6 = -2147023728;
    v7 = WerpCurrentPeb();
    v8 = *(_QWORD *)(v7 + 856);
    if ( v8 && (int)WerpValidatePebHeader(*(_QWORD *)(v7 + 856)) >= 0 )
    {
      v9 = *(__int64 **)(v8 + 2280);
      v10 = 0LL;
      while ( 1 )
      {
        if ( !v9 )
          return (unsigned int)-2147023728;
        if ( *((_WORD *)v9 + 4) >> 14 == 1 && !_wcsnicmp((const wchar_t *)v9 + 9, String2, 0x104uLL) )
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
        1347);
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
      1335);
    return 2147942487LL;
  }
}
