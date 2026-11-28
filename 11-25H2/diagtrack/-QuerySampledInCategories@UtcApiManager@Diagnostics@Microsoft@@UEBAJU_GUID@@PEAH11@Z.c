/*
 * XREFs of ?QuerySampledInCategories@UtcApiManager@Diagnostics@Microsoft@@UEBAJU_GUID@@PEAH11@Z @ 0x18024C700
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::QuerySampledInCategories(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct _GUID *a2,
        int *a3,
        char *a4,
        int *a5)
{
  unsigned __int8 *ScenarioManager; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 && a4 && a5 )
  {
    *a3 = 0;
    *(_DWORD *)a4 = 0;
    *a5 = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180472FA0, 0LL, 0LL) )
    {
      ScenarioManager = (unsigned __int8 *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                             (__int64)a2,
                                             (__int64)a3,
                                             a4);
      *a3 = ScenarioManager[1121];
      *(_DWORD *)a4 = ScenarioManager[1122];
      *a5 = ScenarioManager[1123];
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x16F8,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x15);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16EE,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
