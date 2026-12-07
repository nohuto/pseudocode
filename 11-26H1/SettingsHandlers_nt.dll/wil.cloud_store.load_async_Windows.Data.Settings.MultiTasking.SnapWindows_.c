/*
 * XREFs of ??$load_async@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z
 * Callers:
 *     ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??$load_async_internal@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@USnapWindows@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

_QWORD *__fastcall wil::cloud_store::load_async<Windows::Data::Settings::MultiTasking::SnapWindows>(
        const struct wil::cloud_store *a1,
        _QWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD v7[4]; // [rsp+40h] [rbp-38h] BYREF

  std::string::string(v7, &MultiByteStr);
  wil::cloud_store::load_async_internal<Windows::Data::Settings::MultiTasking::SnapWindows>(a1, a2, v4, v5, (__int64)v7);
  std::string::_Tidy_deallocate((__int64)v7);
  return a2;
}
