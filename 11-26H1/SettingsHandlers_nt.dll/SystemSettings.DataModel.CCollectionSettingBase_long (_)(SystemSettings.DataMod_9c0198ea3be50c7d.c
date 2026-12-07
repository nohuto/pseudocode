/*
 * XREFs of ??1?$CCollectionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??1?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAA@XZ
 *     ??1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ
 *     ??1CCustomizeCursorSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAA@XZ
 *     ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ
 *     ??1CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ
 *     ??1DefenderProviderList@WindowsDefender@SystemSettings@@UEAA@XZ
 *     ??1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ
 *     ??1LockScreenStatusAppList@Personalization@SystemSettings@@UEAA@XZ
 *     ??1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ
 *     ??1RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ
 *     ??1TextInput_ThemeList@Personalization@SystemSettings@@UEAA@XZ
 *     ??1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ
 *     ??_ECCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_ECSlideshowDuration@Personalization@SystemSettings@@UEAAPEAXI@Z
 *     ??_G?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(
        volatile int **this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(this + 26);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)this);
}
