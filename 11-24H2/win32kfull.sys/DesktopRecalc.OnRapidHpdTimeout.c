/*
 * XREFs of ?OnRapidHpdTimeout@DesktopRecalc@@YAXPEAVCMonitorTopology@@AEBU_GUID@@@Z
 * Callers:
 *     ?OnTimer@CRapidHpdInfo@@SAXXZ
 * Callees:
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall DesktopRecalc::OnRapidHpdTimeout(DesktopRecalc *this, const struct _GUID *a2, const struct _GUID *a3)
{
  char v5; // bl
  char v6; // di
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  const struct _GUID *v11; // r9

  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(this);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      4u,
      7u,
      0xB6u,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
  }
  if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = W32GetUserSessionState(v8);
    DesktopRecalc::StartRecalc(*(DesktopRecalc **)(*(_QWORD *)(v9 + 20328) + 40LL), a2, 0LL, 0LL);
  }
  else
  {
    v10 = W32GetUserSessionState(v8);
    DesktopRecalc::StartRecalcOld(*(DesktopRecalc **)(*(_QWORD *)(v10 + 20328) + 40LL), this, a2, v11);
  }
}
