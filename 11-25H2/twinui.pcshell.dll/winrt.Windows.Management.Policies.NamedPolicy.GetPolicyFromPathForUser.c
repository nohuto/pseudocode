/*
 * XREFs of ?GetPolicyFromPathForUser@NamedPolicy@Policies@Management@Windows@winrt@@SA@AEBUUser@System@45@AEBUhstring@param@5@1@Z
 * Callers:
 *     ??R_lambda_1f47e2542d488725a32b186739e36acf_@@QEBA@XZ
 *     ?IsC2DAllowedByITPolicy@AIXPolicyHelper@@YA_NXZ
 * Callees:
 *     ??$call@AEAV_lambda_a0180c703ad96138dbcff4843259263a_@@@?$factory_cache_entry@UNamedPolicy@Policies@Management@Windows@winrt@@UINamedPolicyStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_a0180c703ad96138dbcff4843259263a_@@@Z
 *     ??R_lambda_a0180c703ad96138dbcff4843259263a_@@QEBA@AEBUINamedPolicyStatics@Policies@Management@Windows@winrt@@@Z
 */

// Hidden C++ exception states: #wind=1
const struct winrt::Windows::System::User *__fastcall winrt::Windows::Management::Policies::NamedPolicy::GetPolicyFromPathForUser(
        const struct winrt::Windows::System::User *a1,
        const struct winrt::param::hstring *a2,
        const struct winrt::param::hstring *a3,
        __int64 *a4)
{
  __int64 *v6[4]; // [rsp+28h] [rbp-20h] BYREF

  v6[0] = (__int64 *)a2;
  v6[1] = (__int64 *)a3;
  v6[2] = a4;
  _InterlockedIncrement64(&qword_18095F978);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics> )
  {
    _lambda_a0180c703ad96138dbcff4843259263a_::operator()(
      v6,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics>);
    _InterlockedDecrement64(&qword_18095F978);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095F978);
    winrt::impl::factory_cache_entry<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics>::call<_lambda_a0180c703ad96138dbcff4843259263a_ &>(
      (__int64 *)a1,
      a1,
      v6);
  }
  return a1;
}
