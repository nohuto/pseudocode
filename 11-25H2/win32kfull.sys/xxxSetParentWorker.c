/*
 * XREFs of ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 * Callers:
 *     ?xxxEstablishWebviewHostComponentRelationship@@YAXPEAUtagWND@@0@Z
 *     NtUserSetParent
 *     xxxSetBridgeWindowChild
 *     xxxSetModernAppWindow
 *     xxxSetWindowData
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?DecomposeWindowIfNeeded@@YAJPEAUtagWND@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?FreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     ?IsChildWindowDpiIsolationEnabled@@YA_NPEAUtagWND@@0@Z
 *     ?IsWindowShellCloakedComponentUIAware@@YA_NPEBUtagWND@@_N@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?s_OnWindowBecomingChild@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?SendNormalToDwm@CHECKPOINT@@QEAAXPEBUtagWND@@@Z
 *     ?TraceChildWindowDpiTelemetry@@YAXPEAUtagWND@@0W4_CHILD_WINDOW_DPI_TELEMETRY@@@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxUpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     ?zzzUpdateWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakingOperation@@W4CloakState@@@Z
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     _ScreenToClient
 *     _SetDeferredDpiStateForWindowAndChildren
 *     CalcForegroundInsertAfter
 *     CalcWindowFullScreen
 *     ChangeRedirectionParentInDCEs
 *     Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline
 *     GetMessageWindow
 *     GetStyleWindow
 *     HasMessageRootWindow
 *     IsImmersiveAppIORestricted
 *     LinkWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RedirectDCEs
 *     ResetWindowTransform
 *     SetOrClrWF
 *     SetWindowSubtreeCoreWindowStatus
 *     UnlinkWindow
 *     UnredirectDCEs
 *     UserSetLastError
 *     ValidateNewParent
 *     xxxInheritWindowMonitor
 *     xxxSetWindowPos
 *     xxxTurnOffCompositing
 *     xxxWindowEvent
 *     zzzAttachThreadInput
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

struct tagWND *__fastcall xxxSetParentWorker(struct tagWND **a1, struct tagWND *a2, struct tagWND **a3, int a4)
{
  struct tagWND *v7; // rdi
  struct tagWND *DesktopWindow; // r12
  __int64 v9; // rcx
  struct tagWND *MessageWindow; // rax
  __int64 v11; // rdx
  struct tagWND *v12; // rsi
  struct tagTHREADINFO *v13; // rax
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  struct tagWND *v18; // rcx
  int v19; // esi
  __int64 v20; // rcx
  __int64 UserSessionState; // rax
  __int64 StyleWindow; // rax
  __int64 v23; // r15
  struct tagWND *v24; // r10
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r10
  __int64 CurrentProcessWin32Process; // rax
  __int64 v29; // rdx
  char v30; // dl
  char v31; // r8
  __int64 v32; // rdx
  CHECKPOINT *v33; // rax
  __int64 v34; // rdx
  int v35; // edx
  struct tagWND *v36; // rax
  struct tagWND *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rdx
  struct tagTHREADINFO *v41; // rcx
  struct tagTHREADINFO *v42; // rdx
  struct tagTHREADINFO **v43; // r14
  unsigned int v44; // r8d
  struct tagWND *v45; // r14
  int v46; // r13d
  struct tagWND *v47; // rdx
  int v48; // ecx
  unsigned int v49; // r9d
  unsigned __int16 v50; // r10
  struct tagWLDBI *v51; // rdi
  struct tagWND *v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rdx
  _DWORD v59[2]; // [rsp+48h] [rbp-79h] BYREF
  struct tagWLDBI *v60; // [rsp+50h] [rbp-71h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp-69h] BYREF
  int v62; // [rsp+68h] [rbp-59h]
  struct tagWND *v63; // [rsp+70h] [rbp-51h]
  __int64 v64; // [rsp+78h] [rbp-49h]
  char v65[8]; // [rsp+80h] [rbp-41h] BYREF
  __int64 v66; // [rsp+88h] [rbp-39h]
  ULONG_PTR v67[2]; // [rsp+90h] [rbp-31h] BYREF
  _BYTE v68[40]; // [rsp+A0h] [rbp-21h] BYREF
  __int128 v69; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v70[8]; // [rsp+D8h] [rbp+17h] BYREF
  int v71; // [rsp+128h] [rbp+67h] BYREF
  struct tagWND *v72; // [rsp+130h] [rbp+6Fh]
  int v73; // [rsp+140h] [rbp+7Fh]

  v73 = a4;
  v72 = a2;
  BugCheckParameter3[0] = -1LL;
  BugCheckParameter3[1] = 0LL;
  v60 = 0LL;
  v71 = 0;
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v68, (struct tagWND *)a1);
  v7 = 0LL;
  if ( a2 != (struct tagWND *)-3LL )
  {
    v7 = a2;
  }
  DesktopWindow = (struct tagWND *)GetDesktopWindow((__int64)a1);
  MessageWindow = (struct tagWND *)GetMessageWindow(v9);
  v63 = MessageWindow;
  v12 = MessageWindow;
  if ( a1 == (struct tagWND **)DesktopWindow || a1 == (struct tagWND **)MessageWindow )
  {
    goto LABEL_125;
  }
  if ( !v7 )
  {
    v7 = DesktopWindow;
  }
  if ( a3 && (a3[13] != v7 || a3 == a1) )
  {
    goto LABEL_127;
  }
  v13 = PtiCurrent();
  if ( IsImmersiveAppIORestricted(*((_QWORD *)v13 + 58))
    && (unsigned int)HasMessageRootWindow(a1)
    && !(unsigned int)HasMessageRootWindow(v7) )
  {
LABEL_125:
    v14 = 5;
    goto LABEL_126;
  }
  if ( v7 != DesktopWindow
    && v7 != v12
    && *((_QWORD *)a1[2] + 58) == *(_QWORD *)(*((_QWORD *)v7 + 2) + 464LL)
    && (((unsigned __int8)*(_DWORD *)(*((_QWORD *)v7 + 5) + 288LL) ^ *((_BYTE *)a1[5] + 288)) & 0xF) != 0
    && !IsChildWindowDpiIsolationEnabled((struct tagWND *)a1, v7) )
  {
    TraceChildWindowDpiTelemetry((__int64)a1, (__int64)v7, 1);
LABEL_19:
    v14 = 5023;
LABEL_126:
    UserSetLastError(v14);
    goto LABEL_127;
  }
  if ( ((_DWORD)a1[48] & 0x10) != 0 )
  {
    goto LABEL_19;
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v67, (__int64)v7);
  if ( !(unsigned int)ValidateNewParent(a1, v7, 0LL)
    || (W32GetUserSessionState(v16, v15),
        v17 = xxxShowWindowEx((const struct tagWND *)a1, 0, 0),
        v18 = a1[5],
        v19 = v17,
        v62 = v17,
        (*((_BYTE *)v18 + 31) & 0x10) != 0) )
  {
LABEL_29:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v67, v15);
LABEL_127:
    CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v68, v11);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
    return 0LL;
  }
  if ( (*((_DWORD *)v18 + 58) & 2) != 0 )
  {
    DecomposeWindowIfNeeded((struct tagWND *)a1);
  }
  if ( !(unsigned int)ValidateNewParent(a1, v7, 0LL) )
  {
    if ( v19 )
    {
      if ( *((char *)a1[5] + 19) >= 0 )
      {
        W32GetUserSessionState(v20, v15);
        xxxShowWindowEx((const struct tagWND *)a1, 1u, 0);
      }
    }
    goto LABEL_29;
  }
  UserSessionState = W32GetUserSessionState(v20, v15);
  v65[0] = 0;
  v66 = 0LL;
  ++*(_DWORD *)(UserSessionState + 58088);
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v65);
  StyleWindow = GetStyleWindow((__int64)a1, 2848);
  v23 = (__int64)a1[13];
  v64 = StyleWindow;
  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v23);
  v24 = a1[5];
  if ( (*(_BYTE *)(*(_QWORD *)(v23 + 40) + 26LL) & 0x40) != 0 )
  {
    v25 = *((_DWORD *)v24 + 24);
  }
  else
  {
    v25 = *((_DWORD *)v24 + 22);
  }
  v59[0] = v25;
  v59[1] = *((_DWORD *)v24 + 23);
  ScreenToClient(v23, v59);
  if ( *(_DWORD *)(v27 + 236) != 1 )
  {
    if ( v7 != DesktopWindow && v7 != v63 )
    {
      goto LABEL_52;
    }
    SetOrClrWF(1, (struct tagWND *)a1, 0x808u, 1);
  }
  if ( v7 == DesktopWindow )
  {
    if ( (struct tagWND *)v23 != DesktopWindow )
    {
      if ( IsWindowShellCloakedComponentUIAware((const struct tagWND *)v23, 0LL) )
      {
        zzzUpdateWindowCompositionCloak((const struct tagWND *)a1, 0, 2);
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
      v29 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v29 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      if ( (*(_BYTE *)(v29 + 808) & 0x30) == 0x10 )
      {
        v30 = 1;
        v31 = *((_BYTE *)a1[5] + 233);
        if ( (v31 & 0x40) == 0 )
        {
          v30 = ((unsigned __int8)v31 >> 4) & 2;
        }
        if ( v31 < 0 )
        {
          v30 = 1;
        }
        if ( (v30 & 1) != 0 )
        {
          zzzUpdateWindowCompositionCloak((const struct tagWND *)a1, 1, 1);
        }
      }
      WindowMargins::CheckForChanges((struct tagWND *)a1, 3LL);
      v33 = CHECKPOINT::Get((const struct tagWND *)a1, v32);
      if ( v33 )
      {
        CHECKPOINT::SendNormalToDwm(v33, (const struct tagWND *)a1);
      }
    }
    goto LABEL_56;
  }
LABEL_52:
  if ( (struct tagWND *)v23 == DesktopWindow )
  {
    LOBYTE(v26) = 1;
    if ( IsWindowShellCloakedComponentUIAware((const struct tagWND *)a1, v26) )
    {
      zzzUpdateWindowCompositionCloak((const struct tagWND *)a1, 1, 2);
    }
    ResetWindowTransform((__int64)a1);
    CRecalcProp::s_OnWindowBecomingChild((struct tagWND *)a1, v34);
    WindowMargins::CheckForChanges((struct tagWND *)a1, 4LL);
  }
LABEL_56:
  UnlinkWindow((__int64)a1, (__int64 *)v23);
  v69 = *(_OWORD *)LockPointer(v70, (__int64)(a1 + 13), (__int64)v7);
  HMAssignmentLock((__int64)&v69, 0LL);
  if ( !v7 || (v35 = 1, (*((_DWORD *)v7 + 95) & 0x1000) == 0) )
  {
    v35 = 0;
  }
  SetWindowSubtreeCoreWindowStatus((__int64)a1, v35);
  if ( (*((_BYTE *)a1[5] + 31) & 0x40) != 0 )
  {
    v36 = a1[15];
    if ( v36 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)v36 + 5) + 24LL) & 8) != 0 )
      {
        SetOrClrWF(1, (struct tagWND *)a1, 0x808u, 1);
      }
    }
  }
  if ( v7 == (struct tagWND *)GetDesktopWindow((__int64)a1) && (*((_BYTE *)a1[5] + 24) & 8) == 0 )
  {
    CalcWindowFullScreen(v37);
    a3 = (struct tagWND **)CalcForegroundInsertAfter((__int64 *)a1);
  }
  LinkWindow((struct tagWND *)a1, a3, (__int64)v7);
  if ( v72 == (struct tagWND *)-3LL )
  {
    LOBYTE(v38) = 1;
    if ( !IsWindowShellCloakedComponentUIAware((const struct tagWND *)a1, v38) )
    {
      zzzUpdateWindowCompositionCloak((const struct tagWND *)a1, 0, 2);
    }
  }
  v39 = GetStyleWindow((__int64)a1, 2848);
  if ( v64 )
  {
    if ( v39 )
    {
      if ( v64 != v39 )
      {
        ChangeRedirectionParentInDCEs((__int64)a1, 1LL);
      }
    }
    else
    {
      UnredirectDCEs((__int64)a1);
    }
  }
  else if ( v39 )
  {
    RedirectDCEs((__int64)a1, v40);
  }
  if ( v7 == (struct tagWND *)GetDesktopWindow((__int64)a1) && (*((_BYTE *)a1[5] + 31) & 4) == 0 )
  {
    SetOrClrWF(1, (struct tagWND *)a1, 0xF04u, 1);
    zzzLockDisplayAreaAndInvalidateDCCache((struct tagWND *)a1, 1LL, 0LL);
  }
  if ( (*((_BYTE *)a1[5] + 31) & 0xC0) == 0x40 )
  {
    if ( a1[13] != (struct tagWND *)GetDesktopWindow((__int64)a1) )
    {
      v41 = a1[2];
      v42 = *(struct tagTHREADINFO **)(v23 + 16);
      if ( v41 != v42 )
      {
        zzzAttachThreadInput(v41, v42, 0);
      }
    }
    if ( v7 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
    {
      v43 = a1 + 2;
      if ( a1[2] != *((struct tagWND **)v7 + 2) )
      {
        v44 = 1;
        if ( v73 )
        {
          if ( (unsigned int)Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline() )
          {
            LODWORD(v72) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1280);
            v43 = a1 + 2;
          }
          v44 = 32769;
        }
        zzzAttachThreadInput(*v43, *((struct tagTHREADINFO **)v7 + 2), v44);
      }
    }
  }
  v45 = v63;
  if ( v7 == v63 || (struct tagWND *)v23 == v63 )
  {
    v46 = 21;
  }
  else
  {
    v46 = 5;
  }
  if ( _bittest((const signed __int32 *)(v23 + 380), 0x13u) || _bittest((const signed __int32 *)a1 + 95, 0x13u) )
  {
    v47 = a1[5];
    v48 = *((_DWORD *)v47 + 72);
    if ( (v48 & 0xF) == 2 && (v48 & 0xF0) == 0x10 )
    {
      *((_DWORD *)a1 + 95) &= ~0x80000u;
    }
    *((_DWORD *)v47 + 58) &= ~0x400u;
    v46 |= 0x20u;
  }
  if ( !IsTopLevelWindow((__int64)a1) && v7 )
  {
    LOBYTE(v49) = *(_WORD *)(*((_QWORD *)v7 + 5) + 286LL) != v50;
  }
  SetDeferredDpiStateForWindowAndChildren((__int64 *)a1, v49, 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v65);
  zzzEndDeferWinEventNotify();
  if ( GetStyleWindow((__int64)a1[13], 2818) )
  {
    xxxTurnOffCompositing(a1, 0LL);
  }
  xxxWindowEvent(0x800Fu, (struct tagWND *)a1, 0, 0, 1);
  if ( !v7 || (struct tagWND *)v23 == DesktopWindow || v7 == DesktopWindow )
  {
    v51 = 0LL;
  }
  else if ( *(_QWORD *)(*(_QWORD *)(v23 + 40) + 256LL) == *(_QWORD *)(*((_QWORD *)v7 + 5) + 256LL) )
  {
    v51 = v60;
  }
  else
  {
    v51 = BuildWindowListWithDpiBoundaryInfo((struct tagWND *)a1, (struct tagWND *)v23, 0LL, &v71);
    if ( v71 )
    {
      goto LABEL_110;
    }
  }
  xxxSetWindowPos((struct tagWND *)a1, 0, 0, v46);
LABEL_110:
  v52 = a1[13];
  if ( !v52
    || (((unsigned __int8)*((_DWORD *)a1[5] + 72) ^ *(_BYTE *)(*((_QWORD *)v52 + 5) + 288LL)) & 0xF) == 0
    || v52 == DesktopWindow
    || v52 == v45
    || IsChildWindowDpiIsolationEnabled((struct tagWND *)a1, v52) )
  {
    xxxInheritWindowMonitor((struct tagWND *)a1, 0LL, 0);
  }
  else
  {
    xxxForceUpdateProcessDpiAwarenessContext((struct tagWND *)a1, *(_DWORD *)(*((_QWORD *)a1[13] + 5) + 288LL));
  }
  if ( v51 )
  {
    xxxUpdateWindowPositionsForDpiBoundaryChange(v51);
    FreeListFree(v51);
  }
  if ( v62 )
  {
    W32GetUserSessionState(v54, v53);
    xxxShowWindowEx((const struct tagWND *)a1, 1u, 0);
  }
  v55 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v53);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v67, v56);
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v68, v57);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
  return (struct tagWND *)v55;
}
