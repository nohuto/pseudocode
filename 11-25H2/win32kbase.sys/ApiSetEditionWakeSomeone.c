/*
 * XREFs of ApiSetEditionWakeSomeone
 * Callers:
 *     HandleDeferredInput
 * Callees:
 *     _guard_dispatch_icall
 *     EditionWakeSomeone
 */

__int64 (*__fastcall ApiSetEditionWakeSomeone(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  unsigned int v5; // edi
  __int64 (*result)(void); // rax

  v5 = a3;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4848LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      return (__int64 (*)(void))EditionWakeSomeone(a1, a2, v5, a4);
    }
  }
  return result;
}
