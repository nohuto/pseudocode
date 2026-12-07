/*
 * XREFs of ?InitiateWin32kCleanup@@YAXXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??1InkProcessor@@AEAA@XZ
 *     ?CreateShutdownEvent@@YAJPEBGKPEAPEAX@Z
 *     ?Deinitialize@InteractiveControlManager@@AEAAXXZ
 *     ?EmptyMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     ?NumHandles@@YAKPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetWaitForWinstaRundown@@YAXXZ
 *     ?TerminateDesktopThreads@@YAXXZ
 *     bDrvDisconnect
 *     ClosePointerDeviceProcessEvents
 *     FreeAllSpbs
 *     FreePointerDeviceClientList
 *     FreeTimer
 *     GreDrvDisconnect
 *     IsCurrentSessionHostServiceSession
 *     IsRemoteConnection
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UnregisterDeviceClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

void InitiateWin32kCleanup(void)
{
  __int64 v0; // rcx
  Gre::Base *RemoteContext; // r15
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  _QWORD *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rbx
  struct tagMOUSE_PROMOTION_QUEUE *v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rbx
  InteractiveControlManager *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  void *v30; // rbx
  struct tagTHREADINFO *v31; // rax
  __int64 v32; // rcx
  struct tagTHREADINFO *v33; // r14
  __int64 v34; // rsi
  __int64 v35; // rcx
  __int64 v36; // rdi
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  WPP_TRACE_CONTROL_BLOCK *v42; // rcx
  char v43; // bl
  char v44; // si
  __int64 v45; // rax
  WPP_TRACE_CONTROL_BLOCK *v46; // rcx
  char v47; // si
  char v48; // bp
  int v49; // ebx
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rcx
  void *v53; // rcx
  void *v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rcx
  _QWORD *i; // rbx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rcx
  __int64 v81; // rdx
  WPP_TRACE_CONTROL_BLOCK *v82; // rcx
  char v83; // bl
  char v84; // di
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // rax
  signed __int32 v91[8]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v92; // [rsp+48h] [rbp-40h]
  HANDLE EventHandle; // [rsp+98h] [rbp+10h] BYREF
  LARGE_INTEGER Timeout; // [rsp+A0h] [rbp+18h] BYREF

  RemoteContext = (Gre::Base *)GreGetRemoteContext();
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v0 = WPP_GLOBAL_Control->Flags[0], (v0 & 4) == 0)
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v0);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0x14u,
      (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
  }
  SetWaitForWinstaRundown();
  DrvNotifySessionStateChange(2LL);
  *(_DWORD *)(W32GetUserSessionState(v5) + 2720) = 0;
  _InterlockedOr(v91, 0);
  EnterCrit(1LL, 0LL);
  CleanupPowerRequestList();
  UserSessionSwitchLeaveCrit(v7, v6);
  if ( !IsRemoteConnection(v8) )
  {
    UnregisterDeviceClassNotifications(v9);
  }
  EnterCrit(1LL, 0LL);
  FreePointerDeviceClientList(v10);
  ClosePointerDeviceProcessEvents(v11);
  *(_DWORD *)(W32GetUserSessionState(v12) + 56004) = 1;
  HYDRA_HINT(1024LL);
  v14 = W32GetUserSessionState(v13);
  v16 = v14 + 56640;
  v17 = *(_QWORD **)(v14 + 56640);
  *(_DWORD *)(v14 + 56660) = 1;
  while ( v17 != (_QWORD *)v16 )
  {
    v15 = (__int64)(v17 + 14);
    if ( v17[14] )
    {
      HMAssignmentUnlock(v15);
    }
    v17 = (_QWORD *)*v17;
  }
  *(_DWORD *)(v16 + 20) = 0;
  v18 = W32GetUserSessionState(v15);
  CTouchProcessor::CancelActivePointers(*(_QWORD *)(v18 + 3256));
  v20 = W32GetUserSessionState(v19);
  EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(v20 + 17568));
  v21 = (struct tagMOUSE_PROMOTION_QUEUE *)(v20 + 17456);
  v22 = 5LL;
  do
  {
    EmptyMousePromotionQueue(v21);
    v21 = (struct tagMOUSE_PROMOTION_QUEUE *)((char *)v21 + 24);
    --v22;
  }
  while ( v22 );
  v24 = W32GetUserSessionState(v23);
  v25 = *(InteractiveControlManager **)(v24 + 18176);
  if ( v25 )
  {
    InteractiveControlManager::Deinitialize(v25);
    Win32FreePool(*(void **)(v24 + 18176));
    *(_QWORD *)(v24 + 18176) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v25) + 3272) )
  {
    v28 = W32GetUserSessionState(v27);
    v30 = *(void **)(v28 + 3272);
    if ( v30 )
    {
      InkProcessor::~InkProcessor(*(InkProcessor **)(v28 + 3272));
      Win32FreePool(v30);
    }
    *(_QWORD *)(W32GetUserSessionState(v29) + 3272) = 0LL;
  }
  v31 = PtiCurrent(v27, v26);
  v32 = *(_QWORD *)&gbIgnoreStressedOutStuff;
  v33 = v31;
  if ( !gbIgnoreStressedOutStuff && *((_DWORD *)v31 + 238) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2375);
  }
  v34 = *((_QWORD *)v33 + 83);
  Timeout.QuadPart = -6000000000LL;
  v36 = W32GetUserSessionState(v32);
  if ( v34 )
  {
    while ( 1 )
    {
      v37 = *(_QWORD *)(v34 + 16);
      if ( !v37
        || v37 == *(_QWORD *)(W32GetUserSessionState(v35) + 50496)
        && !*(_QWORD *)(v37 + 32)
        && !*(_QWORD *)(*(_QWORD *)(v34 + 56) + 48LL)
        && (unsigned int)NumHandles(*(void **)(v36 + 56464)) <= 1 )
      {
        break;
      }
      UserSessionSwitchLeaveCrit(v39, v38);
      v41 = W32GetUserSessionState(v40);
      KeWaitForSingleObject(*(PVOID *)(v41 + 50456), WrUserRequest, 0, 0, &Timeout);
      EnterCrit(1LL, 0LL);
    }
  }
  v42 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v43 = 0;
  }
  v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v43 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v45 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v43,
      v44,
      *(void **)(v45 + 56744),
      4u,
      0x14u,
      0x15u,
      (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
  }
  *(_DWORD *)(W32GetUserSessionState(v42) + 37596) = 1;
  v46 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v47 = 0;
  }
  v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v47 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v49 = *((_DWORD *)v33 + 238);
    v50 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v92) = v49;
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v47,
      v48,
      *(void **)(v50 + 56744),
      4u,
      0x14u,
      0x16u,
      (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids,
      v33,
      v92);
  }
  *(_QWORD *)(W32GetUserSessionState(v46) + 20360) = 0LL;
  ForceCapture(3LL, 0LL);
  FreeScancodeMap();
  if ( *(_QWORD *)(W32GetUserSessionState(v51) + 44480) )
  {
    FreeAllSpbs(v52);
  }
  v53 = *(void **)(v36 + 56472);
  if ( v53 )
  {
    ZwClose(v53);
    *(_QWORD *)(v36 + 56472) = 0LL;
  }
  v54 = *(void **)(v36 + 56464);
  if ( v54 )
  {
    ObCloseHandle(v54, 0);
    *(_QWORD *)(v36 + 56464) = 0LL;
  }
  v55 = W32GetUserSessionState(v54);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(v55 + 50488), v56);
  v58 = W32GetUserSessionState(v57);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(v58 + 50496), v59);
  for ( i = (_QWORD *)(W32GetUserSessionState(v60) + 45056); (_QWORD *)*i != i; FreeTimer((struct tagTIMER *)(*i - 72LL)) )
  {
    ;
  }
  TerminateDesktopThreads(v61);
  if ( *(_DWORD *)(W32GetUserSessionState(v63) + 56332) )
  {
    if ( *(_DWORD *)(v36 + 56340) )
    {
      bDrvDisconnect(*(_DWORD **)(v36 + 56384), *(_QWORD *)(v36 + 56376), *(_QWORD *)(v36 + 56408));
    }
    else
    {
      GreDrvDisconnect(RemoteContext);
    }
  }
  v65 = W32GetUserSessionState(v64);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(v65 + 20328), v66);
  v68 = W32GetUserSessionState(v67);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(v68 + 50352), v69);
  v71 = W32GetUserSessionState(v70);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(v71 + 20336), v72);
  if ( *(_QWORD *)(W32GetUserSessionState(v73) + 58776) )
  {
    v75 = W32GetUserSessionState(v74);
    ObfDereferenceObject(*(PVOID *)(v75 + 58776));
    *(_QWORD *)(W32GetUserSessionState(v76) + 58776) = 0LL;
  }
  v77 = W32GetUserSessionState(v74);
  HMAssignmentUnlock(v77 + 37440);
  v79 = W32GetUserSessionState(v78);
  HMAssignmentUnlock(v79 + 37448);
  _InterlockedAnd((volatile signed __int32 *)v33 + 134, 0xFFFFF7FF);
  *(_QWORD *)(W32GetUserSessionState(v80) + 19840) = 0LL;
  v82 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v83 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v83 = 0;
  }
  v84 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v83 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v85 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v83,
      v84,
      *(void **)(v85 + 56744),
      4u,
      0x14u,
      0x17u,
      (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
  }
  UserSessionSwitchLeaveCrit(v82, v81);
  if ( !IsCurrentSessionHostServiceSession() )
  {
    EventHandle = 0LL;
    if ( CreateShutdownEvent(L"EventRitExited", 128, &EventHandle) >= 0 )
    {
      ZwSetEvent(EventHandle, 0LL);
      ZwClose(EventHandle);
    }
  }
  HYDRA_HINT(4096LL);
  if ( *(_QWORD *)(W32GetUserSessionState(v86) + 55952) )
  {
    v88 = W32GetUserSessionState(v87);
    KeSetEvent(*(PRKEVENT *)(v88 + 55952), 1, 0);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v87) + 55960) )
  {
    v90 = W32GetUserSessionState(v89);
    KeSetEvent(*(PRKEVENT *)(v90 + 55960), 1, 0);
  }
}
