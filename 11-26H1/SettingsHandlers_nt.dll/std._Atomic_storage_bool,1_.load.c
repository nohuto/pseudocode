/*
 * XREFs of ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 * Callers:
 *     ??1CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ?DoGenericAsyncWork@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAXXZ
 *     ?DoGenericAsyncWork@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAXXZ
 *     ?DoGetValueAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ
 *     ?get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CAnimationSetting@DataModel@SystemSettings@@MEAAJPEAE@Z
 *     ?get_IsEnabled@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetTrayItems@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAV?$CCoSimpleArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z
 *     ?GetValue@CAnimationSetting@DataModel@SystemSettings@@MEAA_NXZ
 *     ?IsRestartRequired@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ
 *     ?OnResuming@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@0@Z
 *     ?OnSingletonDeinit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAXXZ
 *     ?OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@Windows@@@Z
 *     ?SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVCTrayAppInfo@23@_N@Z
 * Callees:
 *     <none>
 */

char __fastcall std::_Atomic_storage<bool,1>::load(__int64 a1)
{
  return *(_BYTE *)a1;
}
