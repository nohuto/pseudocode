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
  __int64 v12; // rcx
  struct tagWND *v13; // rsi
  struct tagTHREADINFO *v14; // rax
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  struct tagWND *v19; // rcx
  int v20; // esi
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  __int64 StyleWindow; // rax
  __int64 v24; // r15
  struct tagWND *v25; // r10
  int v26; // eax
  __int64 v27; // r10
  __int64 CurrentProcessWin32Process; // rax
  __int64 v29; // rdx
  char v30; // dl
  char v31; // r8
  CHECKPOINT *v32; // rax
  int v33; // edx
  struct tagWND *v34; // rax
  struct tagWND *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rax
  struct tagTHREADINFO *v38; // rcx
  struct tagTHREADINFO *v39; // rdx
  struct tagTHREADINFO **v40; // r14
  unsigned int v41; // r8d
  struct tagWND *v42; // r14
  int v43; // r13d
  struct tagWND *v44; // rdx
  int v45; // ecx
  int v46; // r9d
  unsigned __int16 v47; // r10
  struct tagWLDBI *v48; // rdi
  struct tagWND *v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v58; // rdx
  _DWORD v59[2]; // [rsp+48h] [rbp-79h] BYREF
  struct tagWLDBI *v60; // [rsp+50h] [rbp-71h]
  ULONG_PTR v61[2]; // [rsp+58h] [rbp-69h] BYREF
  int v62; // [rsp+68h] [rbp-59h]
  struct tagWND *v63; // [rsp+70h] [rbp-51h]
  __int64 v64; // [rsp+78h] [rbp-49h]
  char v65[8]; // [rsp+80h] [rbp-41h] BYREF
  __int64 v66; // [rsp+88h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-31h] BYREF
  _BYTE v68[40]; // [rsp+A0h] [rbp-21h] BYREF
  __int128 v69; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v70[8]; // [rsp+D8h] [rbp+17h] BYREF
  int v71; // [rsp+128h] [rbp+67h] BYREF
  struct tagWND *v72; // [rsp+130h] [rbp+6Fh]
  int v73; // [rsp+140h] [rbp+7Fh]

  v73 = a4;
  v72 = a2;
  v61[0] = -1LL;
  v61[1] = 0LL;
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
  v13 = MessageWindow;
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
  v14 = PtiCurrent(v12, v11);
  if ( IsImmersiveAppIORestricted(*((_QWORD *)v14 + 58))
    && (unsigned int)HasMessageRootWindow(a1)
    && !(unsigned int)HasMessageRootWindow(v7) )
  {
LABEL_125:
    v15 = 5;
    goto LABEL_126;
  }
  if ( v7 != DesktopWindow
    && v7 != v13
    && *((_QWORD *)a1[2] + 58) == *(_QWORD *)(*((_QWORD *)v7 + 2) + 464LL)
    && (((unsigned __int8)*(_DWORD *)(*((_QWORD *)v7 + 5) + 288LL) ^ *((_BYTE *)a1[5] + 288)) & 0xF) != 0
    && !IsChildWindowDpiIsolationEnabled((struct tagWND *)a1, v7) )
  {
    TraceChildWindowDpiTelemetry((__int64)a1, (__int64)v7, 1);
LABEL_19:
    v15 = 5023;
LABEL_126:
    UserSetLastError(v15);
    goto LABEL_127;
  }
  if ( ((_DWORD)a1[48] & 0x10) != 0 )
  {
    goto LABEL_19;
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v7);
  if ( !(unsigned int)ValidateNewParent(a1, v7, 0LL)
    || (W32GetUserSessionState(v17),
        v18 = xxxShowWindowEx((const struct tagWND *)a1, 0LL, 0),
        v19 = a1[5],
        v20 = v18,
        v62 = v18,
        (*((_BYTE *)v19 + 31) & 0x10) != 0) )
  {
LABEL_29:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v16);
LABEL_127:
    CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v68, v11);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v61, v58);
    return 0LL;
  }
  if ( (*((_DWORD *)v19 + 58) & 2) != 0 )
  {
    DecomposeWindowIfNeeded(a1);
  }
  if ( !(unsigned int)ValidateNewParent(a1, v7, 0LL) )
  {
    if ( v20 )
    {
      if ( *((char *)a1[5] + 19) >= 0 )
      {
        W32GetUserSessionState(v21);
        xxxShowWindowEx((const struct tagWND *)a1, 1LL, 0);
      }
    }
    goto LABEL_29;
  }
  UserSessionState = W32GetUserSessionState(v21);
  v65[0] = 0;
  v66 = 0LL;
  ++*(_DWORD *)(UserSessionState + 58088);
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v65);
  StyleWindow = GetStyleWindow((__int64)a1, 2848);
  v24 = (__int64)a1[13];
  v64 = StyleWindow;
  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v61, v24);
  v25 = a1[5];
  if ( (*(_BYTE *)(*(_QWORD *)(v24 + 40) + 26LL) & 0x40) != 0 )
  {
    v26 = *((_DWORD *)v25 + 24);
  }
  else
  {
    v26 = *((_DWORD *)v25 + 22);
  }
  v59[0] = v26;
  v59[1] = *((_DWORD *)v25 + 23);
  ScreenToClient(v24, v59);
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
    if ( (struct tagWND *)v24 != DesktopWindow )
    {
      if ( IsWindowShellCloakedComponentUIAware((const struct tagWND *)v24, 0) )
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
      WindowMargins::CheckForChanges((struct tagWND *)a1, 3);
      v32 = CHECKPOINT::Get((const struct tagWND *)a1);
      if ( v32 )
      {
        CHECKPOINT::SendNormalToDwm(v32, (const struct tagWND *)a1);
      }
    }
    goto LABEL_56;
  }
LABEL_52:
  if ( (struct tagWND *)v24 == DesktopWindow )
  {
    if ( IsWindowShellCloakedComponentUIAware((const struct tagWND *)a1, 1) )
    {
      zzzUpdateWindowCompositionCloak((const struct tagWND *)a1, 1, 2);
    }
    ResetWindowTransform((__int64)a1);
    CRecalcProp::s_OnWindowBecomingChild((struct tagWND *)a1);
    WindowMargins::CheckForChanges((struct tagWND *)a1, 4);
  }
LABEL_56:
  UnlinkWindow((struct tagWND *)a1, (__int64 *)v24);
  v69 = *(_OWORD *)LockPointer(v70, (__int64)(a1 + 13), (__int64)v7);
  HMAssignmentLock((__int64)&v69, 0LL);
  if ( !v7 || (v33 = 1, (*((_DWORD *)v7 + 95) & 0x1000) == 0) )
  {
    v33 = 0;
  }
  SetWindowSubtreeCoreWindowStatus((__int64)a1, v33);
  if ( (*((_BYTE *)a1[5] + 31) & 0x40) != 0 )
  {
    v34 = a1[15];
    if ( v34 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)v34 + 5) + 24LL) & 8) != 0 )
      {
        SetOrClrWF(1, (struct tagWND *)a1, 0x808u, 1);
      }
    }
  }
  if ( v7 == (struct tagWND *)GetDesktopWindow((__int64)a1) && (*((_BYTE *)a1[5] + 24) & 8) == 0 )
  {
    CalcWindowFullScreen(v35);
    a3 = (struct tagWND **)CalcForegroundInsertAfter((__int64 *)a1, v36);
  }
  LinkWindow((struct tagWND *)a1, a3, (__int64)v7);
  if ( v72 == (struct tagWND *)-3LL && !IsWindowShellCloakedComponentUIAware((const struct tagWND *)a1, 1) )
  {
    zzzUpdateWindowCompositionCloak((const struct tagWND *)a1, 0, 2);
  }
  v37 = GetStyleWindow((__int64)a1, 2848);
  if ( v64 )
  {
    if ( v37 )
    {
      if ( v64 != v37 )
      {
        ChangeRedirectionParentInDCEs((__int64)a1, 1);
      }
    }
    else
    {
      UnredirectDCEs((__int64)a1);
    }
  }
  else if ( v37 )
  {
    RedirectDCEs((__int64)a1);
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
      v38 = a1[2];
      v39 = *(struct tagTHREADINFO **)(v24 + 16);
      if ( v38 != v39 )
      {
        zzzAttachThreadInput(v38, v39, 0);
      }
    }
    if ( v7 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
    {
      v40 = a1 + 2;
      if ( a1[2] != *((struct tagWND **)v7 + 2) )
      {
        v41 = 1;
        if ( v73 )
        {
          if ( (unsigned int)Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline() )
          {
            LODWORD(v72) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1280);
            v40 = a1 + 2;
          }
          v41 = 32769;
        }
        zzzAttachThreadInput(*v40, *((struct tagTHREADINFO **)v7 + 2), v41);
      }
    }
  }
  v42 = v63;
  if ( v7 == v63 || (struct tagWND *)v24 == v63 )
  {
    v43 = 21;
  }
  else
  {
    v43 = 5;
  }
  if ( _bittest((const signed __int32 *)(v24 + 380), 0x13u) || _bittest((const signed __int32 *)a1 + 95, 0x13u) )
  {
    v44 = a1[5];
    v45 = *((_DWORD *)v44 + 72);
    if ( (v45 & 0xF) == 2 && (v45 & 0xF0) == 0x10 )
    {
      *((_DWORD *)a1 + 95) &= ~0x80000u;
    }
    *((_DWORD *)v44 + 58) &= ~0x400u;
    v43 |= 0x20u;
  }
  if ( !IsTopLevelWindow((__int64)a1) && v7 )
  {
    LOBYTE(v46) = *(_WORD *)(*((_QWORD *)v7 + 5) + 286LL) != v47;
  }
  SetDeferredDpiStateForWindowAndChildren((__int64 *)a1, v46, 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v65);
  zzzEndDeferWinEventNotify();
  if ( GetStyleWindow((__int64)a1[13], 2818) )
  {
    xxxTurnOffCompositing(a1, 0LL);
  }
  xxxWindowEvent(0x800Fu, (struct tagWND *)a1, 0, 0, 1);
  if ( !v7 || (struct tagWND *)v24 == DesktopWindow || v7 == DesktopWindow )
  {
    v48 = 0LL;
  }
  else if ( *(_QWORD *)(*(_QWORD *)(v24 + 40) + 256LL) == *(_QWORD *)(*((_QWORD *)v7 + 5) + 256LL) )
  {
    v48 = v60;
  }
  else
  {
    v48 = BuildWindowListWithDpiBoundaryInfo((struct tagWND *)a1, (struct tagWND *)v24, 0LL, &v71);
    if ( v71 )
    {
      goto LABEL_110;
    }
  }
  xxxSetWindowPos((struct tagWND *)a1, 0, 0, v43);
LABEL_110:
  v49 = a1[13];
  if ( !v49
    || (((unsigned __int8)*((_DWORD *)a1[5] + 72) ^ *(_BYTE *)(*((_QWORD *)v49 + 5) + 288LL)) & 0xF) == 0
    || v49 == DesktopWindow
    || v49 == v42
    || IsChildWindowDpiIsolationEnabled((struct tagWND *)a1, v49) )
  {
    xxxInheritWindowMonitor((struct tagWND *)a1, 0LL, 0);
  }
  else
  {
    xxxForceUpdateProcessDpiAwarenessContext((struct tagWND *)a1, *(_DWORD *)(*((_QWORD *)a1[13] + 5) + 288LL));
  }
  if ( v48 )
  {
    xxxUpdateWindowPositionsForDpiBoundaryChange(v48);
    FreeListFree(v48);
  }
  if ( v62 )
  {
    W32GetUserSessionState(v51);
    LOBYTE(v52) = 1;
    xxxShowWindowEx((const struct tagWND *)a1, v52, 0);
  }
  v53 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v61, v50);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v54);
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v68, v55);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v61, v56);
  return (struct tagWND *)v53;
}
