/*
 * XREFs of ??1?$ComPtr@VCBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180077670
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry__::_1_::dtor$0 @ 0x1802D058B (_Microsoft--WRL--Details--Make_SystemSettings--RadialControllerSettings--CCustomAppToolCollectio.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::AddDeviceToUIList_::_1_::dtor$1 @ 0x1802D0D01 (_SystemSettings--Accessibility--CBrailleInstalledDevicesCollectionSetting--AddDeviceToUIList_--_.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::CreateInstance_::_1_::dtor$0 @ 0x1802D0D4F (_SystemSettings--Accessibility--CBrailleInstalledDeviceSetting--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CreateInstance_::_1_::dtor$0 @ 0x1802D0D9D (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--CreateInstance_--_1_--.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty_::_1_::dtor$31 @ 0x1802D1152 (_SystemSettings--Accessibility--CBrailleInstalledDeviceSetting--GetProperty_--_1_--dtor$31.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::CreateInstance_::_1_::dtor$0 @ 0x1802E1244 (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppSetting--CreateInstance_.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::_AddAppToUIList_::_1_::dtor$1 @ 0x1802E1301 (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppsCollectionSetting--_Add.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleInstalledDeviceSetting>::~ComPtr<SystemSettings::Accessibility::CBrailleInstalledDeviceSetting>()
{
  return Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease();
}
