/*
 * XREFs of ??$try_get_value@Uhstring@winrt@@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@2@@ValueSetUtils@@YA?AUhstring@winrt@@AEBU12@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@2@@Z
 * Callers:
 *     ?OnConversationRequest@SwitcherCommandingBridge@@AEAAXAEBUConversationRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 * Callees:
 *     ??$get_value_or@Uhstring@winrt@@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@2@@ValueSetUtils@@YA?AUhstring@winrt@@AEBU12@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@2@U12@@Z
 */

winrt::hstring *__fastcall ValueSetUtils::try_get_value<winrt::hstring,winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>>(
        winrt::hstring *a1,
        __int64 *a2,
        __int64 *a3)
{
  volatile signed __int32 *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  ValueSetUtils::get_value_or<winrt::hstring,winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>>(
    a1,
    a2,
    a3,
    &v5);
  return a1;
}
