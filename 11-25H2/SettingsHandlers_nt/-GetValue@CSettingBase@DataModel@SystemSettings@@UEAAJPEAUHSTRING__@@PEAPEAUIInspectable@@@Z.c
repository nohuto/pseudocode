/*
 * XREFs of ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006C630
 * Callers:
 *     ?GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180132EC0 (-GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@InstalledVoicesDescription@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180135520 (-GetProperty@InstalledVoicesDescription@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspe.c)
 *     ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180143010 (-GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@.c)
 *     ?GetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B79E0 (-GetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?GetProperty@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B8080 (-GetProperty@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B85D0 (-GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     ?GetProperty@LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B9660 (-GetProperty@LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@UEAAJP.c)
 *     ?GetProperty@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B96F0 (-GetProperty@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::GetValue(
        SystemSettings::DataModel::CSettingBase *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x31F,
    (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
