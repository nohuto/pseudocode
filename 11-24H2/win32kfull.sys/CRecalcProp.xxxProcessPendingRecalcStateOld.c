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
  __int64 v11; // rcx
  char v12; // r12
  char v13; // al
  int v14; // esi
  int v15; // edi
  __int64 v16; // rbx
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  CRecalcState *v19; // rcx
  struct CMonitorTopology *v20; // r8
  char v21; // si
  struct tagTHREADINFO *v22; // rbx
  __int64 v23; // rax
  struct CMonitorTopology *v24; // rbx
  char v25; // [rsp+60h] [rbp-68h]
  struct tagWND *v26[12]; // [rsp+68h] [rbp-60h] BYREF
  char v27; // [rsp+D8h] [rbp+10h]

  v5 = 0LL;
  v6 = a4;
  v7 = a3;
  if ( a4 && a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4723);
  }
  v10 = CRecalcProp::SetStateBeforeProcessing((CRecalcProp *)this);
  CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v26);
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v11 = WPP_GLOBAL_Control->Flags[0], (v11 & 0x40) == 0)
    || (LOBYTE(v11) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v11) = 0;
  }
  v25 = v11;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  v27 = v13;
  if ( (_BYTE)v11 || v13 )
  {
    v14 = *((_DWORD *)v26[0] + 3);
    v15 = *(_DWORD *)(*((_QWORD *)v10 + 2) + 12LL);
    v16 = *(_QWORD *)this[2];
    UserSessionState = W32GetUserSessionState(v11);
    WPP_RECORDER_AND_TRACE_SF_qdd(
      WPP_GLOBAL_Control->Logger,
      v25,
      v27,
      *(void **)(UserSessionState + 56744),
      5u,
      7u,
      0x8Bu,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v16,
      v15,
      v14);
    v7 = a3;
    v6 = a4;
  }
  *((_DWORD *)a5 + 3) = *((_DWORD *)v26[0] + 3);
  *((_DWORD *)a5 + 4) = *(_DWORD *)(*((_QWORD *)v10 + 2) + 12LL);
  if ( CRecalcProp::ShouldSkipRecalcForWindow((const struct tagWND *)a2, v10) )
  {
    *(_DWORD *)a5 = 2;
  }
  else if ( (unsigned int)IsImmersiveBand((__int64)a2) )
  {
    CRecalcState::xxxImmersiveZBandDpiChange(v19, a2);
    *(_DWORD *)a5 = 9;
  }
  else
  {
    if ( ((_DWORD)a2[48] & 0x10) != 0 )
    {
      CRecalcProp::ReattachRecalcState((CRecalcProp *)this, v10);
      DesktopRecalc::SetLastInterceptedTopology((DesktopRecalc *)a2, v26[0], v20);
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
        v24 = 0LL;
        if ( DesktopRecalcSettings::RestoreStateSettingEnabled(v19) && v6 )
        {
          if ( CRecalcProp::ShouldMigrateFromAnchor((CRecalcProp *)this) )
          {
            v24 = this[10];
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
        CRecalcState::xxxMigrate(v10, (struct tagWND *)a2, v5, v24, a5);
      }
      else
      {
        *(_DWORD *)a5 = 2;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v21 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v12 = 0;
        }
        if ( v21 || v12 )
        {
          v22 = *a2;
          v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v21,
            v12,
            *(void **)(v23 + 56744),
            5u,
            7u,
            0x8Cu,
            (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
            v22);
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
    CRecalcProp::SetStateAfterProcessing((CRecalcProp *)this, v26[0]);
  }
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(
    (CThreadLockedCurrentMonitorTopologyPtr *)v26,
    v18);
}
