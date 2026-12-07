/*
 * XREFs of ??R_lambda_af6693df7b983eb879383cdda77839b2_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_af6693df7b983eb879383cdda77839b2_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_af6693df7b983eb879383cdda77839b2_@@@Z
 *     ?GetWindowInformation@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@XZ
 * Callees:
 *     ?CreateUInt64Array@?$consume_Windows_Foundation_IPropertyValueStatics@UIPropertyValueStatics@Foundation@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CB_K@3@@Z
 */

_QWORD *__fastcall _lambda_af6693df7b983eb879383cdda77839b2_::operator()(__int128 **a1, _QWORD *a2, __int64 a3)
{
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = **a1;
  winrt::impl::consume_Windows_Foundation_IPropertyValueStatics<winrt::Windows::Foundation::IPropertyValueStatics>::CreateUInt64Array(
    a3,
    a2,
    &v5,
    a3);
  return a2;
}
