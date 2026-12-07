/*
 * XREFs of ?GetPolicyFromPath@NamedPolicy@Policies@Management@Windows@winrt@@SA@AEBUhstring@param@5@0@Z
 * Callers:
 *     ??R_lambda_1f47e2542d488725a32b186739e36acf_@@QEBA@XZ
 *     ?IsC2DAllowedByITPolicy@AIXPolicyHelper@@YA_NXZ
 * Callees:
 *     ??$call@AEAV_lambda_7153a6af23e55c6dd3df525319faf7bd_@@@?$factory_cache_entry@UNamedPolicy@Policies@Management@Windows@winrt@@UINamedPolicyStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7153a6af23e55c6dd3df525319faf7bd_@@@Z
 *     ??R_lambda_9b3fea7e440c61a5e303878d4bfaf406_@@QEBA@AEBUILauncherStatics2@System@Windows@winrt@@@Z
 */

const struct winrt::param::hstring *__fastcall winrt::Windows::Management::Policies::NamedPolicy::GetPolicyFromPath(
        const struct winrt::param::hstring *a1,
        const struct winrt::param::hstring *a2,
        __int64 *a3)
{
  __int64 *v5[4]; // [rsp+28h] [rbp-20h] BYREF

  v5[0] = (__int64 *)a2;
  v5[1] = a3;
  _InterlockedIncrement64(&qword_18095F978);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics> )
  {
    _lambda_9b3fea7e440c61a5e303878d4bfaf406_::operator()(
      v5,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics>);
    _InterlockedDecrement64(&qword_18095F978);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095F978);
    winrt::impl::factory_cache_entry<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics>::call<_lambda_7153a6af23e55c6dd3df525319faf7bd_ &>(
      (__int64 *)a1,
      a1,
      v5);
  }
  return a1;
}
