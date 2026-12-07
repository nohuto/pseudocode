/*
 * XREFs of ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ?OnExternalSystemOperation@CDwmWindowNotifyBatch@@QEAAXXZ
 *     ?OnRecalcActionApplied@CDwmWindowNotifyBatch@@QEAAXI_N@Z
 *     ?RemoveLastSystemOperationData@WindowActions@@YAXPEAUtagWND@@@Z
 *     ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxEndApplyWindowActionOld@DesktopRecalc@@YAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

void __fastcall WindowActions::xxxApplyActionAsync(
        WindowActions *this,
        struct tagWND *a2,
        struct CMonitorTopology *a3,
        struct _WINDOW_ACTION *a4)
{
  char v7; // bp
  char v8; // r12
  int v9; // ebx
  int v10; // edi
  __int64 v11; // rsi
  __int64 UserSessionState; // rax
  __int64 v13; // rcx
  int v14; // r12d
  int v15; // ebp
  int v16; // esi
  char v17; // al
  struct tagWND *v18; // rdx
  struct CMonitorTopology *v19; // r8
  char v20; // bl
  int v21; // edi
  _BYTE v22[104]; // [rsp+60h] [rbp-68h] BYREF

  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *((_DWORD *)a3 + 1);
    v10 = *(_DWORD *)a3;
    v11 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x89u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v11,
      v10,
      v9);
  }
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v22, this);
  v14 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v13) + 20328) + 48LL) & 0x400;
  v15 = *(_DWORD *)a3 & 0x400;
  v16 = *((_DWORD *)this + 96) & 0x10;
  if ( !v16 )
  {
    *(_DWORD *)a3 &= ~0x400u;
  }
  v17 = xxxApplyActionAsyncImpl(this, a2, (struct _WINDOW_ACTION *)a3);
  v20 = v17;
  v21 = *(_DWORD *)a3 & 0x200;
  if ( !v14 || v16 && v17 )
  {
    if ( !v21 )
    {
      goto LABEL_22;
    }
  }
  else
  {
    if ( v15 )
    {
      CDwmWindowNotifyBatch::OnExternalSystemOperation((CDwmWindowNotifyBatch *)v22);
    }
    if ( !v21 )
    {
LABEL_22:
      if ( v20 )
      {
        goto LABEL_26;
      }
      goto LABEL_23;
    }
    CDwmWindowNotifyBatch::OnRecalcActionApplied((CDwmWindowNotifyBatch *)v22, *((_DWORD *)a2 + 3), v20);
  }
  if ( v16 )
  {
    goto LABEL_22;
  }
  if ( v20 )
  {
    DesktopRecalc::xxxEndApplyWindowActionOld(this, a2, v19);
    goto LABEL_26;
  }
LABEL_23:
  if ( !v15 && (*(_DWORD *)a3 & 0x400) != 0 )
  {
    WindowActions::RemoveLastSystemOperationData(this, v18);
  }
LABEL_26:
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v22, (__int64)v18);
}
