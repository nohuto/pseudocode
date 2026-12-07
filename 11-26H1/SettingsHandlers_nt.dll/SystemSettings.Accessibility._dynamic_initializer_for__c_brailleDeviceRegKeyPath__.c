/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleDeviceRegKeyPath__
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleDeviceRegKeyPath__()
{
  __int64 v0; // rax
  _BYTE v2[32]; // [rsp+20h] [rbp-38h] BYREF

  v0 = std::wstring::wstring((__int64)v2, (__int64)L"Software\\Microsoft\\Narrator\\NoRoam");
  std::operator+<unsigned short>((__int64)&unk_1803A2140, v0, (__int64)L"\\Devices");
  std::wstring::_Tidy_deallocate((__int64)v2);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(v2);
  return atexit(SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__);
}
