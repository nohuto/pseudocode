/*
 * XREFs of ?find_interface@?$implements@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@UIAnalyticsInformation@Widgets@Shell@UI@WindowsUdk@winrt@@UIStringable@Foundation@Windows@winrt@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo,winrt::WindowsUdk::UI::Shell::Widgets::IAnalyticsInformation,winrt::Windows::Foundation::IStringable>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax

  v3 = *a2 - winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::Widgets::IAnalyticsInformation>;
  if ( *a2 == winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::Widgets::IAnalyticsInformation> )
  {
    v3 = a2[1] - 0x6FE5AD53BBA50ADLL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    v5 = a1 + 16;
    return v5 & -(__int64)(a1 != 0);
  }
  v6 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IStringable>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IStringable> )
  {
    v6 = a2[1] + 0x3CD819EE4D3E3155LL;
  }
  if ( !v6 )
  {
    v5 = a1 + 24;
    return v5 & -(__int64)(a1 != 0);
  }
  return v4;
}
