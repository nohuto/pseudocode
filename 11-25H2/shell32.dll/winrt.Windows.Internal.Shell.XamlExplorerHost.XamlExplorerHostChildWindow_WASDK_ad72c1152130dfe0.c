/*
 * XREFs of ??0XamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_KAEBUhstring@param@5@@Z
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 * Callees:
 *     ??$call@AEAV_lambda_f720115e947ef02510194f62da95a1df_@@@?$factory_cache_entry@UXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostChildWindow_WASDKFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_f720115e947ef02510194f62da95a1df_@@@Z
 *     ??R_lambda_f720115e947ef02510194f62da95a1df_@@QEBA@AEBUIXamlExplorerHostChildWindow_WASDKFactory@XamlExplorerHost@Shell@Internal@Windows@winrt@@@Z
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK::XamlExplorerHostChildWindow_WASDK(
        winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK *this,
        __int64 a2,
        const struct winrt::param::hstring *a3)
{
  __int64 *v5[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  v5[0] = &v6;
  v5[1] = (__int64 *)a3;
  _InterlockedIncrement64(&qword_180764048);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow_WASDKFactory> )
  {
    _lambda_f720115e947ef02510194f62da95a1df_::operator()(
      v5,
      this,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow_WASDKFactory>);
    _InterlockedDecrement64(&qword_180764048);
  }
  else
  {
    _InterlockedDecrement64(&qword_180764048);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow_WASDKFactory>::call<_lambda_f720115e947ef02510194f62da95a1df_ &>(
      (__int64)this,
      this,
      v5);
  }
  return this;
}
