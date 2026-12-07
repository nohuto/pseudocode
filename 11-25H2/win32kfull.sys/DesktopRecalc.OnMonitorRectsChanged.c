/*
 * XREFs of ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 * Callers:
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Cancel@CRapidHpdInfo@@SAPEAVCMonitorTopology@@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ProcessModeChange@CRapidHpdInfo@@SA?AW4ProcessModeChangeResult@1@W4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAVCMonitorTopology@@@Z
 *     ?RapidHpdModeChange@DesktopRecalc@InputTraceLogging@@SAXH@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

void __fastcall DesktopRecalc::OnMonitorRectsChanged(
        DesktopRecalc *this,
        struct tagWINDOWSTATION *a2,
        struct CMonitorTopology *a3,
        struct _DXGK_SET_DISPLAY_CONFIG_PARAMS_EX *a4)
{
  __int64 v7; // rdx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  char v9; // di
  char v10; // r14
  char v11; // r12
  __int64 UserSessionState; // rax
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  char v17; // bl
  __int64 v18; // rax
  const struct _GUID *v19; // rdx
  DesktopRecalc *v20; // rcx
  const struct _GUID *v21; // r14
  unsigned int v22; // esi
  int v23; // eax
  __int64 v24; // rdx
  WPP_TRACE_CONTROL_BLOCK *v25; // rcx
  char v26; // di
  char v27; // r13
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  struct CMonitorTopology *v31; // rsi
  char v32; // bp
  int v33; // ebx
  __int64 v34; // rax
  const struct _GUID *v35; // r9
  __int64 v36; // rdx
  char v37; // di
  char v38; // bl
  __int64 v39; // rax
  __int64 v40; // [rsp+40h] [rbp-58h]
  _BYTE v41[8]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v42; // [rsp+58h] [rbp-40h]
  char v44; // [rsp+B8h] [rbp+20h]

  v42 = 0LL;
  v41[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v41);
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = WPP_GLOBAL_Control;
    v9 = 1;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 56744),
        4u,
        7u,
        0xB1u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        (((unsigned __int64)a3 + 4) & -(__int64)(a3 != 0LL)) != 0);
    }
    v13 = W32GetUserSessionState(v8, v7);
    if ( !(unsigned int)UserIsDisconnectConnection(v15, v14) && *(int *)(v13 + 58768) > 0 )
    {
      *(_BYTE *)(v13 + 58772) = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v17,
          *(void **)(v18 + 56744),
          4u,
          7u,
          0xB2u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
      }
      goto LABEL_57;
    }
    v19 = (const struct _GUID *)(((unsigned __int64)a3 + 4) & -(__int64)(a3 != 0LL));
    v20 = this;
LABEL_44:
    DesktopRecalc::StartRecalc(v20, v19, 0LL, 0LL);
    goto LABEL_57;
  }
  v21 = 0LL;
  v22 = 0;
  if ( a3 )
  {
    v22 = *(_DWORD *)a3;
    v21 = (const struct _GUID *)((char *)a3 + 4);
  }
  v23 = CRapidHpdInfo::ProcessModeChange(v22, v21, a2);
  if ( v23 == 2 || (v24 = (unsigned int)(v23 - 3), (unsigned int)v24 < 2) )
  {
    InputTraceLogging::DesktopRecalc::RapidHpdModeChange();
    v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v36);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v37,
        v38,
        *(void **)(v39 + 56744),
        4u,
        7u,
        0xB3u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v22);
    }
  }
  else
  {
    v25 = WPP_GLOBAL_Control;
    v26 = 1;
    v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v27,
        v44,
        *(void **)(v28 + 56744),
        4u,
        7u,
        0xB4u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v22,
        v21 != 0LL);
    }
    v31 = CRapidHpdInfo::Cancel((__int64)v25, v24);
    if ( v31 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v30 = WPP_GLOBAL_Control->Flags[0], (v30 & 0x40) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v26 = 0;
      }
      v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v33 = *((_DWORD *)v31 + 3);
        v34 = W32GetUserSessionState(v30, v29);
        LODWORD(v40) = v33;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v26,
          v32,
          *(void **)(v34 + 56744),
          4u,
          7u,
          0xB5u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v40);
      }
    }
    if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v31 )
      {
        CMonitorTopology::Release(v31);
      }
      v20 = this;
      v19 = v21;
      goto LABEL_44;
    }
    if ( v31 )
    {
      a2 = v31;
    }
    DesktopRecalc::StartRecalcOld(this, a2, v21, v35);
    if ( v31 )
    {
      CMonitorTopology::Release(v31);
    }
  }
LABEL_57:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v41);
}
