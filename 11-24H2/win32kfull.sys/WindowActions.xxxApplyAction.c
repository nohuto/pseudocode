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
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // r8d
  struct tagTHREADINFO *v9; // r12
  int v10; // eax
  __int64 v11; // rdx
  char v12; // r15
  char v13; // bl
  struct tagWND *v14; // rdi
  struct tagTHREADINFO *v15; // r13
  __int64 v16; // rbx
  __int64 UserSessionState; // rax
  CRecalcProp *RecalcProperty; // rax
  char v19; // bl
  __int64 v20; // rax
  int v21; // eax
  __int128 v22; // xmm1
  int v23; // r8d
  __int64 v24; // rdx
  unsigned int v25; // ebx
  __int64 v26; // rdx
  char v27; // bl
  CInterceptWindowProp *v28; // rcx
  struct CInterceptWindowProp::SystemOperationActionData ***v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  char v32; // [rsp+50h] [rbp-B0h]
  char v33; // [rsp+50h] [rbp-B0h]
  char v34; // [rsp+51h] [rbp-AFh]
  int v35; // [rsp+54h] [rbp-ACh] BYREF
  CInterceptWindowProp *v36; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v37[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+68h] [rbp-98h]
  __int128 v39; // [rsp+70h] [rbp-90h] BYREF
  __int128 v40; // [rsp+80h] [rbp-80h]
  int v41; // [rsp+90h] [rbp-70h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+98h] [rbp-68h] BYREF
  int v43; // [rsp+B0h] [rbp-50h] BYREF
  int v44; // [rsp+B4h] [rbp-4Ch]
  __int128 v45; // [rsp+11Ch] [rbp+1Ch]
  __int128 v46; // [rsp+12Ch] [rbp+2Ch]
  int v47; // [rsp+13Ch] [rbp+3Ch]
  __int64 v48; // [rsp+140h] [rbp+40h]
  _BYTE v49[40]; // [rsp+168h] [rbp+68h] BYREF

  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2 )
  {
    v7 = 1;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v7);
  }
  v9 = PtiCurrent(v6, v5);
  LOBYTE(v10) = IAMThreadAccessGranted(v9);
  v12 = 1;
  if ( v10 )
  {
    v13 = 1;
    CDisableILCheckAuto::CDisableILCheckAuto((CDisableILCheckAuto *)v37, v11);
    v14 = (struct tagWND *)ValidateHwnd((__int64)this);
    CDisableILCheckAuto::~CDisableILCheckAuto((CDisableILCheckAuto *)v37);
  }
  else
  {
    v13 = 0;
    v14 = (struct tagWND *)ValidateHwnd((__int64)this);
  }
  if ( !v14 )
  {
    v7 = 2;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v7);
  }
  if ( !IsTopLevelWindow((__int64)v14) )
  {
    v7 = 3;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v7);
  }
  v15 = (struct tagTHREADINFO *)*((_QWORD *)v14 + 2);
  if ( !v13 && v15 != v9 )
  {
    v7 = 5;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v7);
  }
  if ( (a2->kinds & 0x200) == 0 )
  {
    v34 = 0;
LABEL_30:
    AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v43, 0);
    v35 = 0;
    v19 = 0;
    v33 = 0;
    if ( v15 == v9 )
    {
      v44 |= 0x2000u;
    }
    else
    {
      v20 = *((_QWORD *)v14 + 2);
      v44 |= 0x800u;
      v48 = v20;
    }
    if ( ResolvePublicWindowAction(a2, (__int64)&v43, (enum AdvancedWindowPos::ApplyWindowActionError *)&v35) )
    {
      if ( (a2->kinds & 0x400) != 0 )
      {
        v21 = 0;
        v22 = 0LL;
        v41 = 0;
        v39 = 0LL;
        v40 = 0LL;
        if ( v15 == v9 )
        {
          if ( !ClaimFrontSystemOperationData(v14, (struct AdvancedWindowPos::SystemOperationData *)&v39) )
          {
            v23 = 8;
LABEL_38:
            v25 = ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v23);
LABEL_62:
            CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(
              (CThreadLockedCurrentMonitorTopologyPtr *)v49,
              v24);
            return v25;
          }
          v21 = v41;
          v19 = 1;
          v22 = v40;
          v33 = 1;
        }
        else
        {
          LODWORD(v39) = 1;
        }
        v43 |= 0x400u;
        v46 = v22;
        v47 = v21;
        v45 = v39;
      }
      if ( !v34
        || CInterceptWindowProp::RestorePendingDisplayChangeInfo(
             v14,
             v15 == v9,
             a2->monitorTopologyId,
             (struct AdvancedWindowPos::CWindowAction *)&v43,
             (enum AdvancedWindowPos::ApplyWindowActionError *)&v35) )
      {
        if ( v15 != v9 && (a2->kinds & 0x10) != 0 && (a2->modifiers & 2) != 0 )
        {
          v43 |= 0x10u;
          v44 |= 2u;
        }
        Win32HM_LockIntoThread<0>((__int64)v9, (__int64)v14, BugCheckParameter3);
        v38 = 0LL;
        v37[0] = 0;
        AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v37);
        if ( v15 == v9 )
        {
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v37);
        }
        v27 = AdvancedWindowPos::xxxApplyWindowAction((__int64)v14, (__int64)&v43, 0);
        if ( v33 )
        {
          LOBYTE(v26) = 1;
          if ( (struct tagWND *)HMValidateHandleNoSecure((__int64)this, v26) == v14 )
          {
            v36 = 0LL;
            CWindowProp::GetProp<CInterceptWindowProp>((__int64)v14, (__int64 *)&v36);
            v28 = v36;
            v29 = (struct CInterceptWindowProp::SystemOperationActionData ***)*((_QWORD *)v36 + 4);
            *((_BYTE *)v36 + 56) = 0;
            CInterceptWindowProp::RemoveEntry(v28, v29);
          }
        }
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v37);
        if ( v34 )
        {
          LOBYTE(v30) = 1;
          if ( (struct tagWND *)HMValidateHandleNoSecure((__int64)this, v30) == v14 )
          {
            CInterceptWindowProp::ClearPendingDisplayChangeInfo(v14);
          }
        }
        if ( v27 )
        {
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v30);
          v25 = 0;
        }
        else
        {
          v25 = ApplyWindowActionErrorCode((HWND)this, (__int64)a2, 36);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v31);
        }
        goto LABEL_62;
      }
      if ( v19 )
      {
        v36 = 0LL;
        CWindowProp::GetProp<CInterceptWindowProp>((__int64)v14, (__int64 *)&v36);
        *((_BYTE *)v36 + 56) = 0;
      }
    }
    v23 = v35;
    goto LABEL_38;
  }
  v34 = 1;
  if ( a2->monitorTopologyId )
  {
    goto LABEL_30;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v12 = 0;
  }
  v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v16 = *(_QWORD *)v14;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v12,
      v32,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0xFu,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v16);
  }
  if ( v15 != v9 )
  {
    v7 = 6;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v7);
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty(v14);
  if ( !RecalcProperty || !CRecalcProp::OnApplyWindowActionReRunRequest(RecalcProperty, v14) )
  {
    v7 = 7;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v7);
  }
  CInterceptWindowProp::ClearPendingDisplayChangeInfo(v14);
  return 0LL;
}
