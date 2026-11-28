/*
 * XREFs of ??R_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z @ 0x180472AE0
 * Callers:
 *     ??$call@AEAV_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@@Z @ 0x18046FBB4 (--$call@AEAV_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@@-$factory_cache_entry@UPropertyValue@Fou.c)
 *     ?CreateStringArray@PropertyValue@Foundation@Windows@winrt@@SA@U?$array_view@$$CBUhstring@winrt@@@4@@Z @ 0x180473E34 (-CreateStringArray@PropertyValue@Foundation@Windows@winrt@@SA@U-$array_view@$$CBUhstring@winrt@@.c)
 * Callees:
 *     ?CreateStringArray@?$consume_Windows_Foundation_IPropertyValueStatics@UIPropertyValueStatics@Foundation@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBUhstring@winrt@@@3@@Z @ 0x180473D90 (-CreateStringArray@-$consume_Windows_Foundation_IPropertyValueStatics@UIPropertyValueStatics@Fou.c)
 */

__int64 __fastcall _lambda_ee1a3feb73dd4935dd100918ed2c0202_::operator()(__int128 **a1, __int64 a2, __int64 a3)
{
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = **a1;
  winrt::impl::consume_Windows_Foundation_IPropertyValueStatics<winrt::Windows::Foundation::IPropertyValueStatics>::CreateStringArray(
    a3,
    a2,
    &v5);
  return a2;
}
