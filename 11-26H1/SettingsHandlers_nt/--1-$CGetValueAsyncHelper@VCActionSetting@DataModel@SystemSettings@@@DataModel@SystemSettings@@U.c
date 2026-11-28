/*
 * XREFs of ??1?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18002F2D8
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::RadialControllerRemoveAppSetting_::_1_::dtor$0 @ 0x1802779EB (_SystemSettings--RadialControllerSettings--RadialControllerRemoveAppSetting--RadialControllerRem.c)
 *     _SystemSettings::DataModel::CLocationSyncEnabledSetting::CLocationSyncEnabledSetting_::_1_::dtor$0 @ 0x180279C2A (_SystemSettings--DataModel--CLocationSyncEnabledSetting--CLocationSyncEnabledSetting_--_1_--dtor.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::CDevicesRadialControllerCustomTool_::_1_::dtor$0 @ 0x18027C684 (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerCustomTool--CDevicesRadialCon.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::ContinuumSetting::LaunchConnectApp__::_1_::dtor$3 @ 0x1802857B2 (_Microsoft--WRL--Details--Make_SystemSettings--ContinuumSetting--LaunchConnectApp__--_1_--dtor$3.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::CorpDeviceEmailDialog_::_1_::dtor$0 @ 0x180286B75 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--CorpDeviceEmailDialog_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CCustomAppToolCollectionEntry_::_1_::dtor$0 @ 0x1802887DC (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--CCustomAppToolCollecti.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>(
        SystemSettings::DataModel::CSettingBase *this)
{
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
