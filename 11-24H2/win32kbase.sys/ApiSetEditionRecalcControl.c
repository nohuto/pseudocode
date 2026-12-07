/*
 * XREFs of ApiSetEditionRecalcControl
 * Callers:
 *     UserDisableRecalc
 *     xxxVideoPortCalloutThread
 * Callees:
 *     _guard_dispatch_icall
 *     EditionRecalcControl
 */

__int64 (*__fastcall ApiSetEditionRecalcControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5))(void)
{
  unsigned int v8; // ebp
  __int64 (*result)(void); // rax

  v8 = a1;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 7640LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      return (__int64 (*)(void))EditionRecalcControl(v8, a2, a3, a4, a5);
    }
  }
  return result;
}
