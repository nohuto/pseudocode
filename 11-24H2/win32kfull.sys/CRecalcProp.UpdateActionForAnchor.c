/*
 * XREFs of ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 * Callers:
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAA_NPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ??1CCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?ClearAnchorPosition@CRecalcProp@@AEAAXXZ
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?GetRestoreRect@CRecalcState@@SA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?RestoreStateSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 *     ?SetAnchorPosition@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?ShouldMigrateFromAnchor@CRecalcProp@@AEAA_NXZ
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::UpdateActionForAnchor(
        __int64 a1,
        __int64 a2,
        CMonitorTopology::MonitorData **a3,
        struct tagRECT *a4,
        struct CRecalcState *a5,
        int a6,
        char a7)
{
  CMonitorTopology::MonitorData **v7; // rbp
  char v10; // r12
  char v11; // dl
  char v12; // al
  int v13; // esi
  int v14; // ebp
  int v15; // ebx
  int v16; // edi
  __int64 UserSessionState; // rax
  CMonitorTopology *v18; // rcx
  const struct tagWND *v19; // rdx
  const struct CMonitorTopology::MonitorData *v20; // rdi
  const struct tagWND *v21; // rcx
  struct tagRECT v22; // xmm0
  __int128 v23; // xmm0
  int v24; // eax
  int v25; // ecx
  char v26; // di
  __int64 v27; // rbx
  __int64 v28; // rax
  struct tagRECT v29; // xmm6
  __int64 v30; // rcx
  CMonitorTopology *Current; // rax
  const struct tagWND *v32; // rdx
  volatile signed __int32 *v33; // rbx
  char v34; // r12
  char v35; // r15
  int v36; // edi
  int v37; // ebp
  int v38; // ebx
  int v39; // esi
  __int64 v40; // rax
  char v41; // [rsp+70h] [rbp-88h]
  struct tagRECT v42; // [rsp+80h] [rbp-78h] BYREF
  struct tagRECT v43; // [rsp+90h] [rbp-68h] BYREF
  struct tagRECT v44; // [rsp+A0h] [rbp-58h] BYREF
  char v47; // [rsp+130h] [rbp+38h]

  v7 = a3;
  if ( a7 && DesktopRecalcSettings::RestoreStateSettingEnabled((DesktopRecalcSettings *)a1) )
  {
    if ( CRecalcProp::ShouldMigrateFromAnchor((CRecalcProp *)a1) )
    {
      v10 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v11 = 0;
      }
      v41 = v11;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v12 = 0;
      }
      v47 = v12;
      if ( v11 || v12 )
      {
        v13 = *(_DWORD *)(a1 + 72);
        v14 = *(_DWORD *)(a1 + 64);
        v15 = *(_DWORD *)(a1 + 68);
        v16 = *(_DWORD *)(a1 + 60);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v41,
          v47,
          *(void **)(UserSessionState + 56744),
          5u,
          7u,
          0x7Fu,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v16,
          v14,
          v15,
          v13,
          v15 - v16,
          v13 - v14);
        v7 = a3;
      }
      v18 = *(CMonitorTopology **)(a1 + 80);
      v19 = *(const struct tagWND **)(a1 + 16);
      v42 = *(struct tagRECT *)(a1 + 60);
      v20 = CMonitorTopology::MonitorDataFromRect(v18, v19, &v42);
      if ( v20 )
      {
        v21 = *(const struct tagWND **)(a1 + 16);
        a4->left = 6;
        if ( IsArranged(v21) )
        {
          CMonitorTopology::MonitorData::LogicalWorkArea(*v7, &v42, *(const struct tagWND **)(a1 + 16));
          v22 = v42;
          *(_DWORD *)(a2 + 4) |= 0x40000u;
          *(struct tagRECT *)(a2 + 152) = v22;
        }
        v23 = *(_OWORD *)(a1 + 60);
        *(_DWORD *)a2 |= 0x40u;
        *v7 = v20;
        *(_OWORD *)(a2 + 44) = v23;
        v24 = *((unsigned __int16 *)v20 + 20);
        *(_DWORD *)(a2 + 4) |= 0x100u;
        *(_DWORD *)(a2 + 96) = v24;
        v25 = *((_DWORD *)a5 + 6);
        *(_DWORD *)a2 |= 0x20u;
        *(_DWORD *)(a2 + 40) = v25;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v10 = 0;
        }
        v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v27 = **(_QWORD **)(a1 + 16);
          v28 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v10,
            v26,
            *(void **)(v28 + 56744),
            2u,
            7u,
            0x80u,
            (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
            v27);
        }
      }
    }
    else
    {
      CRecalcProp::SetAnchorPosition((CRecalcProp *)a1, (volatile signed __int32 **)a5);
    }
  }
  else
  {
    CRecalcProp::ClearAnchorPosition((CRecalcProp *)a1);
    if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() && !a7 && a6 == 3 )
    {
      v29 = *CRecalcState::GetRestoreRect(&v44, *(const struct tagWND **)(a1 + 16));
      Current = CTopologyManager::GetCurrent(v30);
      v32 = *(const struct tagWND **)(a1 + 16);
      *(_QWORD *)&v42.left = Current;
      v33 = (volatile signed __int32 *)Current;
      v43 = v29;
      if ( CMonitorTopology::MonitorDataFromRect(Current, v32, &v43) )
      {
        *(_QWORD *)(a1 + 80) = v33;
        v34 = 1;
        _InterlockedAdd(v33, 1u);
        *(struct tagRECT *)(a1 + 60) = v29;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v35 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v34 = 0;
        }
        if ( v35 || v34 )
        {
          v36 = *(_DWORD *)(a1 + 72);
          v37 = *(_DWORD *)(a1 + 64);
          v38 = *(_DWORD *)(a1 + 68);
          v39 = *(_DWORD *)(a1 + 60);
          v40 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v35,
            v34,
            *(void **)(v40 + 56744),
            5u,
            7u,
            0x7Eu,
            (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
            v39,
            v37,
            v38,
            v36,
            v38 - v39,
            v36 - v37);
        }
      }
      CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr((CMonitorTopology **)&v42);
    }
  }
}
