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
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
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
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // di
  char v9; // r14
  char v10; // r12
  __int64 UserSessionState; // rax
  __int64 v12; // rax
  char v13; // bl
  __int64 v14; // rax
  const struct _GUID *v15; // rdx
  DesktopRecalc *v16; // rcx
  const struct _GUID *v17; // r14
  unsigned int v18; // esi
  int v19; // eax
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  char v21; // di
  char v22; // r13
  __int64 v23; // rax
  __int64 v24; // rcx
  struct CMonitorTopology *v25; // rsi
  char v26; // bp
  int v27; // ebx
  __int64 v28; // rax
  const struct _GUID *v29; // r9
  char v30; // di
  char v31; // bl
  __int64 v32; // rax
  __int64 v33; // [rsp+40h] [rbp-58h]
  _BYTE v34[8]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v35; // [rsp+58h] [rbp-40h]
  char v37; // [rsp+B8h] [rbp+20h]

  v35 = 0LL;
  v34[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v34);
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = WPP_GLOBAL_Control;
    v8 = 1;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 56744),
        4u,
        7u,
        0xB1u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        (((unsigned __int64)a3 + 4) & -(__int64)(a3 != 0LL)) != 0);
    }
    v12 = W32GetUserSessionState(v7);
    if ( *(int *)(v12 + 58768) > 0 )
    {
      *(_BYTE *)(v12 + 58772) = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v8 = 0;
      }
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v8,
          v13,
          *(void **)(v14 + 56744),
          4u,
          7u,
          0xB2u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
      }
      goto LABEL_56;
    }
    v15 = (const struct _GUID *)(((unsigned __int64)a3 + 4) & -(__int64)(a3 != 0LL));
    v16 = this;
LABEL_43:
    DesktopRecalc::StartRecalc(v16, v15, 0LL, 0LL);
    goto LABEL_56;
  }
  v17 = 0LL;
  v18 = 0;
  if ( a3 )
  {
    v18 = *(_DWORD *)a3;
    v17 = (const struct _GUID *)((char *)a3 + 4);
  }
  v19 = CRapidHpdInfo::ProcessModeChange(v18, v17, a2);
  if ( v19 == 2 || (unsigned int)(v19 - 3) < 2 )
  {
    InputTraceLogging::DesktopRecalc::RapidHpdModeChange();
    v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v32 + 56744),
        4u,
        7u,
        0xB3u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v18);
    }
  }
  else
  {
    v20 = WPP_GLOBAL_Control;
    v21 = 1;
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v22,
        v37,
        *(void **)(v23 + 56744),
        4u,
        7u,
        0xB4u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v18,
        v17 != 0LL);
    }
    v25 = CRapidHpdInfo::Cancel((__int64)v20);
    if ( v25 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v24 = WPP_GLOBAL_Control->Flags[0], (v24 & 0x40) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v21 = 0;
      }
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = *((_DWORD *)v25 + 3);
        v28 = W32GetUserSessionState(v24);
        LODWORD(v33) = v27;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v21,
          v26,
          *(void **)(v28 + 56744),
          4u,
          7u,
          0xB5u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v33);
      }
    }
    if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v25 )
      {
        CMonitorTopology::Release(v25);
      }
      v16 = this;
      v15 = v17;
      goto LABEL_43;
    }
    if ( v25 )
    {
      a2 = v25;
    }
    DesktopRecalc::StartRecalcOld(this, a2, v17, v29);
    if ( v25 )
    {
      CMonitorTopology::Release(v25);
    }
  }
LABEL_56:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v34);
}
