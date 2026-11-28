/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UISettingsAppNotification@DataModel@SystemSettings@@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18006BCA0
 * Callers:
 *     ?GetIids@CCustomizeCursorSetting@DataModel@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18006BEF0 (-GetIids@CCustomizeCursorSetting@DataModel@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18007EC50 (-GetIids@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  __int64 v3; // rcx

  v3 = *a2;
  *(GUID *)(a3 + 16 * v3) = GUID_dff43ddc_7d1d_4899_94c5_a2a06e177712;
  *a2 = v3 + 1;
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::FillArrayWithIid(
           v3,
           a2,
           a3);
}
