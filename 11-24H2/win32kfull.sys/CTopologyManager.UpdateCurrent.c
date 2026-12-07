/*
 * XREFs of ?UpdateCurrent@CTopologyManager@@SA_NXZ
 * Callers:
 *     ?xxxGetWorkAreasFromShell@@YA_NXZ
 *     EditionUpdateCurrentMonitorTopology
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CreateTopologySnapshot@CMonitorTopology@@SAPEAV1@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?LogComparisonToCurrent@CMonitorTopology@@QEBAXXZ
 *     ?OnMonitorTopologyChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?SetTopologyId@CMonitorTopology@@QEAAXXZ
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall CTopologyManager::UpdateCurrent(__int64 a1)
{
  __int64 v1; // rcx
  CMonitorTopology *TopologySnapshot; // rdi
  char v3; // bl
  char v4; // di
  __int64 v5; // rax
  __int64 UserSessionState; // rax
  CMonitorTopology *v8; // rbx
  struct CMonitorTopology *v9; // rdx
  _BYTE v10[8]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h]

  TopologySnapshot = CMonitorTopology::CreateTopologySnapshot(a1);
  if ( TopologySnapshot )
  {
    UserSessionState = W32GetUserSessionState(v1);
    v8 = *(CMonitorTopology **)(UserSessionState + 58712);
    *(_QWORD *)(UserSessionState + 58712) = TopologySnapshot;
    CMonitorTopology::SetTopologyId(TopologySnapshot);
    if ( v8 )
    {
      CMonitorTopology::LogComparisonToCurrent(v8);
      if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
      {
        v11 = 0LL;
        v10[0] = 0;
        AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v10);
        DesktopRecalc::OnMonitorTopologyChanged(v8, v9);
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v10);
      }
      CMonitorTopology::Release(v8);
    }
    return 1;
  }
  else
  {
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v5 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v3,
        v4,
        *(void **)(v5 + 56744),
        2u,
        7u,
        0x1Du,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    return 0;
  }
}
