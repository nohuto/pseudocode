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
  ULONG_PTR *v6; // r13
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
  unsigned __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  ULONG_PTR **v30; // r15
  __int64 v31; // rcx
  __int64 v32; // rcx
  struct tagWND *i; // rbx
  int v34; // eax
  int v35; // ebx
  __int64 v36; // rdx
  volatile signed __int32 *v37; // rbx
  _KTHREAD *v38; // rcx
  unsigned int ThreadId; // eax
  __int64 v40; // rdx
  char v41; // r12
  struct tagWND *j; // rdx
  ULONG_PTR *v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rax
  unsigned __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 NonChildAncestor; // rax
  __int64 v51; // r9
  __int64 v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rdx
  struct tagWND *v65; // r15
  WPP_TRACE_CONTROL_BLOCK *v66; // rcx
  char v67; // r12
  ULONG_PTR *v68; // rbx
  void *v69; // r9
  const char *v70; // rax
  __int64 v71; // rbx
  void *v72; // rax
  struct tagTHREADINFO *v73; // rax
  struct tagTHREADINFO *v74; // rax
  WPP_TRACE_CONTROL_BLOCK *v75; // rcx
  char v76; // r15
  char v77; // r12
  __int64 v78; // rax
  char v79; // r15
  char v80; // r12
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v83; // [rsp+60h] [rbp-A0h]
  struct tagWND *v84; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v85; // [rsp+70h] [rbp-90h]
  unsigned int v86; // [rsp+74h] [rbp-8Ch]
  int v87; // [rsp+78h] [rbp-88h]
  __int64 v88[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v89[2]; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR v90[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v91; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR v93[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v94; // [rsp+E0h] [rbp-20h]
  __int64 v95; // [rsp+F0h] [rbp-10h]
  ULONG_PTR v96[3]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v97[10]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v98; // [rsp+178h] [rbp+78h]
  unsigned int v99; // [rsp+188h] [rbp+88h]

  v98 = a2;
  v94 = 0LL;
  v95 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v83 = -1LL;
  v5 = PtiCurrent((__int64)a1, a2);
  v6 = *(ULONG_PTR **)a1;
  v7 = (__int64)v5;
  v8 = 1;
  v87 = a3 & 0x80;
  v99 = a3 & 1;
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
  v84 = (struct tagWND *)*((_QWORD *)v10 + 18);
  if ( a1 == v84 )
  {
    if ( (*(_BYTE *)(v14 + 18) & 0x10) == 0 )
    {
      v75 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & v12) == 0
        || (v79 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v79 = 0;
      }
      v80 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v79 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v79,
          v80,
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
    v75 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & v12) == 0
      || (v76 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v76 = 0;
    }
    v77 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v76 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v78 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v76,
        v77,
        *(void **)(v78 + 56744),
        4u,
        2u,
        0xDu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v6);
    }
LABEL_122:
    *(_DWORD *)(*(_QWORD *)(v7 + 472) + 500LL) &= ~0x8000u;
    if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v75) + 21056) + 7004LL) & 1) != 0
      && xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 783LL, 0LL, 0LL, 0, 0, 0LL, 1u, 1) )
    {
      if ( !v6 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 912);
      }
      xxxSendNotifyMessage((struct tagTHREADINFO **)0xFFFFFFFFFFFFFFFFLL, 0x310u, (HDC)v6, 0LL, 1);
    }
    goto LABEL_88;
  }
  if ( (*(_BYTE *)(v14 + 18) & 0x10) != 0 )
  {
    goto LABEL_108;
  }
  v15 = *(_QWORD *)(v7 + 512);
  v88[0] = v11;
  v88[1] = (__int64)v6;
  if ( ((*(_BYTE *)(v7 + 728) | *(_BYTE *)(*(_QWORD *)v15 + 16LL)) & 0x40) != 0
    && (unsigned int)xxxCallHook(5LL, (__int64)v6, (__int64)v88, 5) )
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
    v89[1] = *(_QWORD *)(v16 + 144);
    v89[0] = v16 + 152;
    HMAssignmentLock((__int64)v89, 0LL);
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
    Win32HM_LockIntoThread<0>(v7, (__int64)v19, v90);
    v23 = (unsigned __int64)(*(_BYTE *)(*((_QWORD *)v19 + 5) + 31LL) & 0x20) << 16;
    if ( !anonymous_namespace_::xxxSendNCActivateMessage(v19, v23) )
    {
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v90, v24);
      goto LABEL_2;
    }
    SetOrClrWF(1, a1, 0x210u, 1);
    Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
      BugCheckParameter2,
      (ULONG_PTR)v6,
      (__int64)lambda_74fc1e22101fb496760f58e758191252_::_lambda_invoker_cdecl_);
    xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)v19, 6LL, v23, v6, 0, 0, 0LL, 1u, 1);
    SetOrClrWF(0, a1, 0x210u, 1);
    Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 0LL);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v90, v25);
    v9 = a3 & 2;
  }
  v26 = *(_QWORD *)(v7 + 472);
  v10 = *(struct tagWND **)(v26 + 144);
  if ( *(struct tagWND **)(v26 + 152) != v10 || v84 != v10 )
  {
    if ( v83 != -1 )
    {
      v74 = PtiCurrent(v26, (__int64)v10);
      *((_QWORD *)v74 + 48) = BugCheckParameter2[0];
    }
    return 0;
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 || *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) != v26 )
  {
LABEL_2:
    LOBYTE(v10) = 1;
    Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, (__int64)v10);
    return 0;
  }
  if ( !v10 )
  {
    *(_DWORD *)(v26 + 500) &= ~0x800u;
  }
  tagQ::SetActiveWindow(*(_QWORD *)(v7 + 472), (__int64)a1);
  v28 = W32GetUserSessionState(v27);
  v29 = *(_QWORD *)(v7 + 472);
  if ( v29 == *(_QWORD *)(v28 + 20064) )
  {
    anonymous_namespace_::OnForegroundWindowChanged(*(__int64 **)(v29 + 152), (__int64 *)a1);
  }
  SetOrClrWF(1, a1, 0x210u, 1);
  Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
    BugCheckParameter2,
    (ULONG_PTR)v6,
    (__int64)lambda_74fc1e22101fb496760f58e758191252_::_lambda_invoker_cdecl_);
  xxxWindowEvent(3u, a1, 0, 0, 1);
  anonymous_namespace_::RemoveEventMessage(*(_QWORD *)(v7 + 472), 6, 5);
  v30 = *(ULONG_PTR ***)(*(_QWORD *)(v7 + 472) + 152LL);
  Win32HM_LockIntoThread<1>(v7, (__int64)v30, (__int64 *)BugCheckParameter3);
  v32 = *(_QWORD *)(W32GetUserSessionState(v31) + 21056);
  if ( (*(_DWORD *)(v32 + 7004) & 1) != 0
    && xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 783LL, 0LL, 0LL, 0, 0, 0LL, 1u, 1) )
  {
    xxxSendNotifyMessage((struct tagTHREADINFO **)0xFFFFFFFFFFFFFFFFLL, 0x310u, (HDC)v6, 0LL, 1);
  }
  if ( !v9 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
  {
    for ( i = *(struct tagWND **)(GetDesktopWindow((__int64)a1) + 112);
          i && (*(_BYTE *)(*((_QWORD *)i + 5) + 31LL) & 0x10) == 0;
          i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      ;
    }
    if ( a1 != i || v30 && !(unsigned int)IsVisible((__int64)v30) )
    {
      if ( (a3 & 4) == 0 || (v32 = *(_QWORD *)(W32GetUserSessionState(v32) + 20064), v32 == *(_QWORD *)(v7 + 472)) )
      {
        v34 = 19;
        if ( a1 != i )
        {
          v34 = 3;
        }
        v35 = v34 | 0x1000000;
        if ( (a3 & 0x100) == 0 )
        {
          v35 = v34;
        }
        xxxSetWindowPos(a1, 0LL, 0, 0, 0, 0, v35);
        if ( (v35 & 0x10) == 0 )
        {
          TraceLoggingProcessUsageDataAggregationHelper(a1, v36);
        }
      }
    }
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 536), 0, 0) & 0x200) != 0
    || v30 && v30[2] == *((ULONG_PTR **)a1 + 2) )
  {
    v41 = 0;
  }
  else
  {
    v86 = 0;
    if ( v30 )
    {
      v37 = (volatile signed __int32 *)v30[2];
      _InterlockedOr(v37 + 134, 0x200u);
      v38 = *(_KTHREAD **)v7;
      v84 = (struct tagWND *)v37;
      ThreadId = (unsigned int)PsGetThreadId(v38);
      v86 &= 0xFFFFFFFC;
      v85 = ThreadId;
      Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v96, (struct _W32THREAD *)v37);
      xxxSendActivateAppMessage((const struct tagAAS *)&v84);
      _InterlockedAnd(v37 + 134, 0xFFFFFDFF);
      LOBYTE(v40) = 1;
      Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v96, v40);
    }
    _InterlockedOr((volatile signed __int32 *)(v7 + 536), 0x200u);
    v84 = (struct tagWND *)*((_QWORD *)a1 + 2);
    v41 = 1;
    v85 = v98;
    v86 = v86 & 0xFFFFFFFC | 1;
    xxxSendActivateAppMessage((const struct tagAAS *)&v84);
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
    v91 = *(_OWORD *)LockPointer(v97, (__int64)j + 200, (__int64)a1);
    HMAssignmentLock((__int64)&v91, 0LL);
  }
  v43 = 0LL;
  if ( v30 )
  {
    v43 = *v30;
  }
  v44 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) == *(_QWORD *)(W32GetUserSessionState(v32) + 20064);
  v45 = *(_QWORD *)(*(_QWORD *)(v7 + 472) + 144LL);
  if ( v45 )
  {
    v44 |= (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v45 + 40) + 31LL) & 0x20) << 16;
  }
  anonymous_namespace_::xxxSendNCActivateMessage(a1, v44);
  v46 = v99 + 1LL;
  v47 = *(_QWORD *)(*(_QWORD *)(v7 + 472) + 144LL);
  if ( v47 )
  {
    v46 |= (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v47 + 40) + 31LL) & 0x20) << 16;
  }
  xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 6LL, v46, v43, 0, 0, 0LL, 1u, 1);
  anonymous_namespace_::xxxUpdateTray(a1);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v48);
  SetOrClrWF(0, a1, 0x101u, 1);
  if ( v87 )
  {
    v49 = *(_QWORD *)(v7 + 472);
    if ( (*(_DWORD *)(v49 + 500) & 0x800) == 0 )
    {
      NonChildAncestor = GetNonChildAncestor(*(_QWORD *)(v49 + 136));
      if ( v51 != NonChildAncestor )
      {
        v52 = 0LL;
        if ( v51 && (*(_BYTE *)(*(_QWORD *)(v51 + 40) + 31LL) & 0x20) == 0 )
        {
          v52 = v51;
        }
        Win32HM_LockIntoThread<1>(v7, v51, (__int64 *)v93);
        anonymous_namespace_::xxxSendFocusMessages(v7, v52);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v93, v53);
      }
    }
  }
  *(_DWORD *)(*(_QWORD *)(v7 + 472) + 500LL) |= 0x40u;
  if ( *(_QWORD *)(W32GetUserSessionState(v49) + 50336) )
  {
    v58 = *(_QWORD *)(W32GetUserSessionState(v54) + 50336);
    if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != v58 )
    {
      v59 = W32GetUserSessionState(v58);
      CInputGlobals::UpdateLastInputTime(
        *(_QWORD *)(v59 + 3056),
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        8LL);
      v61 = *(_QWORD *)(W32GetUserSessionState(v60) + 50336);
      *(_DWORD *)(v61 + 12) &= ~0x400000u;
      v62 = *(_QWORD *)(W32GetUserSessionState(v61) + 50336);
      if ( *(_QWORD *)(v62 + 344) )
      {
        v63 = W32GetUserSessionState(v62);
        ForegroundBoost::SetForegroundPriority(*(_QWORD *)(*(_QWORD *)(v63 + 50336) + 344LL), 1LL, 8LL);
      }
    }
  }
  else
  {
    v55 = *(_QWORD *)(W32GetUserSessionState(v54) + 20328);
    if ( *(_QWORD *)(v7 + 496) == v55 && !*(_DWORD *)(W32GetUserSessionState(v55) + 20248) )
    {
      v57 = W32GetUserSessionState(v56);
      CInputGlobals::UpdateLastInputTime(
        *(_QWORD *)(v57 + 3056),
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        8LL);
    }
  }
  if ( v41 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v7 + 536), 0xFFFFFDFF);
  }
  SetOrClrWF(0, a1, 0x210u, 1);
  Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 0LL);
LABEL_88:
  v65 = *(struct tagWND **)(*(_QWORD *)(v7 + 472) + 144LL);
  v66 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v8 = 0;
  }
  v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v68 = *(ULONG_PTR **)a1;
    v69 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    v70 = "Activated";
    if ( v65 != a1 )
    {
      v70 = "Not Active";
    }
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v8,
      v67,
      v69,
      4u,
      2u,
      0xFu,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      (char)v68,
      v70);
  }
  if ( v65 == a1 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 0x10) == 0 )
  {
    v66 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v66) + 20328);
    if ( (v66->ReservedFlags & 0x400) != 0 )
    {
      v66 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v66) + 20064);
      if ( *(WPP_TRACE_CONTROL_BLOCK **)(v7 + 472) == v66 )
      {
        v71 = *(_QWORD *)a1;
        v72 = (void *)ReferenceDwmApiPort(v66, v64);
        DwmAsyncNotifyForegroundChange(v72, v71);
      }
    }
  }
  if ( v83 != -1 )
  {
    v73 = PtiCurrent((__int64)v66, v64);
    *((_QWORD *)v73 + 48) = BugCheckParameter2[0];
  }
  return v65 == a1;
}
