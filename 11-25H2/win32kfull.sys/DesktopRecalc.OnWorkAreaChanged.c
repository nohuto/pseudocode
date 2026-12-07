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
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  char v14; // bl
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  struct CMonitorTopology *v19; // rsi
  char v20; // bp
  int v21; // ebx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  struct CMonitorTopology *v25; // rsi
  const struct _GUID *v26; // r9
  char v27; // bp
  int v28; // ebx
  __int64 v29; // rax
  _BYTE v30[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v31; // [rsp+58h] [rbp-10h]

  v31 = 0LL;
  v30[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v30);
  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v3, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      4u,
      7u,
      0xADu,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
  }
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = W32GetUserSessionState(v9, v8);
    if ( !(unsigned int)UserIsDisconnectConnection(v12, v11) && *(int *)(v10 + 58768) > 0 )
    {
      *(_BYTE *)(v10 + 58772) = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v4 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v14,
          *(void **)(v15 + 56744),
          4u,
          7u,
          0xAEu,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
      }
      goto LABEL_41;
    }
LABEL_29:
    DesktopRecalc::StartRecalc(0LL, 0LL, 0LL, 0LL);
    goto LABEL_41;
  }
  if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
  {
    v19 = CRapidHpdInfo::Cancel(v17, v16);
    if ( v19 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v18 = WPP_GLOBAL_Control->Flags[0], (v18 & 0x40) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v4 = 0;
      }
      v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = *((_DWORD *)v19 + 3);
        v22 = W32GetUserSessionState(v18, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v4,
          v20,
          *(void **)(v22 + 56744),
          4u,
          7u,
          0xAFu,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v21);
      }
      CMonitorTopology::Release(v19);
    }
    goto LABEL_29;
  }
  v25 = CRapidHpdInfo::Cancel(v17, v16);
  if ( v25 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v24 = WPP_GLOBAL_Control->Flags[0], (v24 & 0x40) == 0)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = *((_DWORD *)v25 + 3);
      v29 = W32GetUserSessionState(v24, v23);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v27,
        *(void **)(v29 + 56744),
        4u,
        7u,
        0xB0u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v28);
    }
    this = v25;
  }
  DesktopRecalc::StartRecalcOld(0LL, this, 0LL, v26);
  if ( v25 )
  {
    CMonitorTopology::Release(v25);
  }
LABEL_41:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v30);
}
