/*
 * XREFs of SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_connectionTypeResourceIdPrefix__ @ 0x18028ABC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_connectionTypeResourceIdPrefix__()
{
  std::wstring::_Tidy_deallocate((__int64)&unk_1803A2160);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&unk_1803A2160);
}
