/*
 * XREFs of ?QuerySampledInCategories@UtcApiManager@Diagnostics@Microsoft@@UEBAJU_GUID@@PEAH11@Z @ 0x1802916D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::QuerySampledInCategories(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct _GUID *a2,
        int *a3,
        char *a4,
        int *a5)
{
  __int64 result; // rax
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v9; // r8
  __int64 v10; // r8
  int v11; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 && a4 && a5 )
  {
    *a3 = 0;
    *(_DWORD *)a4 = 0;
    *a5 = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
    {
      ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          (__int64)a2,
                          (__int64)a3,
                          a4);
      *a3 = (unsigned __int8)std::_Atomic_storage<bool,1>::load((__int64)ScenarioManager + 1313);
      *(_DWORD *)a4 = (unsigned __int8)std::_Atomic_storage<bool,1>::load(v9 + 1314);
      v11 = (unsigned __int8)std::_Atomic_storage<bool,1>::load(v10 + 1315);
      result = 0LL;
      *a5 = v11;
    }
    else
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x170C,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x15);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1702,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
