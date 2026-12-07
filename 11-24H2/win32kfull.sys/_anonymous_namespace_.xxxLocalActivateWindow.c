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

bool __fastcall anonymous_namespace_::xxxLocalActivateWindow(struct tagWND *a1, __int64 a2, __int16 a3)
{
  struct tagTHREADINFO *v5; // rax
  unsigned __int64 v6; // r13
  __int64 v7; // r14
  char v8; // si
  int v9; // ebx
  struct tagWND *v10; // rdx
  unsigned int v11; // r9d
  unsigned __int8 v12; // r10
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct tagWND *v19; // r15
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r15
  __int64 v30; // rcx
  __int64 v31; // rcx
  struct tagWND *i; // rbx
  int v33; // eax
  int v34; // ebx
  __int64 v35; // rdx
  volatile signed __int32 *v36; // rbx
  _KTHREAD *v37; // rcx
  unsigned int ThreadId; // eax
  __int64 v39; // rdx
  char v40; // r12
  struct tagWND *j; // rdx
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 NonChildAncestor; // rax
  __int64 v47; // r9
  __int64 v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rdx
  struct tagWND *v61; // r15
  WPP_TRACE_CONTROL_BLOCK *v62; // rcx
  char v63; // r12
  unsigned __int64 v64; // rbx
  void *v65; // r9
  const char *v66; // rax
  __int64 v67; // rbx
  void *v68; // rax
  struct tagTHREADINFO *v69; // rax
  struct tagTHREADINFO *v70; // rax
  WPP_TRACE_CONTROL_BLOCK *v71; // rcx
  char v72; // r15
  char v73; // r12
  __int64 v74; // rax
  char v75; // r15
  char v76; // r12
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v79; // [rsp+60h] [rbp-A0h]
  struct tagWND *v80; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v81; // [rsp+70h] [rbp-90h]
  unsigned int v82; // [rsp+74h] [rbp-8Ch]
  int v83; // [rsp+78h] [rbp-88h]
  __int64 v84[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v85[2]; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR v86[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v87; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR v89[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v90; // [rsp+E0h] [rbp-20h]
  __int64 v91; // [rsp+F0h] [rbp-10h]
  ULONG_PTR v92[3]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v93[10]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v94; // [rsp+178h] [rbp+78h]

  v94 = a2;
  v90 = 0LL;
  v91 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v79 = -1LL;
  v5 = PtiCurrent((__int64)a1, a2);
  v6 = *(_QWORD *)a1;
  v7 = (__int64)v5;
  v8 = 1;
  v83 = a3 & 0x80;
  v9 = a3 & 2;
  if ( a1 == (struct tagWND *)GetDesktopWindow((__int64)a1) )
  {
    goto LABEL_2;
  }
  v14 = *((_QWORD *)a1 + 5);
  if ( *(char *)(v14 + 19) < 0 )
  {
    goto LABEL_2;
  }
  v10 = *(struct tagWND **)(v7 + 472);
  if ( *(struct tagWND **)(*((_QWORD *)a1 + 2) + 472LL) != v10 )
  {
    goto LABEL_2;
  }
  if ( (a3 & 0x100) == 0 && (*((_DWORD *)a1 + 96) & 0x10) != 0 )
  {
    LOBYTE(v10) = v11;
    WindowActions::xxxInterceptActivate(a1, v10, v9 == 0);
    return 1;
  }
  v80 = (struct tagWND *)*((_QWORD *)v10 + 18);
  if ( a1 == v80 )
  {
    if ( (*(_BYTE *)(v14 + 18) & 0x10) == 0 )
    {
      v71 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & v12) == 0
        || (v75 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v75 = 0;
      }
      v76 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v75 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v75,
          v76,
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
    v71 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & v12) == 0
      || (v72 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v72 = 0;
    }
    v73 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v72 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v74 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v72,
        v73,
        *(void **)(v74 + 56744),
        4u,
        2u,
        0xDu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v6);
    }
LABEL_118:
    *(_DWORD *)(*(_QWORD *)(v7 + 472) + 500LL) &= ~0x8000u;
    if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v71) + 21056) + 7004LL) & 1) != 0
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
  if ( (*(_BYTE *)(v14 + 18) & 0x10) != 0 )
  {
    goto LABEL_104;
  }
  v15 = *(_QWORD *)(v7 + 512);
  v84[0] = v11;
  v84[1] = v6;
  if ( ((*(_BYTE *)(v7 + 728) | *(_BYTE *)(*(_QWORD *)v15 + 16LL)) & 0x40) != 0
    && (unsigned int)xxxCallHook(5, v6, (__int64)v84, 5) )
  {
    goto LABEL_2;
  }
  *(_DWORD *)(*(_QWORD *)(v7 + 472) + 500LL) &= ~0x8000u;
  v16 = *(_QWORD *)(v7 + 472);
  v17 = *(_QWORD *)(v16 + 144);
  if ( v17 && *(char *)(*(_QWORD *)(v17 + 40) + 19LL) < 0 )
  {
    tagQ::SetActiveWindow(v16, 0LL);
  }
  else
  {
    v85[1] = *(_QWORD *)(v16 + 144);
    v85[0] = v16 + 152;
    HMAssignmentLock((__int64)v85, 0LL);
  }
  v19 = *(struct tagWND **)(*(_QWORD *)(v7 + 472) + 144LL);
  if ( v19 )
  {
    v20 = W32GetUserSessionState(v18);
    v22 = *(_QWORD *)(v7 + 472);
    if ( v22 == *(_QWORD *)(v20 + 20064) )
    {
      *(_QWORD *)(W32GetUserSessionState(v21) + 20072) = v22;
    }
    Win32HM_LockIntoThread<0>(v7, (__int64)v19, v86);
    if ( !anonymous_namespace_::xxxSendNCActivateMessage(
            v19,
            (unsigned __int64)(*(_BYTE *)(*((_QWORD *)v19 + 5) + 31LL) & 0x20) << 16) )
    {
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v86, v23);
      goto LABEL_2;
    }
    SetOrClrWF(1, a1, 0x210u, 1);
    Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
      BugCheckParameter2,
      v6,
      (__int64)lambda_74fc1e22101fb496760f58e758191252_::_lambda_invoker_cdecl_);
    xxxSendTransformableMessageTimeout(v19, 6u, 0, 0, 0LL, 1, 1);
    SetOrClrWF(0, a1, 0x210u, 1);
    Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 0LL);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v86, v24);
    v9 = a3 & 2;
  }
  v25 = *(_QWORD *)(v7 + 472);
  v10 = *(struct tagWND **)(v25 + 144);
  if ( *(struct tagWND **)(v25 + 152) != v10 || v80 != v10 )
  {
    if ( v79 != -1 )
    {
      v70 = PtiCurrent(v25, (__int64)v10);
      *((_QWORD *)v70 + 48) = BugCheckParameter2[0];
    }
    return 0;
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 || *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) != v25 )
  {
LABEL_2:
    LOBYTE(v10) = 1;
    Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, (__int64)v10);
    return 0;
  }
  if ( !v10 )
  {
    *(_DWORD *)(v25 + 500) &= ~0x800u;
  }
  tagQ::SetActiveWindow(*(_QWORD *)(v7 + 472), (__int64)a1);
  v27 = W32GetUserSessionState(v26);
  v28 = *(_QWORD *)(v7 + 472);
  if ( v28 == *(_QWORD *)(v27 + 20064) )
  {
    anonymous_namespace_::OnForegroundWindowChanged(*(__int64 **)(v28 + 152), (__int64 *)a1);
  }
  SetOrClrWF(1, a1, 0x210u, 1);
  Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
    BugCheckParameter2,
    v6,
    (__int64)lambda_74fc1e22101fb496760f58e758191252_::_lambda_invoker_cdecl_);
  xxxWindowEvent(3u, a1, 0, 0, 1);
  anonymous_namespace_::RemoveEventMessage(*(_QWORD *)(v7 + 472), 6, 5);
  v29 = *(_QWORD *)(*(_QWORD *)(v7 + 472) + 152LL);
  Win32HM_LockIntoThread<1>(v7, v29, (__int64 *)BugCheckParameter3);
  v31 = *(_QWORD *)(W32GetUserSessionState(v30) + 21056);
  if ( (*(_DWORD *)(v31 + 7004) & 1) != 0 && xxxSendTransformableMessageTimeout(a1, 0x30Fu, 0, 0, 0LL, 1, 1) )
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
    if ( a1 != i || v29 && !(unsigned int)IsVisible(v29) )
    {
      if ( (a3 & 4) == 0 || (v31 = *(_QWORD *)(W32GetUserSessionState(v31) + 20064), v31 == *(_QWORD *)(v7 + 472)) )
      {
        v33 = 19;
        if ( a1 != i )
        {
          v33 = 3;
        }
        v34 = v33 | 0x1000000;
        if ( (a3 & 0x100) == 0 )
        {
          v34 = v33;
        }
        xxxSetWindowPos(a1, 0, 0, v34);
        if ( (v34 & 0x10) == 0 )
        {
          TraceLoggingProcessUsageDataAggregationHelper(a1, v35);
        }
      }
    }
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 536), 0, 0) & 0x200) != 0
    || v29 && *(_QWORD *)(v29 + 16) == *((_QWORD *)a1 + 2) )
  {
    v40 = 0;
  }
  else
  {
    v82 = 0;
    if ( v29 )
    {
      v36 = *(volatile signed __int32 **)(v29 + 16);
      _InterlockedOr(v36 + 134, 0x200u);
      v37 = *(_KTHREAD **)v7;
      v80 = (struct tagWND *)v36;
      ThreadId = (unsigned int)PsGetThreadId(v37);
      v82 &= 0xFFFFFFFC;
      v81 = ThreadId;
      Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v92, (struct _W32THREAD *)v36);
      xxxSendActivateAppMessage((const struct tagAAS *)&v80);
      _InterlockedAnd(v36 + 134, 0xFFFFFDFF);
      LOBYTE(v39) = 1;
      Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v92, v39);
    }
    _InterlockedOr((volatile signed __int32 *)(v7 + 536), 0x200u);
    v80 = (struct tagWND *)*((_QWORD *)a1 + 2);
    v40 = 1;
    v81 = v94;
    v82 = v82 & 0xFFFFFFFC | 1;
    xxxSendActivateAppMessage((const struct tagAAS *)&v80);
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
    v87 = *(_OWORD *)LockPointer(v93, (__int64)j + 200, (__int64)a1);
    HMAssignmentLock((__int64)&v87, 0LL);
  }
  v42 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) == *(_QWORD *)(W32GetUserSessionState(v31) + 20064);
  v43 = *(_QWORD *)(*(_QWORD *)(v7 + 472) + 144LL);
  if ( v43 )
  {
    v42 |= (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v43 + 40) + 31LL) & 0x20) << 16;
  }
  anonymous_namespace_::xxxSendNCActivateMessage(a1, v42);
  xxxSendTransformableMessageTimeout(a1, 6u, 0, 0, 0LL, 1, 1);
  anonymous_namespace_::xxxUpdateTray(a1);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v44);
  SetOrClrWF(0, a1, 0x101u, 1);
  if ( v83 )
  {
    v45 = *(_QWORD *)(v7 + 472);
    if ( (*(_DWORD *)(v45 + 500) & 0x800) == 0 )
    {
      NonChildAncestor = GetNonChildAncestor(*(_QWORD *)(v45 + 136));
      if ( v47 != NonChildAncestor )
      {
        v48 = 0LL;
        if ( v47 && (*(_BYTE *)(*(_QWORD *)(v47 + 40) + 31LL) & 0x20) == 0 )
        {
          v48 = v47;
        }
        Win32HM_LockIntoThread<1>(v7, v47, (__int64 *)v89);
        anonymous_namespace_::xxxSendFocusMessages(v7, v48);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v89, v49);
      }
    }
  }
  *(_DWORD *)(*(_QWORD *)(v7 + 472) + 500LL) |= 0x40u;
  if ( *(_QWORD *)(W32GetUserSessionState(v45) + 50336) )
  {
    v54 = *(_QWORD *)(W32GetUserSessionState(v50) + 50336);
    if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != v54 )
    {
      v55 = W32GetUserSessionState(v54);
      CInputGlobals::UpdateLastInputTime(
        *(_QWORD *)(v55 + 3056),
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        8LL);
      v57 = *(_QWORD *)(W32GetUserSessionState(v56) + 50336);
      *(_DWORD *)(v57 + 12) &= ~0x400000u;
      v58 = *(_QWORD *)(W32GetUserSessionState(v57) + 50336);
      if ( *(_QWORD *)(v58 + 344) )
      {
        v59 = W32GetUserSessionState(v58);
        ForegroundBoost::SetForegroundPriority(*(_QWORD *)(*(_QWORD *)(v59 + 50336) + 344LL), 1LL, 8LL);
      }
    }
  }
  else
  {
    v51 = *(_QWORD *)(W32GetUserSessionState(v50) + 20328);
    if ( *(_QWORD *)(v7 + 496) == v51 && !*(_DWORD *)(W32GetUserSessionState(v51) + 20248) )
    {
      v53 = W32GetUserSessionState(v52);
      CInputGlobals::UpdateLastInputTime(
        *(_QWORD *)(v53 + 3056),
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        8LL);
    }
  }
  if ( v40 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v7 + 536), 0xFFFFFDFF);
  }
  SetOrClrWF(0, a1, 0x210u, 1);
  Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 0LL);
LABEL_84:
  v61 = *(struct tagWND **)(*(_QWORD *)(v7 + 472) + 144LL);
  v62 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v8 = 0;
  }
  v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v64 = *(_QWORD *)a1;
    v65 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    v66 = "Activated";
    if ( v61 != a1 )
    {
      v66 = "Not Active";
    }
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v8,
      v63,
      v65,
      4u,
      2u,
      0xFu,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v64,
      v66);
  }
  if ( v61 == a1 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 0x10) == 0 )
  {
    v62 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v62) + 20328);
    if ( (v62->ReservedFlags & 0x400) != 0 )
    {
      v62 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v62) + 20064);
      if ( *(WPP_TRACE_CONTROL_BLOCK **)(v7 + 472) == v62 )
      {
        v67 = *(_QWORD *)a1;
        v68 = (void *)ReferenceDwmApiPort(v62, v60);
        DwmAsyncNotifyForegroundChange(v68, v67);
      }
    }
  }
  if ( v79 != -1 )
  {
    v69 = PtiCurrent((__int64)v62, v60);
    *((_QWORD *)v69 + 48) = BugCheckParameter2[0];
  }
  return v61 == a1;
}
