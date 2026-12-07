/*
 * XREFs of ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 * Callers:
 *     NtUserApplyWindowAction
 * Callees:
 *     ??$GetProp@VCInterceptWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInterceptWindowProp@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0CDisableILCheckAuto@@QEAA@XZ
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1CDisableILCheckAuto@@QEAA@XZ
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?ApplyWindowActionErrorCode@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@W4ApplyWindowActionError@AdvancedWindowPos@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ClaimFrontSystemOperationData@@YA_NPEAUtagWND@@PEAUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?ClearPendingDisplayChangeInfo@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?OnApplyWindowActionReRunRequest@CRecalcProp@@QEAA_NPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveEntry@CInterceptWindowProp@@AEAAXPEAUSystemOperationActionData@1@@Z
 *     ?ResolvePublicWindowAction@@YA_NPEAU_WINDOW_ACTION@@PEAVCWindowAction@AdvancedWindowPos@@PEAW4ApplyWindowActionError@3@@Z
 *     ?RestorePendingDisplayChangeInfo@CInterceptWindowProp@@SA_NPEAUtagWND@@_NIPEAVCWindowAction@AdvancedWindowPos@@PEAW4ApplyWindowActionError@4@@Z
 *     ?RestorePendingNoForegroundZorderClamp@CInterceptWindowProp@@SA_NPEAUtagWND@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     HMValidateHandleNoSecure
 *     IAMThreadAccessGranted
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall WindowActions::xxxApplyAction(
        WindowActions *this,
        struct _WINDOW_ACTION *a2,
        struct _WINDOW_ACTION *a3)
{
  int v5; // r8d
  const struct tagTHREADINFO *v7; // r12
  __int64 v8; // rdx
  int v9; // eax
  char v10; // r15
  char v11; // bl
  struct tagWND *v12; // rdi
  __int64 v13; // rdx
  const struct tagTHREADINFO *v14; // r13
  __int64 v15; // rbx
  __int64 UserSessionState; // rax
  CRecalcProp *RecalcProperty; // rax
  char v18; // bl
  __int64 v19; // rax
  int v20; // eax
  __int128 v21; // xmm1
  int v22; // r8d
  unsigned int v23; // ebx
  WINDOW_ACTION_KINDS kinds; // eax
  char v25; // bl
  CInterceptWindowProp *v26; // rcx
  struct CInterceptWindowProp::SystemOperationActionData ***v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  char v30; // [rsp+50h] [rbp-B0h]
  char v31; // [rsp+50h] [rbp-B0h]
  char v32; // [rsp+51h] [rbp-AFh]
  int v33; // [rsp+54h] [rbp-ACh] BYREF
  CInterceptWindowProp *v34; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v35[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h]
  __int128 v37; // [rsp+70h] [rbp-90h] BYREF
  __int128 v38; // [rsp+80h] [rbp-80h]
  int v39; // [rsp+90h] [rbp-70h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+98h] [rbp-68h] BYREF
  int v41; // [rsp+B0h] [rbp-50h] BYREF
  int v42; // [rsp+B4h] [rbp-4Ch]
  __int128 v43; // [rsp+11Ch] [rbp+1Ch]
  __int128 v44; // [rsp+12Ch] [rbp+2Ch]
  int v45; // [rsp+13Ch] [rbp+3Ch]
  __int64 v46; // [rsp+140h] [rbp+40h]
  _BYTE v47[40]; // [rsp+168h] [rbp+68h] BYREF

  if ( (W32GetCurrentThreadDpiAwarenessContext(this, a2) & 0xF) != 2 )
  {
    v5 = 1;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  v7 = PtiCurrent();
  LOBYTE(v9) = IAMThreadAccessGranted(v7, v8);
  v10 = 1;
  if ( v9 )
  {
    v11 = 1;
    CDisableILCheckAuto::CDisableILCheckAuto((CDisableILCheckAuto *)v35);
    v12 = (struct tagWND *)ValidateHwnd((__int64)this);
    CDisableILCheckAuto::~CDisableILCheckAuto((CDisableILCheckAuto *)v35);
  }
  else
  {
    v11 = 0;
    v12 = (struct tagWND *)ValidateHwnd((__int64)this);
  }
  if ( !v12 )
  {
    v5 = 2;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  if ( !IsTopLevelWindow((__int64)v12) )
  {
    v5 = 3;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  v14 = (const struct tagTHREADINFO *)*((_QWORD *)v12 + 2);
  if ( !v11 && v14 != v7 )
  {
    v5 = 5;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  if ( (a2->kinds & 0x200) == 0 )
  {
    v32 = 0;
LABEL_30:
    AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v41, 0);
    v33 = 0;
    v18 = 0;
    v31 = 0;
    if ( v14 == v7 )
    {
      v42 |= 0x2000u;
    }
    else
    {
      v19 = *((_QWORD *)v12 + 2);
      v42 |= 0x800u;
      v46 = v19;
    }
    if ( ResolvePublicWindowAction(
           a2,
           (struct AdvancedWindowPos::CWindowAction *)&v41,
           (enum AdvancedWindowPos::ApplyWindowActionError *)&v33) )
    {
      if ( (a2->kinds & 0x400) != 0 )
      {
        v20 = 0;
        v21 = 0LL;
        v39 = 0;
        v37 = 0LL;
        v38 = 0LL;
        if ( v14 == v7 )
        {
          if ( !ClaimFrontSystemOperationData(v12, (struct AdvancedWindowPos::SystemOperationData *)&v37) )
          {
            v22 = 8;
LABEL_38:
            v23 = ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v22);
LABEL_65:
            CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v47);
            return v23;
          }
          v20 = v39;
          v18 = 1;
          v21 = v38;
          v31 = 1;
        }
        else
        {
          LODWORD(v37) = 1;
        }
        v41 |= 0x400u;
        v44 = v21;
        v45 = v20;
        v43 = v37;
      }
      if ( !v32
        || CInterceptWindowProp::RestorePendingDisplayChangeInfo(
             v12,
             v14 == v7,
             a2->monitorTopologyId,
             (struct AdvancedWindowPos::CWindowAction *)&v41,
             (enum AdvancedWindowPos::ApplyWindowActionError *)&v33) )
      {
        kinds = a2->kinds;
        if ( v14 == v7 )
        {
          if ( (kinds & 8) != 0 && CInterceptWindowProp::RestorePendingNoForegroundZorderClamp(v12) )
          {
            v42 |= 0x400000u;
          }
        }
        else if ( (kinds & 0x10) != 0 && (a2->modifiers & 2) != 0 )
        {
          v41 |= 0x10u;
          v42 |= 2u;
        }
        Win32HM_LockIntoThread<0>((__int64)v7, (__int64)v12, BugCheckParameter3);
        v36 = 0LL;
        v35[0] = 0;
        AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v35);
        if ( v14 == v7 )
        {
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v35);
        }
        v25 = AdvancedWindowPos::xxxApplyWindowAction((__int64)v12, (__int64)&v41, 0);
        if ( v31 && (struct tagWND *)HMValidateHandleNoSecure((int)this, 1) == v12 )
        {
          v34 = 0LL;
          CWindowProp::GetProp<CInterceptWindowProp>((__int64)v12, (__int64 *)&v34);
          v26 = v34;
          v27 = (struct CInterceptWindowProp::SystemOperationActionData ***)*((_QWORD *)v34 + 4);
          *((_BYTE *)v34 + 56) = 0;
          CInterceptWindowProp::RemoveEntry(v26, v27);
        }
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v35);
        if ( v32 && (struct tagWND *)HMValidateHandleNoSecure((int)this, 1) == v12 )
        {
          CInterceptWindowProp::ClearPendingDisplayChangeInfo(v12);
        }
        if ( v25 )
        {
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v28);
          v23 = 0;
        }
        else
        {
          v23 = ApplyWindowActionErrorCode((HWND)this, (__int64)a2, 36);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v29);
        }
        goto LABEL_65;
      }
      if ( v18 )
      {
        v34 = 0LL;
        CWindowProp::GetProp<CInterceptWindowProp>((__int64)v12, (__int64 *)&v34);
        *((_BYTE *)v34 + 56) = 0;
      }
    }
    v22 = v33;
    goto LABEL_38;
  }
  v32 = 1;
  if ( a2->monitorTopologyId )
  {
    goto LABEL_30;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v10 = 0;
  }
  v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v15 = *(_QWORD *)v12;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v10,
      v30,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0xFu,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v15);
  }
  if ( v14 != v7 )
  {
    v5 = 6;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty(v12, v13);
  if ( !RecalcProperty || !CRecalcProp::OnApplyWindowActionReRunRequest(RecalcProperty, v12) )
  {
    v5 = 7;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  CInterceptWindowProp::ClearPendingDisplayChangeInfo(v12);
  return 0LL;
}
