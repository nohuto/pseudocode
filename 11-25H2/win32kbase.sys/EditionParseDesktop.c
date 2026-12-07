/*
 * XREFs of EditionParseDesktop
 * Callers:
 *     ApiSetEditionParseDesktop
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall EditionParseDesktop(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v10; // bl
  __int64 v14; // r9
  __int64 (__fastcall *v15)(__int64, __int64, __int64, __int64, int, __int64, __int64, __int64, __int64, __int64); // r11

  v10 = a4;
  v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 2104LL);
  if ( !v15 )
  {
    return 3221225659LL;
  }
  LOBYTE(v14) = v10;
  return v15(a1, a2, a3, v14, a5, a6, a7, a8, a9, a10);
}
