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
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdi
  int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // ebx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  _KTIMER *v57; // rax
  __int64 v58; // rdx
  char v59; // r14
  __int64 v60; // rax
  __int64 v61; // rbx
  __int64 v62; // rcx
  __int64 v63; // rdi
  __int64 v64; // rsi
  __int64 v65; // rdx
  __int64 v66; // rax
  PVOID v67; // rbx
  ULONG v68; // edi
  struct tagTHREADINFO *v69; // rbx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rax
  _KEVENT *v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  NTSTATUS v79; // ebx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rdx
  HANDLE v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // rbx
  __int64 v96; // rdx
  __int64 v97; // rax
  __int64 v98; // rax
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // rax
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // rax
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rax
  __int64 v115; // rax
  __int64 v116; // rcx
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // rax
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rax
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // rax
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rax
  int v134; // eax
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // rax
  __int64 v142; // rdx
  int v143; // ebx
  __int64 v144; // rcx
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // rax
  __int64 v148; // rdx
  __int64 v149; // rcx
  InteractiveControlManager *v150; // rax
  __int64 v151; // rdx
  __int64 v152; // r8
  __int64 v153; // rdx
  IVContainerForegroundSync *v154; // rcx
  __int64 v155; // rdx
  __int64 v156; // rcx
  __int64 v157; // rax
  __int64 v158; // rcx
  __int64 v159; // rbx
  __int64 v160; // rdi
  __int64 v161; // rax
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
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // rdx
  __int64 v175; // rcx
  __int64 v176; // rax
  PVOID *Object; // [rsp+28h] [rbp-89h]
  __int64 Alertable; // [rsp+30h] [rbp-81h]
  __int64 Alertablea; // [rsp+30h] [rbp-81h]
  PVOID RemoteContext; // [rsp+48h] [rbp-69h] BYREF
  LegacyInputDispatcher *v181; // [rsp+50h] [rbp-61h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-59h] BYREF
  PVOID v183[2]; // [rsp+60h] [rbp-51h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-41h] BYREF
  _QWORD v185[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v186; // [rsp+98h] [rbp-19h]
  __int64 v187; // [rsp+A8h] [rbp-9h]
  __int64 v188; // [rsp+B8h] [rbp+7h]
  PVOID Event; // [rsp+C8h] [rbp+17h] BYREF

  Handle = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)v183 = 0LL;
  v181 = 0LL;
  RemoteContext = (PVOID)GreGetRemoteContext();
  v2 = RemoteContext;
  memset_0(v185, 0, 0x50uLL);
  v3 = IsCurrentSessionServiceSession();
  CurrentThread = KeGetCurrentThread();
  v5 = v3;
  *(_QWORD *)(W32GetUserSessionState(v7, v6) + 19864) = CurrentThread;
  SetThreadName(-2LL, (__int64)L"Win32k Raw Input Thread");
  v8 = *a1;
  SetThreadBasePriority((__int64)KeGetCurrentThread(), 16LL);
  RtlInitUnicodeString(&DestinationString, L"WinSta0_RIT");
  EnterCrit(1LL, 0LL);
  InitKeyboard(v10, v9);
  InitMice(v12, v11);
  UserSessionSwitchLeaveCrit(v14, v13);
  InkProcessor::Initialize(v16, v15);
  LODWORD(CurrentThread) = InitSystemThread((__int64)&DestinationString);
  UserSessionState = W32GetUserSessionState(v18, v17);
  v21 = *(_QWORD *)(UserSessionState + 19904);
  if ( (int)CurrentThread < 0 )
  {
    goto LABEL_89;
  }
  v188 = *(_QWORD *)(UserSessionState + 19904);
  UserGdiSessionState = W32GetUserGdiSessionState(v21, v20);
  ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
  if ( ProcessWin32Process )
  {
    v25 = -*(_QWORD *)ProcessWin32Process;
    v24 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
    ProcessWin32Process &= v24;
  }
  *(_DWORD *)(ProcessWin32Process + 12) |= 0x40010u;
  v26 = *(_QWORD *)(GetDispInfo(v25, v24) + 104);
  v27 = *(_DWORD *)(*(_QWORD *)(v26 + 40) + 36LL) / 2;
  v29 = *(_QWORD *)(W32GetUserSessionState(v28, (unsigned int)(*(int *)(*(_QWORD *)(v26 + 40) + 36LL) >> 31)) + 21056);
  *(_DWORD *)(v29 + 4960) = v27;
  v30 = *(_DWORD *)(*(_QWORD *)(v26 + 40) + 40LL) / 2;
  v31 = *(_QWORD *)(W32GetUserSessionState(v29, (unsigned int)(*(int *)(*(_QWORD *)(v26 + 40) + 40LL) >> 31)) + 21056);
  *(_DWORD *)(v31 + 4964) = v30;
  v33 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v32) + 21056) + 4960LL);
  *(_QWORD *)(W32GetUserSessionState(v35, v34) + 20368) = v33;
  ClearLogicalCursorPos();
  EnterCrit(1LL, 0LL);
  TransitionCursorSuppressionState(10LL, 1LL);
  if ( !v5 )
  {
    RegisterSystemHotkeys();
  }
  v38 = W32GetUserSessionState(v37, v36);
  CInputGlobals::UpdateLastInputTime(
    *(_QWORD *)(v38 + 3056),
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    14LL);
  UserSessionSwitchLeaveCrit(v40, v39);
  v41 = Win32AllocPoolNonPagedZInit(64LL, 1951101781LL);
  *(_QWORD *)(W32GetUserSessionState(v43, v42) + 45088) = v41;
  if ( !*(_QWORD *)(W32GetUserSessionState(v45, v44) + 45088) )
  {
    goto LABEL_89;
  }
  v46 = W32GetUserSessionState(v21, v20);
  KeInitializeTimer(*(PKTIMER *)(v46 + 45088));
  v186 = *(_QWORD *)(W32GetUserSessionState(v48, v47) + 45088);
  v50 = W32GetUserSessionState(v186, v49);
  if ( !*(_DWORD *)(W32GetUserSessionState(v52, v51) + 56180)
    || (unsigned int)IsUtilitySession()
    || *(_DWORD *)(W32GetUserSessionState(v54, v53) + 56188) )
  {
    v57 = (_KTIMER *)Win32AllocPoolNonPagedZInit(64LL, 1951101781LL);
    *(_QWORD *)(v50 + 56520) = v57;
    if ( !v57 )
    {
      goto LABEL_89;
    }
    KeInitializeTimerEx(v57, SynchronizationTimer);
  }
  v187 = *(_QWORD *)(v50 + 56520);
  if ( IsRemoteConnection(v56, v55) )
  {
    v59 = 1;
    v60 = W32GetUserSessionState(v21, v58);
    v61 = *(_QWORD *)(v50 + 56520);
    v62 = *(_QWORD *)(v60 + 44480);
    v63 = *((_QWORD *)RemoteContext + 5);
    v64 = *(_QWORD *)(v62 + 16);
    v66 = W32GetUserSessionState(v62, v65);
    LODWORD(Alertable) = 8;
    if ( !(unsigned int)DrvEscapeRemoteDrivers(v64, *(unsigned __int16 *)(v66 + 56328), v63, 2LL, v61, Alertable) )
    {
      goto LABEL_89;
    }
    v2 = RemoteContext;
  }
  else
  {
    v59 = 0;
  }
  if ( v5 )
  {
    LODWORD(RemoteContext) = 1;
    SGRDPgbFirstConnectionDone<int>::operator=(v21, (int *)&RemoteContext);
  }
  if ( IsCurrentSessionHostServiceSession() )
  {
    v68 = 1;
    if ( PoRequestShutdownEvent(&Event) < 0 )
    {
      goto LABEL_89;
    }
    v67 = Event;
  }
  else
  {
    if ( CreateShutdownEvent(L"EventShutDownCSRSS", 0, &Handle) < 0 )
    {
      goto LABEL_89;
    }
    RemoteContext = 0LL;
    ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &RemoteContext, 0LL);
    v67 = RemoteContext;
    v68 = 2;
    Event = RemoteContext;
    v183[1] = RemoteContext;
  }
  if ( !v5 )
  {
    CreatePointerDeviceProcessEvents(v21, v20);
    v67 = Event;
  }
  if ( v67 )
  {
    *(_QWORD *)(W32GetUserSessionState(v21, v20) + 19872) = v67;
    v69 = PtiCurrent();
    *(_QWORD *)(W32GetUserSessionState(v71, v70) + 19840) = v69;
    HYDRA_HINT(0x2000LL, v72);
    v75 = W32GetUserSessionState(v74, v73);
    v76 = (_KEVENT *)a1[1];
    v185[0] = *(_QWORD *)(*(_QWORD *)(v75 + 19840) + 1704LL);
    KeSetEvent(v76, 1, 0);
    v183[0] = *(PVOID *)(v8 + 56);
    ObReferenceObjectByPointer(v183[0], 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0);
    do
    {
      v79 = KeWaitForMultipleObjects(v68, v183, WaitAny, WrUserRequest, 0, 0, 0LL, 0LL);
    }
    while ( v79 == STATUS_WAIT_1 && (*(_DWORD *)(W32GetUserSessionState(v78, v77) + 19884) & 2) == 0 );
    ObfDereferenceObject(v183[0]);
    if ( v79 == STATUS_WAIT_1 && (*(_DWORD *)(W32GetUserSessionState(v81, v80) + 19884) & 2) != 0 )
    {
      KeSetEvent((PRKEVENT)v183[1], 1, 0);
      InitiateWin32kCleanup();
      ObfDereferenceObject(v183[1]);
      v83 = Handle;
      if ( Handle )
      {
        ZwClose(Handle);
      }
      v84 = W32GetUserSessionState(v83, v82);
      KeSetEvent(*(PRKEVENT *)(v84 + 19896), 1, 0);
      CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v86, v85);
      return;
    }
    if ( (unsigned int)GetRITWakeReason(0LL, v80) )
    {
      v89 = W32GetUserSessionState(v88, v87);
      KeSetEvent(*(PRKEVENT *)(v89 + 19872), 1, 0);
    }
    EnterCrit(1LL, 0LL);
    v93 = *(_QWORD *)(W32GetUserSessionState(v91, v90) + 19840);
    if ( !*(_QWORD *)(v93 + 496) )
    {
      v94 = *(_QWORD *)(W32GetUserSessionState(v93, v92) + 19840);
      v95 = *(_QWORD *)(*(_QWORD *)(v94 + 664) + 16LL);
      v97 = W32GetUserSessionState(v94, v96);
      if ( (int)xxxSwitchDesktop(*(_QWORD *)(*(_QWORD *)(v97 + 19840) + 664LL), v95, 0, 0) >= 0 )
      {
        W32GetUserSessionState(v93, v92);
      }
    }
    v98 = W32GetUserSessionState(v93, v92);
    KeSetEvent(*(PRKEVENT *)(v98 + 19896), 1, 0);
    if ( v5 )
    {
      v122 = W32GetUserSessionState(v100, v99);
      CBaseInput::InitializeSensor(*(_QWORD *)(v122 + 17896));
      v125 = W32GetUserSessionState(v124, v123);
      CBaseInput::InitializeSensor(*(_QWORD *)(v125 + 13944));
    }
    else
    {
      UserSessionSwitchLeaveCrit(v100, v99);
      v103 = W32GetUserSessionState(v102, v101);
      if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v103 + 13944)) >= 0 )
      {
        if ( v59 )
        {
          EnterCrit(1LL, 0LL);
          v108 = W32GetUserSessionState(v107, v106);
          CBaseInput::HandleTSRequest(*(_QWORD *)(v108 + 13944), 0LL);
          UserSessionSwitchLeaveCrit(v110, v109);
        }
        v111 = W32GetUserSessionState(v105, v104);
        CBaseInput::Read(*(_QWORD *)(v111 + 13944));
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v105, v104) + 20272) )
      {
        v114 = W32GetUserSessionState(v113, v112);
        if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v114 + 17896)) >= 0 )
        {
          v115 = W32GetUserSessionState(v113, v112);
          CBaseInput::Read(*(_QWORD *)(v115 + 17896));
        }
      }
      if ( !v59 && !*(_DWORD *)(W32GetUserSessionState(v113, v112) + 56176) )
      {
        RegisterCDROMNotify();
        LODWORD(RemoteContext) = 1;
        SGRDPgbFirstConnectionDone<int>::operator=(v116, (int *)&RemoteContext);
      }
      EnterCrit(1LL, 0LL);
      InitTimerPowerSaving(v118, v117);
      ConfigureRITDelayableTimers(0LL, v119);
    }
    *(_DWORD *)(W32GetUserSessionState(v121, v120) + 19860) = 1;
    GreStartTimers();
    UserSessionSwitchLeaveCrit(v127, v126);
    LegacyInputDispatcher::Create((__int64)&v181);
    LODWORD(Object) = 5;
    LegacyInputDispatcher::Initialize((__int64)v181, 0LL, 0LL, 64LL, (__int64)Object, (__int64)v185);
    v130 = W32GetUserSessionState(v129, v128);
    CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v130 + 13944), (__int64)v181);
    v133 = W32GetUserSessionState(v132, v131);
    CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v133 + 17896), (__int64)v181);
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_53:
        v134 = LegacyInputDispatcher::WaitAndDispatch((__int64)v181);
        if ( !v134 )
        {
          EnterCrit(1LL, 0LL);
          xxxRemoveQueueCompletion(v138, v137);
          goto LABEL_81;
        }
        if ( v134 == 4 )
        {
          LODWORD(RemoteContext) = 0;
          v141 = W32GetUserSessionState(v136, v135);
          KeClearEvent(*(PRKEVENT *)(v141 + 19872));
          while ( 1 )
          {
            while ( 1 )
            {
              if ( !(unsigned int)GetRITWakeReason((unsigned int *)&RemoteContext, v142) )
              {
                goto LABEL_53;
              }
              v143 = (int)RemoteContext;
              InputTraceLogging::Win32k::WakeRit((int)RemoteContext);
              if ( v143 == 1 )
              {
                EnterCrit(1LL, 0LL);
                xxxProcessMouseEvent();
                goto LABEL_68;
              }
              if ( v143 == 2 )
              {
                InitiateWin32kCleanup();
                if ( Handle )
                {
                  EnterCrit(1LL, 0LL);
                  *(_QWORD *)(W32GetUserSessionState(v165, v164) + 19872) = 0LL;
                  ObfDereferenceObject(Event);
                  UserSessionSwitchLeaveCrit(v167, v166);
                  if ( Handle )
                  {
                    ZwClose(Handle);
                  }
                }
                EnterCrit(1LL, 0LL);
                CleanupSensorExplicitly(1LL);
                if ( !*(_DWORD *)(W32GetUserSessionState(v169, v168) + 20272) )
                {
                  CleanupSensorExplicitly(2LL);
                }
                UserSessionSwitchLeaveCrit(v171, v170);
                CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v173, v172);
                if ( v181 )
                {
                  LegacyInputDispatcher::`scalar deleting destructor'(v181);
                }
                return;
              }
              if ( v143 != 4 )
              {
                break;
              }
              v147 = W32GetUserSessionState(v144, v142);
              xxxClientEnableMMCSS((**(_DWORD **)(v147 + 21056) >> 12) & 1);
            }
            if ( v143 == 32 )
            {
              EnterCrit(1LL, 0LL);
              goto LABEL_68;
            }
            if ( v143 == 64 )
            {
              break;
            }
            if ( v143 == 256 )
            {
              EnterCrit(1LL, 0LL);
              IVContainerForegroundSync::xxxIVSyncForeground(v154, v153);
LABEL_68:
              UserSessionSwitchLeaveCrit(v146, v145);
            }
          }
          EnterCrit(1LL, 0LL);
          CheckPointerDeviceConfiguration();
          v150 = InteractiveControlManager::Instance(v149, v148);
          InteractiveControlManager::UpdateExternalParameters(v150, v151, v152);
          TraceLoggingMouseWheelRoutingValueAtStartup();
          goto LABEL_68;
        }
        if ( v134 != 2 )
        {
          break;
        }
        EnterCrit(1LL, 0LL);
        v157 = W32GetUserSessionState(v156, v155);
        if ( v59 )
        {
          v158 = *(_QWORD *)(v157 + 44480);
          v159 = v2[5];
          v160 = *(_QWORD *)(v158 + 16);
          v161 = W32GetUserSessionState(v158, v139);
          LODWORD(Alertablea) = 0;
          DrvEscapeRemoteDrivers(v160, *(unsigned __int16 *)(v161 + 56328), v159, 1LL, 0LL, Alertablea);
        }
        else if ( *(_DWORD *)(v157 + 56340) )
        {
          v140 = *(_QWORD *)(v157 + 56384);
          if ( v140 )
          {
            HDXDrvEscape(v140, 1LL, 0LL, 0LL);
          }
        }
LABEL_81:
        UserSessionSwitchLeaveCrit(v140, v139);
      }
      if ( ((v134 - 1) & 0xFFFFFFFD) == 0 )
      {
        EnterCrit(1LL, 0LL);
        if ( (unsigned int)Feature_Servicing_win32k_timers_threadlocking__private_IsEnabledDeviceUsageNoInline() )
        {
          xxxTimersProc(v163, v162);
        }
        else
        {
          xxxTimersProc_Old(v163, v162);
        }
        goto LABEL_81;
      }
    }
  }
LABEL_89:
  CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v21, v20);
  if ( v181 )
  {
    LegacyInputDispatcher::`scalar deleting destructor'(v181);
  }
  KeSetEvent((PRKEVENT)a1[1], 1, 0);
  v176 = W32GetUserSessionState(v175, v174);
  KeSetEvent(*(PRKEVENT *)(v176 + 19896), 1, 0);
}
