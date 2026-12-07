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
  __int64 v6; // r13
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
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  struct tagWND *v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r15
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  struct tagWND *i; // rbx
  int v41; // eax
  int v42; // ebx
  volatile signed __int32 *v43; // rbx
  _KTHREAD *v44; // rcx
  unsigned int ThreadId; // eax
  __int64 v46; // rdx
  char v47; // r12
  struct tagWND *j; // rdx
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 NonChildAncestor; // rax
  __int64 v55; // r9
  __int64 v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rdx
  struct tagWND *v76; // r15
  WPP_TRACE_CONTROL_BLOCK *v77; // rcx
  char v78; // r12
  __int64 v79; // rbx
  void *v80; // r9
  const char *v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rbx
  void *v85; // rax
  WPP_TRACE_CONTROL_BLOCK *v86; // rcx
  char v87; // r15
  char v88; // r12
  __int64 v89; // rax
  char v90; // r15
  char v91; // r12
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v94; // [rsp+60h] [rbp-A0h]
  struct tagWND *v95; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v96; // [rsp+70h] [rbp-90h]
  unsigned int v97; // [rsp+74h] [rbp-8Ch]
  int v98; // [rsp+78h] [rbp-88h]
  __int64 v99[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v100[2]; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR v101[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v102; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR v104[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v105; // [rsp+E0h] [rbp-20h]
  __int64 v106; // [rsp+F0h] [rbp-10h]
  ULONG_PTR v107[3]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v108[10]; // [rsp+110h] [rbp+10h] BYREF

  v105 = 0LL;
  v106 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v94 = -1LL;
  v5 = PtiCurrent();
  v6 = *(_QWORD *)a1;
  v7 = (__int64)v5;
  v8 = 1;
  v98 = a3 & 0x80;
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
  v95 = v15;
  if ( a1 == v15 )
  {
    if ( (*(_BYTE *)(v13 + 18) & 0x10) == 0 )
    {
      v86 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & v11) == 0
        || (v90 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v90 = 0;
      }
      v91 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v90 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v90,
          v91,
          *(void **)(UserSessionState + 56744),
          4u,
          2u,
          0xEu,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
          v6);
      }
      goto LABEL_118;
    }
LABEL_104:
    v86 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & v11) == 0
      || (v87 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v87 = 0;
    }
    v88 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v87 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v89 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v87,
        v88,
        *(void **)(v89 + 56744),
        4u,
        2u,
        0xDu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v6);
    }
LABEL_118:
    *(_DWORD *)(*(_QWORD *)(v7 + 472) + 500LL) &= ~0x8000u;
    if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v86, v16) + 21056) + 7004LL) & 1) != 0
      && xxxSendTransformableMessageTimeout(a1, 0x30Fu, 0, 0, 0LL, 1, 1) )
    {
      if ( !v6 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 912);
      }
      xxxSendNotifyMessage(-1LL, 784LL, v6, 0LL, 1);
    }
    goto LABEL_84;
  }
  if ( (*(_BYTE *)(v13 + 18) & 0x10) != 0 )
  {
    goto LABEL_104;
  }
  v17 = *(_QWORD *)(v7 + 512);
  v99[0] = v10;
  v99[1] = v6;
  if ( ((*(_BYTE *)(v7 + 728) | *(_BYTE *)(*(_QWORD *)v17 + 16LL)) & 0x40) != 0
    && (unsigned int)xxxCallHook(5LL, v6, (__int64)v99, 5) )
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
    v100[1] = *(_QWORD *)(v18 + 144);
    v100[0] = v18 + 152;
    HMAssignmentLock((__int64)v100, 0LL);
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
    Win32HM_LockIntoThread<0>(v7, (__int64)v22, v101);
    if ( !anonymous_namespace_::xxxSendNCActivateMessage(
            v22,
            (unsigned __int64)(*(_BYTE *)(*((_QWORD *)v22 + 5) + 31LL) & 0x20) << 16) )
    {
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v101, v27);
      goto LABEL_2;
    }
    SetOrClrWF(1, a1, 0x210u, 1);
    Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
      BugCheckParameter2,
      v6,
      (__int64)lambda_74fc1e22101fb496760f58e758191252_::_lambda_invoker_cdecl_);
    xxxSendTransformableMessageTimeout(v22, 6u, 0, 0, 0LL, 1, 1);
    SetOrClrWF(0, a1, 0x210u, 1);
    Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 0);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v101, v28);
    v9 = a3 & 2;
  }
  v29 = *(_QWORD *)(v7 + 472);
  v30 = *(struct tagWND **)(v29 + 144);
  if ( *(struct tagWND **)(v29 + 152) != v30 || v95 != v30 )
  {
    if ( v94 != -1 )
    {
      *((_QWORD *)PtiCurrent() + 48) = BugCheckParameter2[0];
    }
    return 0;
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 || *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) != v29 )
  {
LABEL_2:
    Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 1);
    return 0;
  }
  if ( !v30 )
  {
    *(_DWORD *)(v29 + 500) &= ~0x800u;
  }
  tagQ::SetActiveWindow(*(_QWORD *)(v7 + 472), (__int64)a1);
  v33 = W32GetUserSessionState(v32, v31);
  v34 = *(_QWORD *)(v7 + 472);
  if ( v34 == *(_QWORD *)(v33 + 20064) )
  {
    anonymous_namespace_::OnForegroundWindowChanged(*(__int64 **)(v34 + 152), (__int64 *)a1);
  }
  SetOrClrWF(1, a1, 0x210u, 1);
  Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
    BugCheckParameter2,
    v6,
    (__int64)lambda_74fc1e22101fb496760f58e758191252_::_lambda_invoker_cdecl_);
  xxxWindowEvent(3u, a1, 0, 0, 1);
  anonymous_namespace_::RemoveEventMessage(*(_QWORD *)(v7 + 472), 6, 5);
  v35 = *(_QWORD *)(*(_QWORD *)(v7 + 472) + 152LL);
  Win32HM_LockIntoThread<1>(v7, v35, (__int64 *)BugCheckParameter3);
  v39 = *(_QWORD *)(W32GetUserSessionState(v37, v36) + 21056);
  if ( (*(_DWORD *)(v39 + 7004) & 1) != 0 && xxxSendTransformableMessageTimeout(a1, 0x30Fu, 0, 0, 0LL, 1, 1) )
  {
    xxxSendNotifyMessage(-1LL, 784LL, v6, 0LL, 1);
  }
  if ( !v9 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
  {
    for ( i = *(struct tagWND **)(GetDesktopWindow((__int64)a1) + 112);
          i && (*(_BYTE *)(*((_QWORD *)i + 5) + 31LL) & 0x10) == 0;
          i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      ;
    }
    if ( a1 != i || v35 && !(unsigned int)IsVisible(v35) )
    {
      if ( (a3 & 4) == 0 || (v39 = *(_QWORD *)(W32GetUserSessionState(v39, v38) + 20064), v39 == *(_QWORD *)(v7 + 472)) )
      {
        v41 = 19;
        if ( a1 != i )
        {
          v41 = 3;
        }
        v42 = v41 | 0x1000000;
        if ( (a3 & 0x100) == 0 )
        {
          v42 = v41;
        }
        xxxSetWindowPos(a1, 0, 0, v42);
        if ( (v42 & 0x10) == 0 )
        {
          TraceLoggingProcessUsageDataAggregationHelper(a1);
        }
      }
    }
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 536), 0, 0) & 0x200) != 0
    || v35 && *(_QWORD *)(v35 + 16) == *((_QWORD *)a1 + 2) )
  {
    v47 = 0;
  }
  else
  {
    v97 = 0;
    if ( v35 )
    {
      v43 = *(volatile signed __int32 **)(v35 + 16);
      _InterlockedOr(v43 + 134, 0x200u);
      v44 = *(_KTHREAD **)v7;
      v95 = (struct tagWND *)v43;
      ThreadId = (unsigned int)PsGetThreadId(v44);
      v97 &= 0xFFFFFFFC;
      v96 = ThreadId;
      Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v107, (struct _W32THREAD *)v43);
      xxxSendActivateAppMessage((const struct tagAAS *)&v95);
      _InterlockedAnd(v43 + 134, 0xFFFFFDFF);
      LOBYTE(v46) = 1;
      Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v107, v46);
    }
    _InterlockedOr((volatile signed __int32 *)(v7 + 536), 0x200u);
    v95 = (struct tagWND *)*((_QWORD *)a1 + 2);
    v47 = 1;
    v96 = a2;
    v97 = v97 & 0xFFFFFFFC | 1;
    xxxSendActivateAppMessage((const struct tagAAS *)&v95);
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
    v102 = *(_OWORD *)LockPointer(v108, (__int64)j + 200, (__int64)a1);
    HMAssignmentLock((__int64)&v102, 0LL);
  }
  v49 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) == *(_QWORD *)(W32GetUserSessionState(v39, v38) + 20064);
  v50 = *(_QWORD *)(*(_QWORD *)(v7 + 472) + 144LL);
  if ( v50 )
  {
    v49 |= (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v50 + 40) + 31LL) & 0x20) << 16;
  }
  anonymous_namespace_::xxxSendNCActivateMessage(a1, v49);
  xxxSendTransformableMessageTimeout(a1, 6u, 0, 0, 0LL, 1, 1);
  anonymous_namespace_::xxxUpdateTray(a1);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v51);
  SetOrClrWF(0, a1, 0x101u, 1);
  if ( v98 )
  {
    v53 = *(_QWORD *)(v7 + 472);
    if ( (*(_DWORD *)(v53 + 500) & 0x800) == 0 )
    {
      NonChildAncestor = GetNonChildAncestor(*(_QWORD *)(v53 + 136));
      if ( v55 != NonChildAncestor )
      {
        v56 = 0LL;
        if ( v55 && (*(_BYTE *)(*(_QWORD *)(v55 + 40) + 31LL) & 0x20) == 0 )
        {
          v56 = v55;
        }
        Win32HM_LockIntoThread<1>(v7, v55, (__int64 *)v104);
        anonymous_namespace_::xxxSendFocusMessages(v7, v56);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v104, v57);
      }
    }
  }
  *(_DWORD *)(*(_QWORD *)(v7 + 472) + 500LL) |= 0x40u;
  if ( *(_QWORD *)(W32GetUserSessionState(v53, v52) + 50336) )
  {
    v66 = *(_QWORD *)(W32GetUserSessionState(v59, v58) + 50336);
    if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != v66 )
    {
      v67 = W32GetUserSessionState(v66, v65);
      CInputGlobals::UpdateLastInputTime(
        *(_QWORD *)(v67 + 3056),
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        8LL);
      v70 = *(_QWORD *)(W32GetUserSessionState(v69, v68) + 50336);
      *(_DWORD *)(v70 + 12) &= ~0x400000u;
      v73 = *(_QWORD *)(W32GetUserSessionState(v70, v71) + 50336);
      if ( *(_QWORD *)(v73 + 344) )
      {
        v74 = W32GetUserSessionState(v73, v72);
        ForegroundBoost::SetForegroundPriority(*(_QWORD *)(*(_QWORD *)(v74 + 50336) + 344LL), 1LL, 8LL);
      }
    }
  }
  else
  {
    v61 = *(_QWORD *)(W32GetUserSessionState(v59, v58) + 20328);
    if ( *(_QWORD *)(v7 + 496) == v61 && !*(_DWORD *)(W32GetUserSessionState(v61, v60) + 20248) )
    {
      v64 = W32GetUserSessionState(v63, v62);
      CInputGlobals::UpdateLastInputTime(
        *(_QWORD *)(v64 + 3056),
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        8LL);
    }
  }
  if ( v47 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v7 + 536), 0xFFFFFDFF);
  }
  SetOrClrWF(0, a1, 0x210u, 1);
  Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 0);
LABEL_84:
  v76 = *(struct tagWND **)(*(_QWORD *)(v7 + 472) + 144LL);
  v77 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v8 = 0;
  }
  v78 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v79 = *(_QWORD *)a1;
    v80 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v75) + 56744);
    v81 = "Activated";
    if ( v76 != a1 )
    {
      v81 = "Not Active";
    }
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v8,
      v78,
      v80,
      4u,
      2u,
      0xFu,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v79,
      v81);
  }
  if ( v76 == a1 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 0x10) == 0 )
  {
    v83 = *(_QWORD *)(W32GetUserSessionState(v77, v75) + 20328);
    if ( (*(_DWORD *)(v83 + 48) & 0x400) != 0
      && *(_QWORD *)(v7 + 472) == *(_QWORD *)(W32GetUserSessionState(v83, v82) + 20064) )
    {
      v84 = *(_QWORD *)a1;
      v85 = (void *)ReferenceDwmApiPort();
      DwmAsyncNotifyForegroundChange(v85, v84);
    }
  }
  if ( v94 != -1 )
  {
    *((_QWORD *)PtiCurrent() + 48) = BugCheckParameter2[0];
  }
  return v76 == a1;
}
