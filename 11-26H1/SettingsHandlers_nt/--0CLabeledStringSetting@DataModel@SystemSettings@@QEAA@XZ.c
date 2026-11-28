/*
 * XREFs of ??0CLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180099730
 * Callers:
 *     ??$Make@VCPCSystemPenAndTouchStatus@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemPenAndTouchStatus@DataModel@SystemSettings@@@12@XZ @ 0x180097B24 (--$Make@VCPCSystemPenAndTouchStatus@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Make@VCPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@@12@XZ @ 0x180097E94 (--$Make@VCPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 *     ??0CPCSystemActivationStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x1800998D8 (--0CPCSystemActivationStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemPartialPKey@DataModel@SystemSettings@@QEAA@XZ @ 0x180099A38 (--0CPCSystemPartialPKey@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemProductId@DataModel@SystemSettings@@QEAA@XZ @ 0x180099B88 (--0CPCSystemProductId@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x180099CD0 (--0CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x180099D88 (--0CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800B2D7C (--$Make@VCDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ??0CCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x1800CCD00 (--0CCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCRegionInfoSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRegionInfoSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800E8370 (--$Make@VCRegionInfoSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 *     ??0CPITRCurrentDiskUsage@DataModel@SystemSettings@@QEAA@XZ @ 0x180101A78 (--0CPITRCurrentDiskUsage@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CurrentThemeLabel@Personalization@SystemSettings@@QEAA@XZ @ 0x180191C44 (--0CurrentThemeLabel@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VGetPCNameHandler@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VGetPCNameHandler@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801ED36C (--$Make@VGetPCNameHandler@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??0CFindMyDeviceUsageInformation@DataModel@SystemSettings@@QEAA@XZ @ 0x1801F4EB0 (--0CFindMyDeviceUsageInformation@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VRemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@@12@XZ @ 0x18021A14C (--$Make@VRemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@$$V@Details@WRL@Micr.c)
 *     ??0RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x18021B364 (--0RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F47C (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 */

SystemSettings::DataModel::CLabeledStringSetting *__fastcall SystemSettings::DataModel::CLabeledStringSetting::CLabeledStringSetting(
        SystemSettings::DataModel::CLabeledStringSetting *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::CLabeledStringSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CPCSystemPenAndTouchStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CRegionInfoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopPCDomainHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
