/*
 * XREFs of ?PersistRegionPolicyStateToRegistry@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18024B274
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802736C4 (-OobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180028900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsRegionPolicyApplicable@LifetimeManager@Diagnostics@Microsoft@@QEBA_NVApplicableRegionPolicy@23@@Z @ 0x18024AED4 (-IsRegionPolicyApplicable@LifetimeManager@Diagnostics@Microsoft@@QEBA_NVApplicableRegionPolicy@2.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::PersistRegionPolicyStateToRegistry(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  unsigned __int8 IsRegionPolicyApplicable; // al
  int v2; // eax
  unsigned int v3; // ebx
  int v5[4]; // [rsp+30h] [rbp-28h] BYREF
  int v6[4]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  IsRegionPolicyApplicable = Microsoft::Diagnostics::LifetimeManager::IsRegionPolicyApplicable((__int64)this, 0);
  *(_OWORD *)v5 = *(_OWORD *)&off_1803AA350;
  *(_OWORD *)v6 = *(_OWORD *)&off_1803941F0;
  v2 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         (__int64)v6,
         v5,
         IsRegionPolicyApplicable,
         0);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x924,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
