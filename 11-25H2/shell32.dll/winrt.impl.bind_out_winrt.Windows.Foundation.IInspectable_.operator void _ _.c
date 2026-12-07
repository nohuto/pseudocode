/*
 * XREFs of ??B?$bind_out@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEBAPEAPEAXXZ
 * Callers:
 *     ?CreateInstance@?$consume_Microsoft_UI_Xaml_Controls_IStackPanelFactory@UIStackPanelFactory@Controls@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@AEBUIInspectable@Foundation@Windows@3@AEAU4563@@Z
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 *__fastcall winrt::impl::bind_out<winrt::Windows::Foundation::IInspectable>::operator void * *(__int64 **a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  winrt::Windows::Foundation::IUnknown::operator=(*a1, &v3);
  if ( v3 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v3);
  }
  return *a1;
}
