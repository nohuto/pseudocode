/*
 * XREFs of std::_Func_impl_no_alloc__lambda_76e500da190e44797a88bb6e8ac833de__bool_unsigned_int_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBelowImmersiveLauncher@ZBandHelpers@@YA_NW4ZBID@@@Z
 */

char __fastcall std::_Func_impl_no_alloc__lambda_76e500da190e44797a88bb6e8ac833de__bool_unsigned_int_::_Do_call(
        __int64 a1,
        int *a2)
{
  char v2; // r8

  if ( *a2 == 15 )
  {
    return 1;
  }
  v2 = 0;
  if ( *a2 != 5 )
  {
    if ( ZBandHelpers::IsBelowImmersiveLauncher(*a2) )
    {
      return 1;
    }
  }
  return v2;
}
