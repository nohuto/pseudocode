/*
 * XREFs of ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801FBF84
 * Callers:
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180142010 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180146CB0 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802E2870 (-DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180142318 (-IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::MiniSlot::IsMiniPermitted(Microsoft::Diagnostics::MiniSlot *this)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  return *(char *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v3, 0) < 0
      && Microsoft::Diagnostics::MiniSlot::IsMiniContentPermitted(this);
}
