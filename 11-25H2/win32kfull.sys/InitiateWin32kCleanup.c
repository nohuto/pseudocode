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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdi
  _QWORD *v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  struct tagMOUSE_PROMOTION_QUEUE *v29; // rbx
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rbx
  InteractiveControlManager *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  void *v41; // rbx
  struct tagTHREADINFO *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  struct tagTHREADINFO *v45; // r14
  __int64 v46; // rsi
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdi
  __int64 v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  WPP_TRACE_CONTROL_BLOCK *v55; // rcx
  char v56; // bl
  char v57; // si
  __int64 v58; // rax
  __int64 v59; // rdx
  WPP_TRACE_CONTROL_BLOCK *v60; // rcx
  char v61; // si
  char v62; // bp
  int v63; // ebx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  void *v69; // rcx
  void *v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  _QWORD *i; // rbx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rax
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rdx
  WPP_TRACE_CONTROL_BLOCK *v105; // rcx
  char v106; // bl
  char v107; // di
  __int64 v108; // rax
  __int64 v109; // rdx
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rax
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // rax
  signed __int32 v118[8]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v119; // [rsp+48h] [rbp-40h]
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
    UserSessionState = W32GetUserSessionState(v0, WPP_GLOBAL_Control);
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
  *(_DWORD *)(W32GetUserSessionState(v6, v5) + 2720) = 0;
  _InterlockedOr(v118, 0);
  EnterCrit(1LL, 0LL);
  CleanupPowerRequestList();
  UserSessionSwitchLeaveCrit(v8, v7);
  if ( !IsRemoteConnection() )
  {
    UnregisterDeviceClassNotifications(v10, v9);
  }
  EnterCrit(1LL, 0LL);
  FreePointerDeviceClientList(v12, v11);
  ClosePointerDeviceProcessEvents(v14, v13);
  *(_DWORD *)(W32GetUserSessionState(v16, v15) + 56004) = 1;
  HYDRA_HINT(1024LL, v17);
  v20 = W32GetUserSessionState(v19, v18);
  v23 = v20 + 56640;
  v24 = *(_QWORD **)(v20 + 56640);
  *(_DWORD *)(v20 + 56660) = 1;
  while ( v24 != (_QWORD *)v23 )
  {
    v22 = (__int64)(v24 + 14);
    if ( v24[14] )
    {
      HMAssignmentUnlock(v22);
    }
    v24 = (_QWORD *)*v24;
  }
  *(_DWORD *)(v23 + 20) = 0;
  v25 = W32GetUserSessionState(v22, v21);
  CTouchProcessor::CancelActivePointers(*(_QWORD *)(v25 + 3256));
  v28 = W32GetUserSessionState(v27, v26);
  EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(v28 + 17568));
  v29 = (struct tagMOUSE_PROMOTION_QUEUE *)(v28 + 17456);
  v30 = 5LL;
  do
  {
    EmptyMousePromotionQueue(v29);
    v29 = (struct tagMOUSE_PROMOTION_QUEUE *)((char *)v29 + 24);
    --v30;
  }
  while ( v30 );
  v34 = W32GetUserSessionState(v32, v31);
  v35 = *(InteractiveControlManager **)(v34 + 18176);
  if ( v35 )
  {
    InteractiveControlManager::Deinitialize(v35);
    Win32FreePool(*(void **)(v34 + 18176));
    *(_QWORD *)(v34 + 18176) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v35, v33) + 3272) )
  {
    v38 = W32GetUserSessionState(v37, v36);
    v41 = *(void **)(v38 + 3272);
    if ( v41 )
    {
      InkProcessor::~InkProcessor(*(InkProcessor **)(v38 + 3272));
      Win32FreePool(v41);
    }
    *(_QWORD *)(W32GetUserSessionState(v40, v39) + 3272) = 0LL;
  }
  v42 = PtiCurrent();
  v44 = *(_QWORD *)&gbIgnoreStressedOutStuff;
  v45 = v42;
  if ( !gbIgnoreStressedOutStuff && *((_DWORD *)v42 + 238) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2375);
  }
  v46 = *((_QWORD *)v45 + 83);
  Timeout.QuadPart = -6000000000LL;
  v49 = W32GetUserSessionState(v44, v43);
  if ( v46 )
  {
    while ( 1 )
    {
      v50 = *(_QWORD *)(v46 + 16);
      if ( !v50
        || v50 == *(_QWORD *)(W32GetUserSessionState(v48, v47) + 50496)
        && !*(_QWORD *)(v50 + 32)
        && !*(_QWORD *)(*(_QWORD *)(v46 + 56) + 48LL)
        && (unsigned int)NumHandles(*(void **)(v49 + 56464)) <= 1 )
      {
        break;
      }
      UserSessionSwitchLeaveCrit(v51, v47);
      v54 = W32GetUserSessionState(v53, v52);
      KeWaitForSingleObject(*(PVOID *)(v54 + 50456), WrUserRequest, 0, 0, &Timeout);
      EnterCrit(1LL, 0LL);
    }
  }
  v55 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v56 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v56 = 0;
  }
  v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v56 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v47);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v56,
      v57,
      *(void **)(v58 + 56744),
      4u,
      0x14u,
      0x15u,
      (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
  }
  *(_DWORD *)(W32GetUserSessionState(v55, v47) + 37596) = 1;
  v60 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v61 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v61 = 0;
  }
  v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v61 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v63 = *((_DWORD *)v45 + 238);
    v64 = W32GetUserSessionState(WPP_GLOBAL_Control, v59);
    LODWORD(v119) = v63;
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v61,
      v62,
      *(void **)(v64 + 56744),
      4u,
      0x14u,
      0x16u,
      (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids,
      v45,
      v119);
  }
  *(_QWORD *)(W32GetUserSessionState(v60, v59) + 20360) = 0LL;
  ForceCapture(3LL, 0LL);
  FreeScancodeMap();
  if ( *(_QWORD *)(W32GetUserSessionState(v66, v65) + 44480) )
  {
    FreeAllSpbs(v68, v67);
  }
  v69 = *(void **)(v49 + 56472);
  if ( v69 )
  {
    ZwClose(v69);
    *(_QWORD *)(v49 + 56472) = 0LL;
  }
  v70 = *(void **)(v49 + 56464);
  if ( v70 )
  {
    ObCloseHandle(v70, 0);
    *(_QWORD *)(v49 + 56464) = 0LL;
  }
  v71 = W32GetUserSessionState(v70, v67);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v71 + 50488));
  v74 = W32GetUserSessionState(v73, v72);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v74 + 50496));
  for ( i = (_QWORD *)(W32GetUserSessionState(v76, v75) + 45056); (_QWORD *)*i != i; FreeTimer((struct _HEAD *)(*i - 72LL)) )
  {
    ;
  }
  TerminateDesktopThreads(v78, v77);
  if ( *(_DWORD *)(W32GetUserSessionState(v81, v80) + 56332) )
  {
    if ( *(_DWORD *)(v49 + 56340) )
    {
      bDrvDisconnect(*(_DWORD **)(v49 + 56384), *(_QWORD *)(v49 + 56376), *(_QWORD *)(v49 + 56408));
    }
    else
    {
      GreDrvDisconnect(RemoteContext);
    }
  }
  v84 = W32GetUserSessionState(v83, v82);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v84 + 20328));
  v87 = W32GetUserSessionState(v86, v85);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v87 + 50352));
  v90 = W32GetUserSessionState(v89, v88);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v90 + 20336));
  if ( *(_QWORD *)(W32GetUserSessionState(v92, v91) + 58776) )
  {
    v95 = W32GetUserSessionState(v94, v93);
    ObfDereferenceObject(*(PVOID *)(v95 + 58776));
    *(_QWORD *)(W32GetUserSessionState(v97, v96) + 58776) = 0LL;
  }
  v98 = W32GetUserSessionState(v94, v93);
  HMAssignmentUnlock(v98 + 37440);
  v101 = W32GetUserSessionState(v100, v99);
  HMAssignmentUnlock(v101 + 37448);
  _InterlockedAnd((volatile signed __int32 *)v45 + 134, 0xFFFFF7FF);
  *(_QWORD *)(W32GetUserSessionState(v103, v102) + 19840) = 0LL;
  v105 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v106 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v106 = 0;
  }
  v107 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v106 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v108 = W32GetUserSessionState(WPP_GLOBAL_Control, v104);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v106,
      v107,
      *(void **)(v108 + 56744),
      4u,
      0x14u,
      0x17u,
      (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
  }
  UserSessionSwitchLeaveCrit(v105, v104);
  if ( !IsCurrentSessionHostServiceSession() )
  {
    EventHandle = 0LL;
    if ( CreateShutdownEvent(L"EventRitExited", 128, &EventHandle) >= 0 )
    {
      ZwSetEvent(EventHandle, 0LL);
      ZwClose(EventHandle);
    }
  }
  HYDRA_HINT(4096LL, v109);
  if ( *(_QWORD *)(W32GetUserSessionState(v111, v110) + 55952) )
  {
    v114 = W32GetUserSessionState(v113, v112);
    KeSetEvent(*(PRKEVENT *)(v114 + 55952), 1, 0);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v113, v112) + 55960) )
  {
    v117 = W32GetUserSessionState(v116, v115);
    KeSetEvent(*(PRKEVENT *)(v117 + 55960), 1, 0);
  }
}
