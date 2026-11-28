/*
 * XREFs of ??1CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAA@XZ @ 0x1801287F0
 * Callers:
 *     ??_GCAutoplayEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801291E0 (--_GCAutoplayEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCVoiceTypingFluidDictationSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x180129220 (--_GCVoiceTypingFluidDictationSetting@Speech@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::Speech::CVoiceTypingFluidDictationSetting::CVoiceTypingFluidDictationSetting_::_1_::dtor$0 @ 0x1802D6A0A (_SystemSettings--Speech--CVoiceTypingFluidDictationSetting--CVoiceTypingFluidDictationSetting_--.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180128644 (--1-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-.c)
 */

void __fastcall SystemSettings::Speech::CVoiceTypingShortcutSetting::~CVoiceTypingShortcutSetting(
        SystemSettings::Speech::CVoiceTypingShortcutSetting *this)
{
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((__int64 *)this + 26);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
