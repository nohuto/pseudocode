/*
 * XREFs of ??1?$ComPtr@VCBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18002E4C4
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry__::_1_::dtor$0 @ 0x18027761B (_Microsoft--WRL--Details--Make_SystemSettings--RadialControllerSettings--CCustomAppToolCollectio.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::AddDeviceToUIList_::_1_::dtor$1 @ 0x180277E07 (_SystemSettings--Accessibility--CBrailleInstalledDevicesCollectionSetting--AddDeviceToUIList_--_.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::CreateInstance_::_1_::dtor$0 @ 0x180277E55 (_SystemSettings--Accessibility--CBrailleInstalledDeviceSetting--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CreateInstance_::_1_::dtor$0 @ 0x180277EA3 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--CreateInstance_--_1_--.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty_::_1_::dtor$26 @ 0x18027828E (_SystemSettings--Accessibility--CBrailleInstalledDeviceSetting--GetProperty_--_1_--dtor$26.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::CreateInstance_::_1_::dtor$0 @ 0x1802878FB (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppSetting--CreateInstance_.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::_AddAppToUIList_::_1_::dtor$1 @ 0x1802879A6 (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppsCollectionSetting--_Add.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleInstalledDeviceSetting>::~ComPtr<SystemSettings::Accessibility::CBrailleInstalledDeviceSetting>()
{
  return Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease();
}
