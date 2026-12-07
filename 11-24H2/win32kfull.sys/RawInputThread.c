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
  __int64 v6; // rcx
  __int64 v7; // r13
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdi
  int v22; // ebx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  _KTIMER *v42; // rax
  char v43; // r14
  __int64 v44; // rax
  __int64 v45; // rbx
  __int64 v46; // rcx
  __int64 v47; // rdi
  __int64 v48; // rsi
  __int64 v49; // rax
  PVOID v50; // rbx
  ULONG v51; // edi
  __int64 v52; // rdx
  __int64 v53; // rcx
  struct tagTHREADINFO *v54; // rbx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rax
  _KEVENT *v58; // rcx
  __int64 v59; // rcx
  NTSTATUS v60; // ebx
  __int64 v61; // rcx
  HANDLE v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rbx
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rcx
  __int64 v98; // rax
  int v99; // eax
  __int64 v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rax
  int v106; // ebx
  __int64 v107; // rcx
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // rcx
  InteractiveControlManager *v112; // rax
  __int64 v113; // rdx
  __int64 v114; // r8
  IVContainerForegroundSync *v115; // rcx
  __int64 v116; // rcx
  __int64 v117; // rax
  __int64 v118; // rcx
  __int64 v119; // rbx
  __int64 v120; // rdi
  __int64 v121; // rax
  __int64 v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rcx
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rcx
  __int64 v130; // rcx
  __int64 v131; // rax
  PVOID *Object; // [rsp+28h] [rbp-89h]
  __int64 Alertable; // [rsp+30h] [rbp-81h]
  __int64 Alertablea; // [rsp+30h] [rbp-81h]
  PVOID RemoteContext; // [rsp+48h] [rbp-69h] BYREF
  LegacyInputDispatcher *v136; // [rsp+50h] [rbp-61h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-59h] BYREF
  PVOID v138[2]; // [rsp+60h] [rbp-51h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-41h] BYREF
  _QWORD v140[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v141; // [rsp+98h] [rbp-19h]
  __int64 v142; // [rsp+A8h] [rbp-9h]
  __int64 v143; // [rsp+B8h] [rbp+7h]
  PVOID Event; // [rsp+C8h] [rbp+17h] BYREF

  Handle = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)v138 = 0LL;
  v136 = 0LL;
  RemoteContext = (PVOID)GreGetRemoteContext();
  v2 = RemoteContext;
  memset_0(v140, 0, 0x50uLL);
  v3 = IsCurrentSessionServiceSession();
  CurrentThread = KeGetCurrentThread();
  v5 = v3;
  *(_QWORD *)(W32GetUserSessionState(v6) + 19864) = CurrentThread;
  SetThreadName(-2LL, (__int64)L"Win32k Raw Input Thread");
  v7 = *a1;
  SetThreadBasePriority((__int64)KeGetCurrentThread(), 16LL);
  RtlInitUnicodeString(&DestinationString, L"WinSta0_RIT");
  EnterCrit(1LL, 0LL);
  InitKeyboard(v8);
  InitMice(v9);
  UserSessionSwitchLeaveCrit(v11, v10);
  InkProcessor::Initialize(v12);
  LODWORD(CurrentThread) = InitSystemThread((__int64)&DestinationString);
  UserSessionState = W32GetUserSessionState(v13);
  v16 = *(_QWORD *)(UserSessionState + 19904);
  if ( (int)CurrentThread < 0 )
  {
    goto LABEL_89;
  }
  v143 = *(_QWORD *)(UserSessionState + 19904);
  UserGdiSessionState = W32GetUserGdiSessionState(v16, v15);
  ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
  if ( ProcessWin32Process )
  {
    v20 = -*(_QWORD *)ProcessWin32Process;
    v19 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
    ProcessWin32Process &= v19;
  }
  *(_DWORD *)(ProcessWin32Process + 12) |= 0x40010u;
  v21 = *(_QWORD *)(GetDispInfo(v20, v19) + 104);
  v22 = *(_DWORD *)(*(_QWORD *)(v21 + 40) + 36LL) / 2;
  v24 = *(_QWORD *)(W32GetUserSessionState(v23) + 21056);
  *(_DWORD *)(v24 + 4960) = v22;
  v25 = *(_DWORD *)(*(_QWORD *)(v21 + 40) + 40LL) / 2;
  v26 = *(_QWORD *)(W32GetUserSessionState(v24) + 21056);
  *(_DWORD *)(v26 + 4964) = v25;
  v27 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v26) + 21056) + 4960LL);
  *(_QWORD *)(W32GetUserSessionState(v28) + 20368) = v27;
  ClearLogicalCursorPos();
  EnterCrit(1LL, 0LL);
  TransitionCursorSuppressionState(10LL, 1);
  if ( !v5 )
  {
    RegisterSystemHotkeys();
  }
  v30 = W32GetUserSessionState(v29);
  CInputGlobals::UpdateLastInputTime(
    *(_QWORD *)(v30 + 3056),
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    14LL);
  UserSessionSwitchLeaveCrit(v32, v31);
  v33 = Win32AllocPoolNonPagedZInit(64LL, 1951101781LL);
  *(_QWORD *)(W32GetUserSessionState(v34) + 45088) = v33;
  if ( !*(_QWORD *)(W32GetUserSessionState(v35) + 45088) )
  {
    goto LABEL_89;
  }
  v36 = W32GetUserSessionState(v16);
  KeInitializeTimer(*(PKTIMER *)(v36 + 45088));
  v141 = *(_QWORD *)(W32GetUserSessionState(v37) + 45088);
  v38 = W32GetUserSessionState(v141);
  if ( !*(_DWORD *)(W32GetUserSessionState(v39) + 56180)
    || (unsigned int)IsUtilitySession()
    || *(_DWORD *)(W32GetUserSessionState(v40) + 56188) )
  {
    v42 = (_KTIMER *)Win32AllocPoolNonPagedZInit(64LL, 1951101781LL);
    *(_QWORD *)(v38 + 56520) = v42;
    if ( !v42 )
    {
      goto LABEL_89;
    }
    KeInitializeTimerEx(v42, SynchronizationTimer);
  }
  v142 = *(_QWORD *)(v38 + 56520);
  if ( IsRemoteConnection(v41) )
  {
    v43 = 1;
    v44 = W32GetUserSessionState(v16);
    v45 = *(_QWORD *)(v38 + 56520);
    v46 = *(_QWORD *)(v44 + 44480);
    v47 = *((_QWORD *)RemoteContext + 5);
    v48 = *(_QWORD *)(v46 + 16);
    v49 = W32GetUserSessionState(v46);
    LODWORD(Alertable) = 8;
    if ( !(unsigned int)DrvEscapeRemoteDrivers(v48, *(unsigned __int16 *)(v49 + 56328), v47, 2LL, v45, Alertable) )
    {
      goto LABEL_89;
    }
    v2 = RemoteContext;
  }
  else
  {
    v43 = 0;
  }
  if ( v5 )
  {
    LODWORD(RemoteContext) = 1;
    SGRDPgbFirstConnectionDone<int>::operator=(v16, (int *)&RemoteContext);
  }
  if ( IsCurrentSessionHostServiceSession() )
  {
    v51 = 1;
    if ( PoRequestShutdownEvent(&Event) < 0 )
    {
      goto LABEL_89;
    }
    v50 = Event;
  }
  else
  {
    if ( CreateShutdownEvent(L"EventShutDownCSRSS", 0, &Handle) < 0 )
    {
      goto LABEL_89;
    }
    RemoteContext = 0LL;
    ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &RemoteContext, 0LL);
    v50 = RemoteContext;
    v51 = 2;
    Event = RemoteContext;
    v138[1] = RemoteContext;
  }
  if ( !v5 )
  {
    CreatePointerDeviceProcessEvents(v16);
    v50 = Event;
  }
  if ( v50 )
  {
    *(_QWORD *)(W32GetUserSessionState(v16) + 19872) = v50;
    v54 = PtiCurrent(v53, v52);
    *(_QWORD *)(W32GetUserSessionState(v55) + 19840) = v54;
    HYDRA_HINT(0x2000LL);
    v57 = W32GetUserSessionState(v56);
    v58 = (_KEVENT *)a1[1];
    v140[0] = *(_QWORD *)(*(_QWORD *)(v57 + 19840) + 1704LL);
    KeSetEvent(v58, 1, 0);
    v138[0] = *(PVOID *)(v7 + 56);
    ObReferenceObjectByPointer(v138[0], 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0);
    do
    {
      v60 = KeWaitForMultipleObjects(v51, v138, WaitAny, WrUserRequest, 0, 0, 0LL, 0LL);
    }
    while ( v60 == STATUS_WAIT_1 && (*(_DWORD *)(W32GetUserSessionState(v59) + 19884) & 2) == 0 );
    ObfDereferenceObject(v138[0]);
    if ( v60 == STATUS_WAIT_1 && (*(_DWORD *)(W32GetUserSessionState(v61) + 19884) & 2) != 0 )
    {
      KeSetEvent((PRKEVENT)v138[1], 1, 0);
      InitiateWin32kCleanup();
      ObfDereferenceObject(v138[1]);
      v62 = Handle;
      if ( Handle )
      {
        ZwClose(Handle);
      }
      v63 = W32GetUserSessionState(v62);
      KeSetEvent(*(PRKEVENT *)(v63 + 19896), 1, 0);
      CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v64);
      return;
    }
    if ( (unsigned int)GetRITWakeReason(0LL) )
    {
      v66 = W32GetUserSessionState(v65);
      KeSetEvent(*(PRKEVENT *)(v66 + 19872), 1, 0);
    }
    EnterCrit(1LL, 0LL);
    v68 = *(_QWORD *)(W32GetUserSessionState(v67) + 19840);
    if ( !*(_QWORD *)(v68 + 496) )
    {
      v69 = *(_QWORD *)(W32GetUserSessionState(v68) + 19840);
      v70 = *(_QWORD *)(*(_QWORD *)(v69 + 664) + 16LL);
      v71 = W32GetUserSessionState(v69);
      if ( (int)xxxSwitchDesktop(*(_QWORD *)(*(_QWORD *)(v71 + 19840) + 664LL), v70, 0, 0) >= 0 )
      {
        W32GetUserSessionState(v68);
      }
    }
    v72 = W32GetUserSessionState(v68);
    KeSetEvent(*(PRKEVENT *)(v72 + 19896), 1, 0);
    if ( v5 )
    {
      v90 = W32GetUserSessionState(v74);
      CBaseInput::InitializeSensor(*(_QWORD *)(v90 + 17896));
      v92 = W32GetUserSessionState(v91);
      CBaseInput::InitializeSensor(*(_QWORD *)(v92 + 13944));
    }
    else
    {
      UserSessionSwitchLeaveCrit(v74, v73);
      v76 = W32GetUserSessionState(v75);
      if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v76 + 13944)) >= 0 )
      {
        if ( v43 )
        {
          EnterCrit(1LL, 0LL);
          v79 = W32GetUserSessionState(v78);
          CBaseInput::HandleTSRequest(*(_QWORD *)(v79 + 13944), 0LL);
          UserSessionSwitchLeaveCrit(v81, v80);
        }
        v82 = W32GetUserSessionState(v77);
        CBaseInput::Read(*(_QWORD *)(v82 + 13944));
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v77) + 20272) )
      {
        v84 = W32GetUserSessionState(v83);
        if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v84 + 17896)) >= 0 )
        {
          v85 = W32GetUserSessionState(v83);
          CBaseInput::Read(*(_QWORD *)(v85 + 17896));
        }
      }
      if ( !v43 && !*(_DWORD *)(W32GetUserSessionState(v83) + 56176) )
      {
        RegisterCDROMNotify();
        LODWORD(RemoteContext) = 1;
        SGRDPgbFirstConnectionDone<int>::operator=(v86, (int *)&RemoteContext);
      }
      EnterCrit(1LL, 0LL);
      InitTimerPowerSaving(v87);
      ConfigureRITDelayableTimers(0LL, v88);
    }
    *(_DWORD *)(W32GetUserSessionState(v89) + 19860) = 1;
    GreStartTimers();
    UserSessionSwitchLeaveCrit(v94, v93);
    LegacyInputDispatcher::Create((__int64)&v136);
    LODWORD(Object) = 5;
    LegacyInputDispatcher::Initialize((__int64)v136, 0LL, 0LL, 64LL, (__int64)Object, (__int64)v140);
    v96 = W32GetUserSessionState(v95);
    CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v96 + 13944), (__int64)v136);
    v98 = W32GetUserSessionState(v97);
    CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v98 + 17896), (__int64)v136);
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_53:
        v99 = LegacyInputDispatcher::WaitAndDispatch((__int64)v136);
        if ( !v99 )
        {
          EnterCrit(1LL, 0LL);
          xxxRemoveQueueCompletion(v102, v101);
          goto LABEL_81;
        }
        if ( v99 == 4 )
        {
          LODWORD(RemoteContext) = 0;
          v105 = W32GetUserSessionState(v100);
          KeClearEvent(*(PRKEVENT *)(v105 + 19872));
          while ( 1 )
          {
            while ( 1 )
            {
              if ( !(unsigned int)GetRITWakeReason((unsigned int *)&RemoteContext) )
              {
                goto LABEL_53;
              }
              v106 = (int)RemoteContext;
              InputTraceLogging::Win32k::WakeRit((int)RemoteContext);
              if ( v106 == 1 )
              {
                EnterCrit(1LL, 0LL);
                xxxProcessMouseEvent();
                goto LABEL_68;
              }
              if ( v106 == 2 )
              {
                InitiateWin32kCleanup();
                if ( Handle )
                {
                  EnterCrit(1LL, 0LL);
                  *(_QWORD *)(W32GetUserSessionState(v123) + 19872) = 0LL;
                  ObfDereferenceObject(Event);
                  UserSessionSwitchLeaveCrit(v125, v124);
                  if ( Handle )
                  {
                    ZwClose(Handle);
                  }
                }
                EnterCrit(1LL, 0LL);
                CleanupSensorExplicitly(1LL);
                if ( !*(_DWORD *)(W32GetUserSessionState(v126) + 20272) )
                {
                  CleanupSensorExplicitly(2LL);
                }
                UserSessionSwitchLeaveCrit(v128, v127);
                CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v129);
                if ( v136 )
                {
                  LegacyInputDispatcher::`scalar deleting destructor'(v136);
                }
                return;
              }
              if ( v106 != 4 )
              {
                break;
              }
              v110 = W32GetUserSessionState(v107);
              xxxClientEnableMMCSS((**(_DWORD **)(v110 + 21056) >> 12) & 1);
            }
            if ( v106 == 32 )
            {
              EnterCrit(1LL, 0LL);
              goto LABEL_68;
            }
            if ( v106 == 64 )
            {
              break;
            }
            if ( v106 == 256 )
            {
              EnterCrit(1LL, 0LL);
              IVContainerForegroundSync::xxxIVSyncForeground(v115);
LABEL_68:
              UserSessionSwitchLeaveCrit(v109, v108);
            }
          }
          EnterCrit(1LL, 0LL);
          CheckPointerDeviceConfiguration();
          v112 = InteractiveControlManager::Instance(v111);
          InteractiveControlManager::UpdateExternalParameters(v112, v113, v114);
          TraceLoggingMouseWheelRoutingValueAtStartup();
          goto LABEL_68;
        }
        if ( v99 != 2 )
        {
          break;
        }
        EnterCrit(1LL, 0LL);
        v117 = W32GetUserSessionState(v116);
        if ( v43 )
        {
          v118 = *(_QWORD *)(v117 + 44480);
          v119 = v2[5];
          v120 = *(_QWORD *)(v118 + 16);
          v121 = W32GetUserSessionState(v118);
          LODWORD(Alertablea) = 0;
          DrvEscapeRemoteDrivers(v120, *(unsigned __int16 *)(v121 + 56328), v119, 1LL, 0LL, Alertablea);
        }
        else if ( *(_DWORD *)(v117 + 56340) )
        {
          v104 = *(_QWORD *)(v117 + 56384);
          if ( v104 )
          {
            HDXDrvEscape(v104, 1LL, 0LL, 0LL);
          }
        }
LABEL_81:
        UserSessionSwitchLeaveCrit(v104, v103);
      }
      if ( ((v99 - 1) & 0xFFFFFFFD) == 0 )
      {
        EnterCrit(1LL, 0LL);
        if ( (unsigned int)Feature_Servicing_win32k_timers_threadlocking__private_IsEnabledDeviceUsageNoInline() )
        {
          xxxTimersProc(v122);
        }
        else
        {
          xxxTimersProc_Old(v122);
        }
        goto LABEL_81;
      }
    }
  }
LABEL_89:
  CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v16);
  if ( v136 )
  {
    LegacyInputDispatcher::`scalar deleting destructor'(v136);
  }
  KeSetEvent((PRKEVENT)a1[1], 1, 0);
  v131 = W32GetUserSessionState(v130);
  KeSetEvent(*(PRKEVENT *)(v131 + 19896), 1, 0);
}
