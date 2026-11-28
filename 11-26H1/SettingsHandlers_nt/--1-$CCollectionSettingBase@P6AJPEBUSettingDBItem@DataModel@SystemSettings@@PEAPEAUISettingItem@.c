/*
 * XREFs of ??1?$CCollectionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x18002E424
 * Callers:
 *     ??1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18002E44C (--1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002F6C4 (--1CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     ??_G?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180031A50 (--_G-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettin.c)
 *     ??_ECCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180032390 (--_ECCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CCustomizeCursorSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006AF64 (--1CCustomizeCursorSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180079218 (--1CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BBAFC (--1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C5B5C (--1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ @ 0x1800D30AC (--1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ.c)
 *     ??1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800F26F8 (--1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1LockScreenStatusAppList@Personalization@SystemSettings@@UEAA@XZ @ 0x180136B40 (--1LockScreenStatusAppList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_ECSlideshowDuration@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180145150 (--_ECSlideshowDuration@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ @ 0x180156274 (--1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TextInput_ThemeList@Personalization@SystemSettings@@UEAA@XZ @ 0x18017C998 (--1TextInput_ThemeList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ @ 0x18019208C (--1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801AE158 (--1CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 *     ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D03A4 (--1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1DefenderProviderList@WindowsDefender@SystemSettings@@UEAA@XZ @ 0x1801F2668 (--1DefenderProviderList@WindowsDefender@SystemSettings@@UEAA@XZ.c)
 *     ??1?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801F9E08 (--1-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 *     ??1RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801FA26C (--1RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA.c)
 *     ??1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180200688 (--1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18020188C (--1CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18003F198 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(
        SystemSettings::DataModel::CSettingBase *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((char *)this + 208);
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
