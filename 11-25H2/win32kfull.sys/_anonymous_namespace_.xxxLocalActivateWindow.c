/*
 * XREFs of _anonymous_namespace_::xxxLocalActivateWindow
 * Callers:
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxTrackingActivateWindow@@YA_NPEAUtagWND@@@Z
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0Win32RawLockedW32Thread@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndLastActive@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TraceLoggingProcessUsageDataAggregationHelper@@YAXQEAUtagWND@@@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@X$0A@$0A@$00$00@@AEAAX_N0@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxInterceptActivate@WindowActions@@YAXPEAUtagWND@@_N1@Z
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     _anonymous_namespace_::OnForegroundWindowChanged
 *     _anonymous_namespace_::RemoveEventMessage
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     _anonymous_namespace_::xxxUpdateTray
 *     _GetDesktopWindow
 *     DwmAsyncNotifyForegroundChange
 *     GetNonChildAncestor
 *     IsVisible
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qs
 *     xxxSendNotifyMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 *     xxxWindowEvent
 */

bool __fastcall anonymous_namespace_::xxxLocalActivateWindow(struct tagWND *a1, unsigned int a2, __int16 a3)
{
  struct tagTHREADINFO *v5; // rax
  ULONG_PTR *v6; // r13
  __int64 v7; // r14
  char v8; // si
  int v9; // ebx
  unsigned int v10; // r9d
  unsigned __int8 v11; // r10
  __int64 v13; // rcx
  struct tagWND *v14; // rdx
  struct tagWND *v15; // rax
  WPP_TRACE_CONTROL_BLOCK **v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  struct tagWND *v22; // r15
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rbx
  unsigned __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  struct tagWND *v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  ULONG_PTR **v36; // r15
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  struct tagWND *i; // rbx
  int v42; // eax
  int v43; // ebx
  volatile signed __int32 *v44; // rbx
  _KTHREAD *v45; // rcx
  unsigned int ThreadId; // eax
  __int64 v47; // rdx
  char v48; // r12
  struct tagWND *j; // rdx
  ULONG_PTR *v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rax
  unsigned __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 NonChildAncestor; // rax
  __int64 v59; // r9
  __int64 v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rdx
  struct tagWND *v80; // r15
  WPP_TRACE_CONTROL_BLOCK *v81; // rcx
  char v82; // r12
  ULONG_PTR *v83; // rbx
  void *v84; // r9
  const char *v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rbx
  void *v91; // rax
  WPP_TRACE_CONTROL_BLOCK *v92; // rcx
  char v93; // r15
  char v94; // r12
  __int64 v95; // rax
  char v96; // r15
  char v97; // r12
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v100; // [rsp+60h] [rbp-A0h]
  struct tagWND *v101; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v102; // [rsp+70h] [rbp-90h]
  unsigned int v103; // [rsp+74h] [rbp-8Ch]
  int v104; // [rsp+78h] [rbp-88h]
  __int64 v105[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v106[2]; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR v107[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v108; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR v110[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v111; // [rsp+E0h] [rbp-20h]
  __int64 v112; // [rsp+F0h] [rbp-10h]
  ULONG_PTR v113[3]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v114[10]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v116; // [rsp+188h] [rbp+88h]

  v111 = 0LL;
  v112 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v100 = -1LL;
  v5 = PtiCurrent();
  v6 = *(ULONG_PTR **)a1;
  v7 = (__int64)v5;
  v8 = 1;
  v104 = a3 & 0x80;
  v116 = a3 & 1;
  v9 = a3 & 2;
  if ( a1 == (struct tagWND *)GetDesktopWindow((__int64)a1) )
  {
    goto LABEL_2;
  }
  v13 = *((_QWORD *)a1 + 5);
  if ( *(char *)(v13 + 19) < 0 )
  {
    goto LABEL_2;
  }
  v14 = *(struct tagWND **)(v7 + 472);
  if ( *(struct tagWND **)(*((_QWORD *)a1 + 2) + 472LL) != v14 )
  {
    goto LABEL_2;
  }
  if ( (a3 & 0x100) == 0 && (*((_DWORD *)a1 + 96) & 0x10) != 0 )
  {
    LOBYTE(v14) = v10;
    WindowActions::xxxInterceptActivate(a1, v14, v9 == 0);
    return 1;
  }
  v15 = (struct tagWND *)*((_QWORD *)v14 + 18);
  v16 = &WPP_GLOBAL_Control;
  v101 = v15;
  if ( a1 == v15 )
  {
    if ( (*(_BYTE *)(v13 + 18) & 0x10) == 0 )
    {
      v92 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & v11) == 0
        || (v96 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v96 = 0;
      }
      v97 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v96 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v96,
          v97,
          *(void **)(UserSessionState + 56744),
          4u,
          2u,
          0xEu,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
          v6);
      }
      goto LABEL_122;
    }
LABEL_108:
    v92 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & v11) == 0
      || (v93 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v93 = 0;
    }
    v94 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v93 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v95 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v93,
        v94,
        *(void **)(v95 + 56744),
        4u,
        2u,
        0xDu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v6);
    }
LABEL_122:
    *(_DWORD *)(*(_QWORD *)(v7 + 472) + 500LL) &= ~0x8000u;
    if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v92, v16) + 21056) + 7004LL) & 1) != 0
      && xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 783LL, 0LL, 0LL, 0, 0, 0LL, 1, 1) )
    {
      if ( !v6 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 912);
      }
      xxxSendNotifyMessage((struct tagTHREADINFO **)0xFFFFFFFFFFFFFFFFLL, 0x310uLL, (HDC)v6, 0LL, 1);
    }
    goto LABEL_88;
  }
  if ( (*(_BYTE *)(v13 + 18) & 0x10) != 0 )
  {
    goto LABEL_108;
  }
  v17 = *(_QWORD *)(v7 + 512);
  v105[0] = v10;
  v105[1] = (__int64)v6;
  if ( ((*(_BYTE *)(v7 + 728) | *(_BYTE *)(*(_QWORD *)v17 + 16LL)) & 0x40) != 0
    && (unsigned int)xxxCallHook(5LL, (__int64)v6, (__int64)v105, 5) )
  {
    goto LABEL_2;
  }
  *(_DWORD *)(*(_QWORD *)(v7 + 472) + 500LL) &= ~0x8000u;
  v18 = *(_QWORD *)(v7 + 472);
  v19 = *(_QWORD *)(v18 + 144);
  if ( v19 && *(char *)(*(_QWORD *)(v19 + 40) + 19LL) < 0 )
  {
    tagQ::SetActiveWindow(v18, 0LL);
  }
  else
  {
    v106[1] = *(_QWORD *)(v18 + 144);
    v106[0] = v18 + 152;
    HMAssignmentLock((__int64)v106, 0LL);
  }
  v22 = *(struct tagWND **)(*(_QWORD *)(v7 + 472) + 144LL);
  if ( v22 )
  {
    v23 = W32GetUserSessionState(v21, v20);
    v26 = *(_QWORD *)(v7 + 472);
    if ( v26 == *(_QWORD *)(v23 + 20064) )
    {
      *(_QWORD *)(W32GetUserSessionState(v25, v24) + 20072) = v26;
    }
    Win32HM_LockIntoThread<0>(v7, (__int64)v22, v107);
    v27 = (unsigned __int64)(*(_BYTE *)(*((_QWORD *)v22 + 5) + 31LL) & 0x20) << 16;
    if ( !anonymous_namespace_::xxxSendNCActivateMessage(v22, v27) )
    {
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v107, v28);
      goto LABEL_2;
    }
    SetOrClrWF(1, a1, 0x210u, 1);
    Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
      BugCheckParameter2,
      (ULONG_PTR)v6,
      (__int64)lambda_74fc1e22101fb496760f58e758191252_::_lambda_invoker_cdecl_);
    xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)v22, 6LL, v27, v6, 0, 0, 0LL, 1, 1);
    SetOrClrWF(0, a1, 0x210u, 1);
    Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 0);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v107, v29);
    v9 = a3 & 2;
  }
  v30 = *(_QWORD *)(v7 + 472);
  v31 = *(struct tagWND **)(v30 + 144);
  if ( *(struct tagWND **)(v30 + 152) != v31 || v101 != v31 )
  {
    if ( v100 != -1 )
    {
      *((_QWORD *)PtiCurrent() + 48) = BugCheckParameter2[0];
    }
    return 0;
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 || *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) != v30 )
  {
LABEL_2:
    Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 1);
    return 0;
  }
  if ( !v31 )
  {
    *(_DWORD *)(v30 + 500) &= ~0x800u;
  }
  tagQ::SetActiveWindow(*(_QWORD *)(v7 + 472), (__int64)a1);
  v34 = W32GetUserSessionState(v33, v32);
  v35 = *(_QWORD *)(v7 + 472);
  if ( v35 == *(_QWORD *)(v34 + 20064) )
  {
    anonymous_namespace_::OnForegroundWindowChanged(*(__int64 **)(v35 + 152), (__int64 *)a1);
  }
  SetOrClrWF(1, a1, 0x210u, 1);
  Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
    BugCheckParameter2,
    (ULONG_PTR)v6,
    (__int64)lambda_74fc1e22101fb496760f58e758191252_::_lambda_invoker_cdecl_);
  xxxWindowEvent(3u, a1, 0, 0, 1);
  anonymous_namespace_::RemoveEventMessage(*(_QWORD *)(v7 + 472), 6, 5);
  v36 = *(ULONG_PTR ***)(*(_QWORD *)(v7 + 472) + 152LL);
  Win32HM_LockIntoThread<1>(v7, (__int64)v36, (__int64 *)BugCheckParameter3);
  v40 = *(_QWORD *)(W32GetUserSessionState(v38, v37) + 21056);
  if ( (*(_DWORD *)(v40 + 7004) & 1) != 0
    && xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 783LL, 0LL, 0LL, 0, 0, 0LL, 1, 1) )
  {
    xxxSendNotifyMessage((struct tagTHREADINFO **)0xFFFFFFFFFFFFFFFFLL, 0x310uLL, (HDC)v6, 0LL, 1);
  }
  if ( !v9 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
  {
    for ( i = *(struct tagWND **)(GetDesktopWindow((__int64)a1) + 112);
          i && (*(_BYTE *)(*((_QWORD *)i + 5) + 31LL) & 0x10) == 0;
          i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      ;
    }
    if ( a1 != i || v36 && !(unsigned int)IsVisible((__int64)v36) )
    {
      if ( (a3 & 4) == 0 || (v40 = *(_QWORD *)(W32GetUserSessionState(v40, v39) + 20064), v40 == *(_QWORD *)(v7 + 472)) )
      {
        v42 = 19;
        if ( a1 != i )
        {
          v42 = 3;
        }
        v43 = v42 | 0x1000000;
        if ( (a3 & 0x100) == 0 )
        {
          v43 = v42;
        }
        xxxSetWindowPos(a1, 0LL, 0, 0, 0, 0, v43);
        if ( (v43 & 0x10) == 0 )
        {
          TraceLoggingProcessUsageDataAggregationHelper(a1);
        }
      }
    }
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 536), 0, 0) & 0x200) != 0
    || v36 && v36[2] == *((ULONG_PTR **)a1 + 2) )
  {
    v48 = 0;
  }
  else
  {
    v103 = 0;
    if ( v36 )
    {
      v44 = (volatile signed __int32 *)v36[2];
      _InterlockedOr(v44 + 134, 0x200u);
      v45 = *(_KTHREAD **)v7;
      v101 = (struct tagWND *)v44;
      ThreadId = (unsigned int)PsGetThreadId(v45);
      v103 &= 0xFFFFFFFC;
      v102 = ThreadId;
      Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v113, (struct _W32THREAD *)v44);
      xxxSendActivateAppMessage((const struct tagAAS *)&v101);
      _InterlockedAnd(v44 + 134, 0xFFFFFDFF);
      LOBYTE(v47) = 1;
      Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v113, v47);
    }
    _InterlockedOr((volatile signed __int32 *)(v7 + 536), 0x200u);
    v101 = (struct tagWND *)*((_QWORD *)a1 + 2);
    v48 = 1;
    v102 = a2;
    v103 = v103 & 0xFFFFFFFC | 1;
    xxxSendActivateAppMessage((const struct tagAAS *)&v101);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x40) != 0 )
  {
    SetOrClrWF(1, a1, 0x101u, 1);
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) >= 0 )
  {
    for ( j = a1; *((_QWORD *)j + 15); j = (struct tagWND *)*((_QWORD *)j + 15) )
    {
      ;
    }
    v108 = *(_OWORD *)LockPointer(v114, (__int64)j + 200, (__int64)a1);
    HMAssignmentLock((__int64)&v108, 0LL);
  }
  v50 = 0LL;
  if ( v36 )
  {
    v50 = *v36;
  }
  v51 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) == *(_QWORD *)(W32GetUserSessionState(v40, v39) + 20064);
  v52 = *(_QWORD *)(*(_QWORD *)(v7 + 472) + 144LL);
  if ( v52 )
  {
    v51 |= (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v52 + 40) + 31LL) & 0x20) << 16;
  }
  anonymous_namespace_::xxxSendNCActivateMessage(a1, v51);
  v53 = v116 + 1LL;
  v54 = *(_QWORD *)(*(_QWORD *)(v7 + 472) + 144LL);
  if ( v54 )
  {
    v53 |= (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v54 + 40) + 31LL) & 0x20) << 16;
  }
  xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 6LL, v53, v50, 0, 0, 0LL, 1, 1);
  anonymous_namespace_::xxxUpdateTray(a1);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v55);
  SetOrClrWF(0, a1, 0x101u, 1);
  if ( v104 )
  {
    v57 = *(_QWORD *)(v7 + 472);
    if ( (*(_DWORD *)(v57 + 500) & 0x800) == 0 )
    {
      NonChildAncestor = GetNonChildAncestor(*(_QWORD *)(v57 + 136));
      if ( v59 != NonChildAncestor )
      {
        v60 = 0LL;
        if ( v59 && (*(_BYTE *)(*(_QWORD *)(v59 + 40) + 31LL) & 0x20) == 0 )
        {
          v60 = v59;
        }
        Win32HM_LockIntoThread<1>(v7, v59, (__int64 *)v110);
        anonymous_namespace_::xxxSendFocusMessages(v7, v60);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v110, v61);
      }
    }
  }
  *(_DWORD *)(*(_QWORD *)(v7 + 472) + 500LL) |= 0x40u;
  if ( *(_QWORD *)(W32GetUserSessionState(v57, v56) + 50336) )
  {
    v70 = *(_QWORD *)(W32GetUserSessionState(v63, v62) + 50336);
    if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != v70 )
    {
      v71 = W32GetUserSessionState(v70, v69);
      CInputGlobals::UpdateLastInputTime(
        *(_QWORD *)(v71 + 3056),
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        8LL);
      v74 = *(_QWORD *)(W32GetUserSessionState(v73, v72) + 50336);
      *(_DWORD *)(v74 + 12) &= ~0x400000u;
      v77 = *(_QWORD *)(W32GetUserSessionState(v74, v75) + 50336);
      if ( *(_QWORD *)(v77 + 344) )
      {
        v78 = W32GetUserSessionState(v77, v76);
        ForegroundBoost::SetForegroundPriority(*(_QWORD *)(*(_QWORD *)(v78 + 50336) + 344LL), 1LL, 8LL);
      }
    }
  }
  else
  {
    v65 = *(_QWORD *)(W32GetUserSessionState(v63, v62) + 20328);
    if ( *(_QWORD *)(v7 + 496) == v65 && !*(_DWORD *)(W32GetUserSessionState(v65, v64) + 20248) )
    {
      v68 = W32GetUserSessionState(v67, v66);
      CInputGlobals::UpdateLastInputTime(
        *(_QWORD *)(v68 + 3056),
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        8LL);
    }
  }
  if ( v48 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v7 + 536), 0xFFFFFDFF);
  }
  SetOrClrWF(0, a1, 0x210u, 1);
  Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 0);
LABEL_88:
  v80 = *(struct tagWND **)(*(_QWORD *)(v7 + 472) + 144LL);
  v81 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v8 = 0;
  }
  v82 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v83 = *(ULONG_PTR **)a1;
    v84 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v79) + 56744);
    v85 = "Activated";
    if ( v80 != a1 )
    {
      v85 = "Not Active";
    }
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v8,
      v82,
      v84,
      4u,
      2u,
      0xFu,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      (char)v83,
      v85);
  }
  if ( v80 == a1 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 0x10) == 0 )
  {
    v87 = *(_QWORD *)(W32GetUserSessionState(v81, v79) + 20328);
    if ( (*(_DWORD *)(v87 + 48) & 0x400) != 0 )
    {
      v89 = *(_QWORD *)(W32GetUserSessionState(v87, v86) + 20064);
      if ( *(_QWORD *)(v7 + 472) == v89 )
      {
        v90 = *(_QWORD *)a1;
        v91 = (void *)ReferenceDwmApiPort(v89, v88);
        DwmAsyncNotifyForegroundChange(v91, v90);
      }
    }
  }
  if ( v100 != -1 )
  {
    *((_QWORD *)PtiCurrent() + 48) = BugCheckParameter2[0];
  }
  return v80 == a1;
}
