/*
 * XREFs of ?FindAll@WebSearchProvider@Shell@UI@WindowsUdk@winrt@@SA@XZ
 * Callers:
 *     ?AuditWebSearchExtensions@UndockedSearchAppExperienceManager@@CAXXZ
 *     _lambda_370e6589a1d16bfa718c5784d6db0a13_::operator()
 * Callees:
 *     ??$call@P6A?AU?$IVectorView@UWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@AEBUIWebSearchProviderStatics2@Shell@UI@WindowsUdk@5@@Z@?$factory_cache_entry@UWebSearchProvider@Shell@UI@WindowsUdk@winrt@@UIWebSearchProviderStatics2@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IVectorView@UWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@2@AEBUIWebSearchProviderStatics2@Shell@UI@WindowsUdk@2@@Z@Z
 *     ??R_lambda_d36c29fbb2e64753b55d53c833bf7733_@@QEBA@AEBUISearchPolicySettingsStatics@SearchSettings@UserProfile@System@WindowsUdk@winrt@@@Z
 */

_QWORD *__fastcall winrt::WindowsUdk::UI::Shell::WebSearchProvider::FindAll(_QWORD *a1)
{
  const struct winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics *(__fastcall *v3)(const struct winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics *, __int64 **); // [rsp+48h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_18095D8C8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::WebSearchProvider,winrt::WindowsUdk::UI::Shell::IWebSearchProviderStatics2> )
  {
    _lambda_d36c29fbb2e64753b55d53c833bf7733_::operator()(
      (__int64)a1,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::WebSearchProvider,winrt::WindowsUdk::UI::Shell::IWebSearchProviderStatics2>);
    _InterlockedDecrement64(&qword_18095D8C8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095D8C8);
    v3 = _lambda_d36c29fbb2e64753b55d53c833bf7733_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::WebSearchProvider,winrt::WindowsUdk::UI::Shell::IWebSearchProviderStatics2>::call<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::WebSearchProvider> (*)(winrt::WindowsUdk::UI::Shell::IWebSearchProviderStatics2 const &)>(
      (__int64)a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
