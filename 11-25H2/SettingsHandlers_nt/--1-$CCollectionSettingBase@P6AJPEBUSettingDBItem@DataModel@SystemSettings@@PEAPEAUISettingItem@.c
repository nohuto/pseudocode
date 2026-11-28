/*
 * XREFs of ??1?$CCollectionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x18007760C
 * Callers:
 *     ??1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180077634 (--1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180078290 (--1CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     ??_G?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180078DE0 (--_G-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettin.c)
 *     ??_ECCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180079820 (--_ECCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CCustomizeCursorSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C0098 (--1CCustomizeCursorSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800CFDB8 (--1CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180115650 (--1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x18011EF28 (--1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ @ 0x180135234 (--1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ.c)
 *     ??1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x18014DBA8 (--1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1LockScreenStatusAppList@Personalization@SystemSettings@@UEAA@XZ @ 0x18018D93C (--1LockScreenStatusAppList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ @ 0x1801ADEEC (--1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TextInput_ThemeList@Personalization@SystemSettings@@UEAA@XZ @ 0x1801D5598 (--1TextInput_ThemeList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ @ 0x1801ED1B4 (--1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x18020A22C (--1CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 *     ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x1802290E0 (--1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1DefenderProviderList@WindowsDefender@SystemSettings@@UEAA@XZ @ 0x18024A930 (--1DefenderProviderList@WindowsDefender@SystemSettings@@UEAA@XZ.c)
 *     ??1?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180251A2C (--1-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 *     ??1RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180251E2C (--1RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA.c)
 *     ??1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180258184 (--1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180259390 (--1CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030148 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32Equalit.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(
        volatile signed __int64 **this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(this + 26);
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)this);
}
