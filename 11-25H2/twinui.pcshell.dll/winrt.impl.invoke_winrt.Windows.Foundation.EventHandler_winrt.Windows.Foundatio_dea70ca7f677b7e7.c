/*
 * XREFs of ??$invoke@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@UIInspectable@234@$$T@impl@winrt@@YA_NAEBU?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@1@AEBUIInspectable@341@AEB$$T@Z
 * Callers:
 *     ??$?RUIInspectable@Foundation@Windows@winrt@@$$T@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBUIInspectable@Foundation@Windows@1@AEB$$T@Z
 * Callees:
 *     ??R?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEBA@AEBUIInspectable@123@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
bool __fastcall winrt::impl::invoke<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>,winrt::Windows::Foundation::IInspectable,std::nullptr_t>(
        __int64 **a1,
        __int64 *a2)
{
  winrt::impl *v2; // rcx
  bool result; // al
  winrt::impl::implements_delegate_base *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  try
  {
    winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>::operator()(a1, a2, &v4);
    if ( v4 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v4);
    }
    result = 1;
  }
  catch ( ... )
  {
    return winrt::impl::report_failed_invoke(v2);
  }
  return result;
}
