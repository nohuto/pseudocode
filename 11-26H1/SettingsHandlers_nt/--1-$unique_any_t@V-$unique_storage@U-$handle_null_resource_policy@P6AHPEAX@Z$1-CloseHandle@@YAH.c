/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002EF2C
 * Callers:
 *     _SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine_::_1_::dtor$0 @ 0x1802788AF (_SystemSettings--Accessibility--CRestartWindowsAfterBrailleFodInstallSetting--RestartMachine_--_.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$1 @ 0x180288167 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_180288167.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$2 @ 0x180288180 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_180288180.c)
 *     _SystemSettings::RadialControllerSettings::EnumAppWindowProc_::_1_::dtor$1 @ 0x18028890D (_SystemSettings--RadialControllerSettings--EnumAppWindowProc_--_1_--dtor$1.c)
 *     _UserHelpers::UserCache::CacheForUser_::_1_::dtor$5 @ 0x18028952F (_UserHelpers--UserCache--CacheForUser_--_1_--dtor$5.c)
 *     _UserHelpers::GetUserToken_::_1_::dtor$0 @ 0x1802895E3 (_UserHelpers--GetUserToken_--_1_--dtor$0.c)
 *     _UserHelpers::GetUserTokenHandle_::_1_::dtor$0 @ 0x1802895F5 (_UserHelpers--GetUserTokenHandle_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>()
{
  return wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>();
}
