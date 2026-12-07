/*
 * XREFs of ?ComputeAppIdFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     ?ResolveAppId@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 *     ?UpdateAppEngagementStateWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 *     ?UpdateAppViewWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 * Callees:
 *     ??1AppInventoryData@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ComposeWin32AppId@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEBV56@1@Z
 *     ?GetAppInventoryData@@YA?AUAppInventoryData@@PEBG@Z
 *     ?GetCertSignerHashFromExe@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall ComputeAppIdFromExePath(_QWORD *a1, const void *a2)
{
  void *v5[4]; // [rsp+30h] [rbp-98h] BYREF
  void *v6[4]; // [rsp+50h] [rbp-78h] BYREF
  __int16 v7[32]; // [rsp+70h] [rbp-58h] BYREF

  GetCertSignerHashFromExe((__int64)v5, a2);
  GetAppInventoryData((__int64)v6, (__int64)a2);
  Windows::Internal::FamilySafety::AppLimits::ComposeWin32AppId(a1, (const WCHAR *)a2, v5, v7);
  AppInventoryData::~AppInventoryData(v6);
  std::wstring::_Tidy_deallocate(v5);
  return a1;
}
