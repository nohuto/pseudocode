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
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdi
  _QWORD *v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rbx
  struct tagMOUSE_PROMOTION_QUEUE *v31; // rbx
  __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rbx
  InteractiveControlManager *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  void *v43; // rbx
  struct tagTHREADINFO *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  struct tagTHREADINFO *v47; // r14
  __int64 v48; // rsi
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdi
  __int64 v52; // rbx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  WPP_TRACE_CONTROL_BLOCK *v57; // rcx
  char v58; // bl
  char v59; // si
  __int64 v60; // rax
  __int64 v61; // rdx
  WPP_TRACE_CONTROL_BLOCK *v62; // rcx
  char v63; // si
  char v64; // bp
  int v65; // ebx
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  void *v71; // rcx
  void *v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  _QWORD *i; // rbx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rdx
  WPP_TRACE_CONTROL_BLOCK *v107; // rcx
  char v108; // bl
  char v109; // di
  __int64 v110; // rax
  __int64 v111; // rdx
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rax
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // rax
  signed __int32 v120[8]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v121; // [rsp+48h] [rbp-40h]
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
  _InterlockedOr(v120, 0);
  EnterCrit(1LL, 0LL);
  CleanupPowerRequestList();
  UserSessionSwitchLeaveCrit(v8, v7);
  if ( !IsRemoteConnection(v10, v9) )
  {
    UnregisterDeviceClassNotifications(v12, v11);
  }
  EnterCrit(1LL, 0LL);
  FreePointerDeviceClientList(v14, v13);
  ClosePointerDeviceProcessEvents(v16, v15);
  *(_DWORD *)(W32GetUserSessionState(v18, v17) + 56004) = 1;
  HYDRA_HINT(1024LL, v19);
  v22 = W32GetUserSessionState(v21, v20);
  v25 = v22 + 56640;
  v26 = *(_QWORD **)(v22 + 56640);
  *(_DWORD *)(v22 + 56660) = 1;
  while ( v26 != (_QWORD *)v25 )
  {
    v24 = (__int64)(v26 + 14);
    if ( v26[14] )
    {
      HMAssignmentUnlock(v24);
    }
    v26 = (_QWORD *)*v26;
  }
  *(_DWORD *)(v25 + 20) = 0;
  v27 = W32GetUserSessionState(v24, v23);
  CTouchProcessor::CancelActivePointers(*(_QWORD *)(v27 + 3256));
  v30 = W32GetUserSessionState(v29, v28);
  EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(v30 + 17568));
  v31 = (struct tagMOUSE_PROMOTION_QUEUE *)(v30 + 17456);
  v32 = 5LL;
  do
  {
    EmptyMousePromotionQueue(v31);
    v31 = (struct tagMOUSE_PROMOTION_QUEUE *)((char *)v31 + 24);
    --v32;
  }
  while ( v32 );
  v36 = W32GetUserSessionState(v34, v33);
  v37 = *(InteractiveControlManager **)(v36 + 18176);
  if ( v37 )
  {
    InteractiveControlManager::Deinitialize(v37);
    Win32FreePool(*(void **)(v36 + 18176));
    *(_QWORD *)(v36 + 18176) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v37, v35) + 3272) )
  {
    v40 = W32GetUserSessionState(v39, v38);
    v43 = *(void **)(v40 + 3272);
    if ( v43 )
    {
      InkProcessor::~InkProcessor(*(InkProcessor **)(v40 + 3272));
      Win32FreePool(v43);
    }
    *(_QWORD *)(W32GetUserSessionState(v42, v41) + 3272) = 0LL;
  }
  v44 = PtiCurrent();
  v46 = *(_QWORD *)&gbIgnoreStressedOutStuff;
  v47 = v44;
  if ( !gbIgnoreStressedOutStuff && *((_DWORD *)v44 + 238) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2375);
  }
  v48 = *((_QWORD *)v47 + 83);
  Timeout.QuadPart = -6000000000LL;
  v51 = W32GetUserSessionState(v46, v45);
  if ( v48 )
  {
    while ( 1 )
    {
      v52 = *(_QWORD *)(v48 + 16);
      if ( !v52
        || v52 == *(_QWORD *)(W32GetUserSessionState(v50, v49) + 50496)
        && !*(_QWORD *)(v52 + 32)
        && !*(_QWORD *)(*(_QWORD *)(v48 + 56) + 48LL)
        && (unsigned int)NumHandles(*(void **)(v51 + 56464)) <= 1 )
      {
        break;
      }
      UserSessionSwitchLeaveCrit(v53, v49);
      v56 = W32GetUserSessionState(v55, v54);
      KeWaitForSingleObject(*(PVOID *)(v56 + 50456), WrUserRequest, 0, 0, &Timeout);
      EnterCrit(1LL, 0LL);
    }
  }
  v57 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v58 = 0;
  }
  v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v60 = W32GetUserSessionState(WPP_GLOBAL_Control, v49);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v58,
      v59,
      *(void **)(v60 + 56744),
      4u,
      0x14u,
      0x15u,
      (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
  }
  *(_DWORD *)(W32GetUserSessionState(v57, v49) + 37596) = 1;
  v62 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v63 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v63 = 0;
  }
  v64 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v63 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v65 = *((_DWORD *)v47 + 238);
    v66 = W32GetUserSessionState(WPP_GLOBAL_Control, v61);
    LODWORD(v121) = v65;
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v63,
      v64,
      *(void **)(v66 + 56744),
      4u,
      0x14u,
      0x16u,
      (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids,
      v47,
      v121);
  }
  *(_QWORD *)(W32GetUserSessionState(v62, v61) + 20360) = 0LL;
  ForceCapture(3LL, 0LL);
  FreeScancodeMap();
  if ( *(_QWORD *)(W32GetUserSessionState(v68, v67) + 44480) )
  {
    FreeAllSpbs(v70, v69);
  }
  v71 = *(void **)(v51 + 56472);
  if ( v71 )
  {
    ZwClose(v71);
    *(_QWORD *)(v51 + 56472) = 0LL;
  }
  v72 = *(void **)(v51 + 56464);
  if ( v72 )
  {
    ObCloseHandle(v72, 0);
    *(_QWORD *)(v51 + 56464) = 0LL;
  }
  v73 = W32GetUserSessionState(v72, v69);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v73 + 50488));
  v76 = W32GetUserSessionState(v75, v74);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v76 + 50496));
  for ( i = (_QWORD *)(W32GetUserSessionState(v78, v77) + 45056); (_QWORD *)*i != i; FreeTimer((struct _HEAD *)(*i - 72LL)) )
  {
    ;
  }
  TerminateDesktopThreads(v80, v79);
  if ( *(_DWORD *)(W32GetUserSessionState(v83, v82) + 56332) )
  {
    if ( *(_DWORD *)(v51 + 56340) )
    {
      bDrvDisconnect(*(_DWORD **)(v51 + 56384), *(_QWORD *)(v51 + 56376), *(_QWORD *)(v51 + 56408));
    }
    else
    {
      GreDrvDisconnect(RemoteContext);
    }
  }
  v86 = W32GetUserSessionState(v85, v84);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v86 + 20328));
  v89 = W32GetUserSessionState(v88, v87);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v89 + 50352));
  v92 = W32GetUserSessionState(v91, v90);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v92 + 20336));
  if ( *(_QWORD *)(W32GetUserSessionState(v94, v93) + 58776) )
  {
    v97 = W32GetUserSessionState(v96, v95);
    ObfDereferenceObject(*(PVOID *)(v97 + 58776));
    *(_QWORD *)(W32GetUserSessionState(v99, v98) + 58776) = 0LL;
  }
  v100 = W32GetUserSessionState(v96, v95);
  HMAssignmentUnlock(v100 + 37440);
  v103 = W32GetUserSessionState(v102, v101);
  HMAssignmentUnlock(v103 + 37448);
  _InterlockedAnd((volatile signed __int32 *)v47 + 134, 0xFFFFF7FF);
  *(_QWORD *)(W32GetUserSessionState(v105, v104) + 19840) = 0LL;
  v107 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v108 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v108 = 0;
  }
  v109 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v108 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v110 = W32GetUserSessionState(WPP_GLOBAL_Control, v106);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v108,
      v109,
      *(void **)(v110 + 56744),
      4u,
      0x14u,
      0x17u,
      (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
  }
  UserSessionSwitchLeaveCrit(v107, v106);
  if ( !IsCurrentSessionHostServiceSession() )
  {
    EventHandle = 0LL;
    if ( CreateShutdownEvent(L"EventRitExited", 128, &EventHandle) >= 0 )
    {
      ZwSetEvent(EventHandle, 0LL);
      ZwClose(EventHandle);
    }
  }
  HYDRA_HINT(4096LL, v111);
  if ( *(_QWORD *)(W32GetUserSessionState(v113, v112) + 55952) )
  {
    v116 = W32GetUserSessionState(v115, v114);
    KeSetEvent(*(PRKEVENT *)(v116 + 55952), 1, 0);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v115, v114) + 55960) )
  {
    v119 = W32GetUserSessionState(v118, v117);
    KeSetEvent(*(PRKEVENT *)(v119 + 55960), 1, 0);
  }
}
