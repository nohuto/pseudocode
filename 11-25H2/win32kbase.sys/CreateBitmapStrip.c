/*
 * XREFs of CreateBitmapStrip
 * Callers:
 *     xxxResetDisplayDevice
 *     xxxSetSysColors
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall CreateBitmapStrip(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 3760LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
