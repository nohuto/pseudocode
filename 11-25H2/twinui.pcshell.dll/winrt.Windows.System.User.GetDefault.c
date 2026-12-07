/*
 * XREFs of ?GetDefault@User@System@Windows@winrt@@SA@XZ
 * Callers:
 *     ??R_lambda_1f47e2542d488725a32b186739e36acf_@@QEBA@XZ
 *     ?IsC2DAllowedByITPolicy@AIXPolicyHelper@@YA_NXZ
 * Callees:
 *     ??$call@P6A?AUUser@System@Windows@winrt@@AEBUIUserStatics2@234@@Z@?$factory_cache_entry@UUser@System@Windows@winrt@@UIUserStatics2@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUUser@System@Windows@2@AEBUIUserStatics2@452@@Z@Z
 *     ??R_lambda_d36c29fbb2e64753b55d53c833bf7733_@@QEBA@AEBUISearchPolicySettingsStatics@SearchSettings@UserProfile@System@WindowsUdk@winrt@@@Z
 */

_QWORD *__fastcall winrt::Windows::System::User::GetDefault(_QWORD *a1)
{
  __int64 (__fastcall *v3)(const struct winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics *); // [rsp+48h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_18095D468);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::User,winrt::Windows::System::IUserStatics2> )
  {
    _lambda_d36c29fbb2e64753b55d53c833bf7733_::operator()(
      (__int64)a1,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::System::User,winrt::Windows::System::IUserStatics2>);
    _InterlockedDecrement64(&qword_18095D468);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095D468);
    v3 = _lambda_d36c29fbb2e64753b55d53c833bf7733_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::System::User,winrt::Windows::System::IUserStatics2>::call<winrt::Windows::System::User (*)(winrt::Windows::System::IUserStatics2 const &)>(
      (__int64)a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
