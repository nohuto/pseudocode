/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__c_touchkeyboardImagePath__ @ 0x18028BFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void SystemSettings::Personalization::_dynamic_atexit_destructor_for__c_touchkeyboardImagePath__()
{
  std::wstring::_Tidy_deallocate((__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&SystemSettings::Personalization::c_touchkeyboardImagePath);
}
