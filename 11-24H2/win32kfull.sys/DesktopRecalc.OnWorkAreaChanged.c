/*
 * XREFs of ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Cancel@CRapidHpdInfo@@SAPEAVCMonitorTopology@@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall DesktopRecalc::OnWorkAreaChanged(DesktopRecalc *this, struct CMonitorTopology *a2)
{
  __int64 v3; // rcx
  char v4; // di
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // bl
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  struct CMonitorTopology *v14; // rsi
  char v15; // bp
  int v16; // ebx
  __int64 v17; // rax
  __int64 v18; // rcx
  struct CMonitorTopology *v19; // rsi
  const struct _GUID *v20; // r9
  char v21; // bp
  int v22; // ebx
  __int64 v23; // rax
  _BYTE v24[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v25; // [rsp+58h] [rbp-10h]

  v25 = 0LL;
  v24[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v24);
  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      4u,
      7u,
      0xADu,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
  }
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = W32GetUserSessionState(v8);
    if ( *(int *)(v9 + 58768) > 0 )
    {
      *(_BYTE *)(v9 + 58772) = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v4 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v11 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v10,
          *(void **)(v11 + 56744),
          4u,
          7u,
          0xAEu,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
      }
      goto LABEL_40;
    }
LABEL_28:
    DesktopRecalc::StartRecalc(0LL, 0LL, 0LL, 0LL);
    goto LABEL_40;
  }
  if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
  {
    v14 = CRapidHpdInfo::Cancel(v12);
    if ( v14 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v13 = WPP_GLOBAL_Control->Flags[0], (v13 & 0x40) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v4 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = *((_DWORD *)v14 + 3);
        v17 = W32GetUserSessionState(v13);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v4,
          v15,
          *(void **)(v17 + 56744),
          4u,
          7u,
          0xAFu,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v16);
      }
      CMonitorTopology::Release(v14);
    }
    goto LABEL_28;
  }
  v19 = CRapidHpdInfo::Cancel(v12);
  if ( v19 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v18 = WPP_GLOBAL_Control->Flags[0], (v18 & 0x40) == 0)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = *((_DWORD *)v19 + 3);
      v23 = W32GetUserSessionState(v18);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v21,
        *(void **)(v23 + 56744),
        4u,
        7u,
        0xB0u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v22);
    }
    this = v19;
  }
  DesktopRecalc::StartRecalcOld(0LL, this, 0LL, v20);
  if ( v19 )
  {
    CMonitorTopology::Release(v19);
  }
LABEL_40:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v24);
}
