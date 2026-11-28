/*
 * XREFs of ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@234@@impl@winrt@@QEBA@XZ @ 0x1801CC9AC
 * Callers:
 *     ?AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801B0ED4 (-AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBU.c)
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ @ 0x1801B4140 (-DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ.c)
 *     ?GetWidgetInstanceFromCanvas@LockScreenWidgetSetting@Personalization@SystemSettings@@SA?AUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEBUhstring@9@@Z @ 0x1801BAE70 (-GetWidgetInstanceFromCanvas@LockScreenWidgetSetting@Personalization@SystemSettings@@SA-AUWidget.c)
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1 @ 0x1801C30B0 (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_ResumeCoro$.c)
 *     ?SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801C5580 (-SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 * Callees:
 *     ??$wait_get@U?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@1@@Z @ 0x1801AA5C8 (--$wait_get@U-$IAsyncOperation@U-$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@.c)
 */

winrt *__fastcall winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>>,winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>>::get(
        __int64 *a1,
        winrt *a2)
{
  winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>>>(
    a2,
    a1);
  return a2;
}
