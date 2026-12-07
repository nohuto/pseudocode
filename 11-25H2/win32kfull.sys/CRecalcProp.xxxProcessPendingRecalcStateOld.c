/*
 * XREFs of ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callers:
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ??0CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?ClearAnchorPosition@CRecalcProp@@AEAAXXZ
 *     ?ClearLastInterceptedTopology@CRecalcProp@@QEAAXXZ
 *     ?ReattachRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?RestoreStateSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 *     ?SetAnchorPosition@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?SetLastInterceptedTopology@DesktopRecalc@@YAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 *     ?SetStateAfterProcessing@CRecalcProp@@AEAAXPEAVCMonitorTopology@@@Z
 *     ?SetStateBeforeProcessing@CRecalcProp@@AEAAPEAVCRecalcState@@XZ
 *     ?ShouldMigrateFromAnchor@CRecalcProp@@AEAA_NXZ
 *     ?ShouldSkipRecalcForWindow@CRecalcProp@@CA_NPEBUtagWND@@PEAVCRecalcState@@@Z
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 *     ?xxxMigrate@CRecalcState@@QEAAXPEAUtagWND@@PEAUtagRECT@@PEAVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxRestore@CRecalcState@@QEAAXPEAUtagWND@@PEAVCRecalcContext@@@Z
 *     IsImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

void __fastcall CRecalcProp::xxxProcessPendingRecalcStateOld(
        struct CMonitorTopology **this,
        struct tagTHREADINFO **a2,
        struct CRecalcState *a3,
        char a4,
        struct CRecalcContext *a5)
{
  struct tagRECT *v5; // rbp
  char v6; // si
  struct CRecalcState *v7; // rbx
  struct CRecalcState *v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // r12
  char v14; // al
  int v15; // esi
  int v16; // edi
  __int64 v17; // rbx
  __int64 UserSessionState; // rax
  __int64 v19; // rdx
  CRecalcState *v20; // rcx
  struct CMonitorTopology *v21; // r8
  char v22; // si
  struct tagTHREADINFO *v23; // rbx
  __int64 v24; // rax
  struct CMonitorTopology *v25; // rbx
  char v26; // [rsp+60h] [rbp-68h]
  struct tagWND *v27[12]; // [rsp+68h] [rbp-60h] BYREF
  char v28; // [rsp+D8h] [rbp+10h]

  v5 = 0LL;
  v6 = a4;
  v7 = a3;
  if ( a4 && a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4723);
  }
  v10 = CRecalcProp::SetStateBeforeProcessing((CRecalcProp *)this);
  CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr(
    (CThreadLockedCurrentMonitorTopologyPtr *)v27,
    v11);
  v13 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v12 = WPP_GLOBAL_Control->Flags[0], (v12 & 0x40) == 0)
    || (LOBYTE(v12) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v12) = 0;
  }
  v26 = v12;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v14 = 0;
  }
  v28 = v14;
  if ( (_BYTE)v12 || v14 )
  {
    v15 = *((_DWORD *)v27[0] + 3);
    v16 = *(_DWORD *)(*((_QWORD *)v10 + 2) + 12LL);
    v17 = *(_QWORD *)this[2];
    UserSessionState = W32GetUserSessionState(v12, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qdd(
      WPP_GLOBAL_Control->Logger,
      v26,
      v28,
      *(void **)(UserSessionState + 56744),
      5u,
      7u,
      0x8Bu,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v17,
      v16,
      v15);
    v7 = a3;
    v6 = a4;
  }
  *((_DWORD *)a5 + 3) = *((_DWORD *)v27[0] + 3);
  *((_DWORD *)a5 + 4) = *(_DWORD *)(*((_QWORD *)v10 + 2) + 12LL);
  if ( CRecalcProp::ShouldSkipRecalcForWindow((const struct tagWND *)a2, v10) )
  {
    *(_DWORD *)a5 = 2;
  }
  else if ( (unsigned int)IsImmersiveBand((__int64)a2) )
  {
    CRecalcState::xxxImmersiveZBandDpiChange(v20, a2);
    *(_DWORD *)a5 = 9;
  }
  else
  {
    if ( ((_DWORD)a2[48] & 0x10) != 0 )
    {
      CRecalcProp::ReattachRecalcState((CRecalcProp *)this, v10);
      DesktopRecalc::SetLastInterceptedTopology((DesktopRecalc *)a2, v27[0], v21);
    }
    if ( v7 )
    {
      if ( *((_BYTE *)v7 + 61) )
      {
        CRecalcState::xxxFullscreenRestore(v7, a2, *((const struct CMonitorTopology **)v10 + 2), a5);
      }
      else
      {
        CRecalcState::xxxRestore(v7, (struct tagWND *)a2, a5);
      }
    }
    if ( *(_DWORD *)a5 != 7 )
    {
      if ( *((_QWORD *)v10 + 9) )
      {
        v25 = 0LL;
        if ( DesktopRecalcSettings::RestoreStateSettingEnabled(v20) && v6 )
        {
          if ( CRecalcProp::ShouldMigrateFromAnchor((CRecalcProp *)this) )
          {
            v25 = this[10];
            v5 = (struct tagRECT *)((char *)this + 60);
          }
          else
          {
            CRecalcProp::SetAnchorPosition((CRecalcProp *)this, (volatile signed __int32 **)v10);
          }
        }
        else
        {
          CRecalcProp::ClearAnchorPosition((CRecalcProp *)this);
        }
        CRecalcState::xxxMigrate(v10, (struct tagWND *)a2, v5, v25, a5);
      }
      else
      {
        *(_DWORD *)a5 = 2;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v22 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v13 = 0;
        }
        if ( v22 || v13 )
        {
          v23 = *a2;
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v22,
            v13,
            *(void **)(v24 + 56744),
            5u,
            7u,
            0x8Cu,
            (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
            v23);
        }
        if ( ((_DWORD)a2[48] & 0x10) != 0 )
        {
          CRecalcProp::SetStateBeforeProcessing((CRecalcProp *)this);
          CRecalcProp::ClearLastInterceptedTopology((CRecalcProp *)this);
        }
      }
    }
    if ( *(_DWORD *)a5 == 3 )
    {
      CRecalcProp::ReattachRecalcState((CRecalcProp *)this, v10);
    }
  }
  if ( ((_DWORD)a2[48] & 0x10) == 0 || *(_DWORD *)a5 == 2 || *(_DWORD *)a5 == 9 )
  {
    CRecalcProp::SetStateAfterProcessing((CRecalcProp *)this, v27[0]);
  }
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v27);
}
