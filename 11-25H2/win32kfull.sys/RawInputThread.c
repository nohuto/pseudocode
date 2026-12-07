/*
 * XREFs of RawInputThread
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$SGRDPgbFirstConnectionDone@H@@QEAAAEAHAEBH@Z
 *     ??_GLegacyInputDispatcher@@QEAAPEAXI@Z
 *     ?CleanupRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SAXXZ
 *     ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 *     ?CreateShutdownEvent@@YAJPEBGKPEAPEAX@Z
 *     ?GetRITWakeReason@@YAHPEAK@Z
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     ?Initialize@InkProcessor@@SAJXZ
 *     ?InitiateWin32kCleanup@@YAXXZ
 *     ?InitTimerPowerSaving@@YAXXZ
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?IsUtilitySession@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RegisterSystemHotkeys@@YAXXZ
 *     ?TraceLoggingMouseWheelRoutingValueAtStartup@@YAXXZ
 *     ?UpdateExternalParameters@InteractiveControlManager@@QEAAJXZ
 *     ?WakeRit@Win32k@InputTraceLogging@@SAXK@Z
 *     ?xxxIVSyncForeground@IVContainerForegroundSync@@YAXXZ
 *     __security_check_cookie
 *     CheckPointerDeviceConfiguration
 *     CreatePointerDeviceProcessEvents
 *     Feature_Servicing_win32k_timers_threadlocking__private_IsEnabledDeviceUsageNoInline
 *     GreStartTimers
 *     InitKeyboard
 *     InitMice
 *     IsCurrentSessionHostServiceSession
 *     IsCurrentSessionServiceSession
 *     IsRemoteConnection
 *     memset_0
 *     RegisterCDROMNotify
 *     TransitionCursorSuppressionState
 *     xxxClientEnableMMCSS
 *     xxxRemoveQueueCompletion
 *     xxxSwitchDesktop
 *     xxxTimersProc
 *     xxxTimersProc_Old
 */

void __fastcall RawInputThread(__int64 *a1)
{
  _QWORD *v2; // rsi
  BOOL v3; // eax
  struct _KTHREAD *CurrentThread; // rbx
  BOOL v5; // r15d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r13
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdi
  int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // ebx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  _KTIMER *v53; // rax
  __int64 v54; // rdx
  char v55; // r14
  __int64 v56; // rax
  __int64 v57; // rbx
  __int64 v58; // rcx
  __int64 v59; // rdi
  __int64 v60; // rsi
  __int64 v61; // rdx
  __int64 v62; // rax
  PVOID v63; // rbx
  ULONG v64; // edi
  struct tagTHREADINFO *v65; // rbx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  _KEVENT *v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rcx
  NTSTATUS v75; // ebx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rdx
  HANDLE v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // rbx
  __int64 v92; // rdx
  __int64 v93; // rax
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rax
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rax
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // rax
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rdx
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rax
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // rax
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rax
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rax
  int v130; // eax
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rax
  __int64 v138; // rdx
  int v139; // ebx
  __int64 v140; // rcx
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rax
  __int64 v144; // rdx
  __int64 v145; // rcx
  InteractiveControlManager *v146; // rax
  __int64 v147; // rdx
  __int64 v148; // r8
  __int64 v149; // rdx
  IVContainerForegroundSync *v150; // rcx
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 v153; // rax
  __int64 v154; // rcx
  __int64 v155; // rbx
  __int64 v156; // rdi
  __int64 v157; // rax
  __int64 v158; // rdx
  __int64 v159; // rcx
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // rdx
  __int64 v163; // rcx
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // rdx
  __int64 v169; // rcx
  __int64 v170; // rdx
  __int64 v171; // rcx
  __int64 v172; // rax
  PVOID *Object; // [rsp+28h] [rbp-89h]
  __int64 Alertable; // [rsp+30h] [rbp-81h]
  __int64 Alertablea; // [rsp+30h] [rbp-81h]
  PVOID RemoteContext; // [rsp+48h] [rbp-69h] BYREF
  LegacyInputDispatcher *v177; // [rsp+50h] [rbp-61h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-59h] BYREF
  PVOID v179[2]; // [rsp+60h] [rbp-51h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-41h] BYREF
  _QWORD v181[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v182; // [rsp+98h] [rbp-19h]
  __int64 v183; // [rsp+A8h] [rbp-9h]
  __int64 v184; // [rsp+B8h] [rbp+7h]
  PVOID Event; // [rsp+C8h] [rbp+17h] BYREF

  Handle = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)v179 = 0LL;
  v177 = 0LL;
  RemoteContext = (PVOID)GreGetRemoteContext();
  v2 = RemoteContext;
  memset_0(v181, 0, 0x50uLL);
  v3 = IsCurrentSessionServiceSession();
  CurrentThread = KeGetCurrentThread();
  v5 = v3;
  *(_QWORD *)(W32GetUserSessionState(v7, v6) + 19864) = CurrentThread;
  SetThreadName(-2LL, (__int64)L"Win32k Raw Input Thread");
  v8 = *a1;
  SetThreadBasePriority((__int64)KeGetCurrentThread(), 16LL);
  RtlInitUnicodeString(&DestinationString, L"WinSta0_RIT");
  EnterCrit(1LL, 0LL);
  InitKeyboard();
  InitMice(v10, v9);
  UserSessionSwitchLeaveCrit(v12, v11);
  InkProcessor::Initialize(v14, v13);
  LODWORD(CurrentThread) = InitSystemThread((__int64)&DestinationString);
  UserSessionState = W32GetUserSessionState(v16, v15);
  v19 = *(_QWORD *)(UserSessionState + 19904);
  if ( (int)CurrentThread < 0 )
  {
    goto LABEL_89;
  }
  v184 = *(_QWORD *)(UserSessionState + 19904);
  UserGdiSessionState = W32GetUserGdiSessionState(v19, v18);
  ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
  if ( ProcessWin32Process )
  {
    v23 = -*(_QWORD *)ProcessWin32Process;
    v22 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
    ProcessWin32Process &= v22;
  }
  *(_DWORD *)(ProcessWin32Process + 12) |= 0x40010u;
  v24 = *(_QWORD *)(GetDispInfo(v23, v22) + 104);
  v25 = *(_DWORD *)(*(_QWORD *)(v24 + 40) + 36LL) / 2;
  v27 = *(_QWORD *)(W32GetUserSessionState(v26, (unsigned int)(*(int *)(*(_QWORD *)(v24 + 40) + 36LL) >> 31)) + 21056);
  *(_DWORD *)(v27 + 4960) = v25;
  v28 = *(_DWORD *)(*(_QWORD *)(v24 + 40) + 40LL) / 2;
  v29 = *(_QWORD *)(W32GetUserSessionState(v27, (unsigned int)(*(int *)(*(_QWORD *)(v24 + 40) + 40LL) >> 31)) + 21056);
  *(_DWORD *)(v29 + 4964) = v28;
  v31 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v29, v30) + 21056) + 4960LL);
  *(_QWORD *)(W32GetUserSessionState(v33, v32) + 20368) = v31;
  ClearLogicalCursorPos();
  EnterCrit(1LL, 0LL);
  TransitionCursorSuppressionState(10LL, 1LL);
  if ( !v5 )
  {
    RegisterSystemHotkeys();
  }
  v36 = W32GetUserSessionState(v35, v34);
  CInputGlobals::UpdateLastInputTime(
    *(_QWORD *)(v36 + 3056),
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    14LL);
  UserSessionSwitchLeaveCrit(v38, v37);
  v39 = Win32AllocPoolNonPagedZInit(64LL, 1951101781LL);
  *(_QWORD *)(W32GetUserSessionState(v41, v40) + 45088) = v39;
  if ( !*(_QWORD *)(W32GetUserSessionState(v43, v42) + 45088) )
  {
    goto LABEL_89;
  }
  v44 = W32GetUserSessionState(v19, v18);
  KeInitializeTimer(*(PKTIMER *)(v44 + 45088));
  v182 = *(_QWORD *)(W32GetUserSessionState(v46, v45) + 45088);
  v48 = W32GetUserSessionState(v182, v47);
  if ( !*(_DWORD *)(W32GetUserSessionState(v50, v49) + 56180)
    || (unsigned int)IsUtilitySession()
    || *(_DWORD *)(W32GetUserSessionState(v52, v51) + 56188) )
  {
    v53 = (_KTIMER *)Win32AllocPoolNonPagedZInit(64LL, 1951101781LL);
    *(_QWORD *)(v48 + 56520) = v53;
    if ( !v53 )
    {
      goto LABEL_89;
    }
    KeInitializeTimerEx(v53, SynchronizationTimer);
  }
  v183 = *(_QWORD *)(v48 + 56520);
  if ( IsRemoteConnection() )
  {
    v55 = 1;
    v56 = W32GetUserSessionState(v19, v54);
    v57 = *(_QWORD *)(v48 + 56520);
    v58 = *(_QWORD *)(v56 + 44480);
    v59 = *((_QWORD *)RemoteContext + 5);
    v60 = *(_QWORD *)(v58 + 16);
    v62 = W32GetUserSessionState(v58, v61);
    LODWORD(Alertable) = 8;
    if ( !(unsigned int)DrvEscapeRemoteDrivers(v60, *(unsigned __int16 *)(v62 + 56328), v59, 2LL, v57, Alertable) )
    {
      goto LABEL_89;
    }
    v2 = RemoteContext;
  }
  else
  {
    v55 = 0;
  }
  if ( v5 )
  {
    LODWORD(RemoteContext) = 1;
    SGRDPgbFirstConnectionDone<int>::operator=(v19, (int *)&RemoteContext);
  }
  if ( IsCurrentSessionHostServiceSession() )
  {
    v64 = 1;
    if ( PoRequestShutdownEvent(&Event) < 0 )
    {
      goto LABEL_89;
    }
    v63 = Event;
  }
  else
  {
    if ( CreateShutdownEvent(L"EventShutDownCSRSS", 0, &Handle) < 0 )
    {
      goto LABEL_89;
    }
    RemoteContext = 0LL;
    ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &RemoteContext, 0LL);
    v63 = RemoteContext;
    v64 = 2;
    Event = RemoteContext;
    v179[1] = RemoteContext;
  }
  if ( !v5 )
  {
    CreatePointerDeviceProcessEvents(v19, v18);
    v63 = Event;
  }
  if ( v63 )
  {
    *(_QWORD *)(W32GetUserSessionState(v19, v18) + 19872) = v63;
    v65 = PtiCurrent();
    *(_QWORD *)(W32GetUserSessionState(v67, v66) + 19840) = v65;
    HYDRA_HINT(0x2000LL, v68);
    v71 = W32GetUserSessionState(v70, v69);
    v72 = (_KEVENT *)a1[1];
    v181[0] = *(_QWORD *)(*(_QWORD *)(v71 + 19840) + 1704LL);
    KeSetEvent(v72, 1, 0);
    v179[0] = *(PVOID *)(v8 + 56);
    ObReferenceObjectByPointer(v179[0], 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0);
    do
    {
      v75 = KeWaitForMultipleObjects(v64, v179, WaitAny, WrUserRequest, 0, 0, 0LL, 0LL);
    }
    while ( v75 == STATUS_WAIT_1 && (*(_DWORD *)(W32GetUserSessionState(v74, v73) + 19884) & 2) == 0 );
    ObfDereferenceObject(v179[0]);
    if ( v75 == STATUS_WAIT_1 && (*(_DWORD *)(W32GetUserSessionState(v77, v76) + 19884) & 2) != 0 )
    {
      KeSetEvent((PRKEVENT)v179[1], 1, 0);
      InitiateWin32kCleanup();
      ObfDereferenceObject(v179[1]);
      v79 = Handle;
      if ( Handle )
      {
        ZwClose(Handle);
      }
      v80 = W32GetUserSessionState(v79, v78);
      KeSetEvent(*(PRKEVENT *)(v80 + 19896), 1, 0);
      CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v82, v81);
      return;
    }
    if ( (unsigned int)GetRITWakeReason(0LL, v76) )
    {
      v85 = W32GetUserSessionState(v84, v83);
      KeSetEvent(*(PRKEVENT *)(v85 + 19872), 1, 0);
    }
    EnterCrit(1LL, 0LL);
    v89 = *(_QWORD *)(W32GetUserSessionState(v87, v86) + 19840);
    if ( !*(_QWORD *)(v89 + 496) )
    {
      v90 = *(_QWORD *)(W32GetUserSessionState(v89, v88) + 19840);
      v91 = *(_QWORD *)(*(_QWORD *)(v90 + 664) + 16LL);
      v93 = W32GetUserSessionState(v90, v92);
      if ( (int)xxxSwitchDesktop(*(_QWORD *)(*(_QWORD *)(v93 + 19840) + 664LL), v91, 0, 0) >= 0 )
      {
        W32GetUserSessionState(v89, v88);
      }
    }
    v94 = W32GetUserSessionState(v89, v88);
    KeSetEvent(*(PRKEVENT *)(v94 + 19896), 1, 0);
    if ( v5 )
    {
      v118 = W32GetUserSessionState(v96, v95);
      CBaseInput::InitializeSensor(*(_QWORD *)(v118 + 17896));
      v121 = W32GetUserSessionState(v120, v119);
      CBaseInput::InitializeSensor(*(_QWORD *)(v121 + 13944));
    }
    else
    {
      UserSessionSwitchLeaveCrit(v96, v95);
      v99 = W32GetUserSessionState(v98, v97);
      if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v99 + 13944)) >= 0 )
      {
        if ( v55 )
        {
          EnterCrit(1LL, 0LL);
          v104 = W32GetUserSessionState(v103, v102);
          CBaseInput::HandleTSRequest(*(_QWORD *)(v104 + 13944), 0LL);
          UserSessionSwitchLeaveCrit(v106, v105);
        }
        v107 = W32GetUserSessionState(v101, v100);
        CBaseInput::Read(*(_QWORD *)(v107 + 13944));
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v101, v100) + 20272) )
      {
        v110 = W32GetUserSessionState(v109, v108);
        if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v110 + 17896)) >= 0 )
        {
          v111 = W32GetUserSessionState(v109, v108);
          CBaseInput::Read(*(_QWORD *)(v111 + 17896));
        }
      }
      if ( !v55 && !*(_DWORD *)(W32GetUserSessionState(v109, v108) + 56176) )
      {
        RegisterCDROMNotify();
        LODWORD(RemoteContext) = 1;
        SGRDPgbFirstConnectionDone<int>::operator=(v112, (int *)&RemoteContext);
      }
      EnterCrit(1LL, 0LL);
      InitTimerPowerSaving(v114, v113);
      ConfigureRITDelayableTimers(0LL, v115);
    }
    *(_DWORD *)(W32GetUserSessionState(v117, v116) + 19860) = 1;
    GreStartTimers();
    UserSessionSwitchLeaveCrit(v123, v122);
    LegacyInputDispatcher::Create((__int64)&v177);
    LODWORD(Object) = 5;
    LegacyInputDispatcher::Initialize((__int64)v177, 0LL, 0LL, 64LL, (__int64)Object, (__int64)v181);
    v126 = W32GetUserSessionState(v125, v124);
    CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v126 + 13944), (__int64)v177);
    v129 = W32GetUserSessionState(v128, v127);
    CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v129 + 17896), (__int64)v177);
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_53:
        v130 = LegacyInputDispatcher::WaitAndDispatch((__int64)v177);
        if ( !v130 )
        {
          EnterCrit(1LL, 0LL);
          xxxRemoveQueueCompletion(v134, v133);
          goto LABEL_81;
        }
        if ( v130 == 4 )
        {
          LODWORD(RemoteContext) = 0;
          v137 = W32GetUserSessionState(v132, v131);
          KeClearEvent(*(PRKEVENT *)(v137 + 19872));
          while ( 1 )
          {
            while ( 1 )
            {
              if ( !(unsigned int)GetRITWakeReason((unsigned int *)&RemoteContext, v138) )
              {
                goto LABEL_53;
              }
              v139 = (int)RemoteContext;
              InputTraceLogging::Win32k::WakeRit((int)RemoteContext);
              if ( v139 == 1 )
              {
                EnterCrit(1LL, 0LL);
                xxxProcessMouseEvent();
                goto LABEL_68;
              }
              if ( v139 == 2 )
              {
                InitiateWin32kCleanup();
                if ( Handle )
                {
                  EnterCrit(1LL, 0LL);
                  *(_QWORD *)(W32GetUserSessionState(v161, v160) + 19872) = 0LL;
                  ObfDereferenceObject(Event);
                  UserSessionSwitchLeaveCrit(v163, v162);
                  if ( Handle )
                  {
                    ZwClose(Handle);
                  }
                }
                EnterCrit(1LL, 0LL);
                CleanupSensorExplicitly(1LL);
                if ( !*(_DWORD *)(W32GetUserSessionState(v165, v164) + 20272) )
                {
                  CleanupSensorExplicitly(2LL);
                }
                UserSessionSwitchLeaveCrit(v167, v166);
                CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v169, v168);
                if ( v177 )
                {
                  LegacyInputDispatcher::`scalar deleting destructor'(v177);
                }
                return;
              }
              if ( v139 != 4 )
              {
                break;
              }
              v143 = W32GetUserSessionState(v140, v138);
              xxxClientEnableMMCSS((**(_DWORD **)(v143 + 21056) >> 12) & 1);
            }
            if ( v139 == 32 )
            {
              EnterCrit(1LL, 0LL);
              goto LABEL_68;
            }
            if ( v139 == 64 )
            {
              break;
            }
            if ( v139 == 256 )
            {
              EnterCrit(1LL, 0LL);
              IVContainerForegroundSync::xxxIVSyncForeground(v150, v149);
LABEL_68:
              UserSessionSwitchLeaveCrit(v142, v141);
            }
          }
          EnterCrit(1LL, 0LL);
          CheckPointerDeviceConfiguration();
          v146 = InteractiveControlManager::Instance(v145, v144);
          InteractiveControlManager::UpdateExternalParameters(v146, v147, v148);
          TraceLoggingMouseWheelRoutingValueAtStartup();
          goto LABEL_68;
        }
        if ( v130 != 2 )
        {
          break;
        }
        EnterCrit(1LL, 0LL);
        v153 = W32GetUserSessionState(v152, v151);
        if ( v55 )
        {
          v154 = *(_QWORD *)(v153 + 44480);
          v155 = v2[5];
          v156 = *(_QWORD *)(v154 + 16);
          v157 = W32GetUserSessionState(v154, v135);
          LODWORD(Alertablea) = 0;
          DrvEscapeRemoteDrivers(v156, *(unsigned __int16 *)(v157 + 56328), v155, 1LL, 0LL, Alertablea);
        }
        else if ( *(_DWORD *)(v153 + 56340) )
        {
          v136 = *(_QWORD *)(v153 + 56384);
          if ( v136 )
          {
            HDXDrvEscape(v136, 1LL, 0LL, 0LL);
          }
        }
LABEL_81:
        UserSessionSwitchLeaveCrit(v136, v135);
      }
      if ( ((v130 - 1) & 0xFFFFFFFD) == 0 )
      {
        EnterCrit(1LL, 0LL);
        if ( (unsigned int)Feature_Servicing_win32k_timers_threadlocking__private_IsEnabledDeviceUsageNoInline() )
        {
          xxxTimersProc(v159, v158);
        }
        else
        {
          xxxTimersProc_Old(v159, v158);
        }
        goto LABEL_81;
      }
    }
  }
LABEL_89:
  CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v19, v18);
  if ( v177 )
  {
    LegacyInputDispatcher::`scalar deleting destructor'(v177);
  }
  KeSetEvent((PRKEVENT)a1[1], 1, 0);
  v172 = W32GetUserSessionState(v171, v170);
  KeSetEvent(*(PRKEVENT *)(v172 + 19896), 1, 0);
}
