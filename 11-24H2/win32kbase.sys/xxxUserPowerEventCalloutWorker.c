/*
 * XREFs of ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callers:
 *     xxxUserPowerCalloutWorker
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?CitpLastInputUpdate@@YAXGI@Z
 *     ?DisarmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?GetGlobalTickCount@CInputGlobals@@QEBA_KW4INPUT_GLOBALS_TICK_COUNT@@@Z
 *     ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 *     ?PowerDisplayBurst@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?PowerEvent@Power@InputTraceLogging@@SAXW4_PSPOWEREVENTTYPE@@_K@Z
 *     ?PowerOffSession@@YAXW4POWER_MONITOR_REQUEST_REASON@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PowerOnSession@@YAXW4POWER_MONITOR_REQUEST_REASON@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@W4_POWERON_LOC@@@Z
 *     ?ShouldEscapeProximity@@YAEXZ
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UpdateGlobalTickCount@CInputGlobals@@QEAA_NW4INPUT_GLOBALS_TICK_COUNT@@@Z
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 *     ?UserSessionSwitchBlock_End@@YAXXZ
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     __security_check_cookie
 *     ApiSetPsW32ScreenSaver_Show
 *     DestroyDeferredUnlockObjectAssignmentList
 *     EnterPowerCrit
 *     EtwTraceIdleActionExpiration
 *     EtwTraceStopPowerEventCalloutWorker
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 *     HMUnlockObject
 *     IsPowerOffGdiSupported
 *     IsPowerOnGdiSupported
 *     IsSetTimerCoalescingToleranceSupported
 *     IsxxxSendMessageBSMSupported
 *     LeavePowerCrit
 *     McTemplateK0qxq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostPlaySoundMessage
 *     PostWinlogonMessage
 *     PowerDimMonitor
 *     PowerIsDisplayRequired
 *     PowerOffGdi
 *     PowerOffMonitor
 *     PowerOnGdi
 *     PowerOnMonitor
 *     PowerResumeSuspendEvent
 *     PowerUnDimMonitor
 *     ProcessDelayedSdc
 *     SetTimerCoalescingTolerance
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxSendMessageBSM
 */

__int64 __fastcall xxxUserPowerEventCalloutWorker(struct _WIN32_POWEREVENT_PARAMETERS *a1)
{
  unsigned int v1; // ebx
  int v3; // r15d
  __int64 v4; // r12
  __int64 *v5; // rbx
  __int64 v6; // rsi
  unsigned int v7; // r13d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _DWORD *UserSessionState; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  _DWORD *v38; // rcx
  unsigned __int64 *v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  unsigned __int64 *v42; // rdi
  unsigned __int64 GlobalTickCount; // rbx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rcx
  __int64 v65; // r9
  __int64 v66; // r8
  __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r9
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r14
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r14
  __int64 v87; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 *i; // rbx
  __int64 v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // r14
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // r8
  __int64 v99; // rax
  unsigned __int64 v100; // rcx
  __int64 v101; // r8
  __int64 v102; // r9
  __int64 v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // rcx
  enum _MONITOR_DISPLAY_STATE v108; // ecx
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // rcx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // r8
  __int64 v116; // rdx
  __int64 v117; // rcx
  unsigned __int64 v118; // rcx
  __int64 v119; // rax
  __int64 v120; // r8
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rcx
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // r8
  __int64 v130; // r9
  bool v131; // zf
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // rax
  NTSTATUS v135; // ebx
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // rax
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rdx
  __int64 v144; // rcx
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rax
  int v150; // ebx
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 v153; // r8
  __int64 v154; // r9
  __int64 v155; // rdx
  __int64 v156; // rcx
  __int64 v157; // rax
  __int64 v158; // r9
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // rax
  __int64 v162; // r8
  __int64 v163; // r9
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // rax
  __int64 v167; // rdx
  __int64 v168; // rcx
  __int64 v169; // rdx
  __int64 v170; // rcx
  __int64 v171; // rax
  __int64 v172; // rcx
  __int64 v173; // rdx
  __int64 v174; // rcx
  NTSTATUS v175; // [rsp+3Ch] [rbp-45h]
  __int64 v176; // [rsp+40h] [rbp-41h] BYREF
  _BYTE v177[8]; // [rsp+48h] [rbp-39h] BYREF
  __int64 v178; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int64 OutputBuffer; // [rsp+58h] [rbp-29h] BYREF
  __int128 InputBuffer; // [rsp+60h] [rbp-21h] BYREF
  _OWORD v181[2]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v182; // [rsp+90h] [rbp+Fh]
  GUID ActivityId; // [rsp+98h] [rbp+17h] BYREF

  v1 = *((_DWORD *)a1 + 6);
  v177[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 16LL, v1, (__int64)&v178, (__int64)v177);
  v3 = *((_DWORD *)a1 + 4);
  v4 = v178;
  LODWORD(v5) = 0;
  v6 = *((_QWORD *)a1 + 3);
  memset(v181, 0, sizeof(v181));
  v182 = 0LL;
  v7 = 0;
  InputBuffer = 0LL;
  OutputBuffer = 0LL;
  v176 = 0LL;
  UserSessionState = (_DWORD *)W32GetUserSessionState(v9, v8);
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    McTemplateK0qxq_EtwWriteTransfer(v11, &StartPowerEventCalloutWorker, v12, v3, v6, 0);
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v11, v10) + 2720) )
  {
    EtwTraceStopPowerEventCalloutWorker((unsigned int)v3, v6, 3221225473LL);
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v177);
    return 3221225473LL;
  }
  InputTraceLogging::Power::PowerEvent(v3, v6);
  if ( v3 <= 8 )
  {
    if ( v3 != 8 )
    {
      switch ( v3 )
      {
        case 0:
          if ( !*(_DWORD *)(W32GetUserSessionState(0LL, v15) + 56180)
            && !(unsigned int)PowerResumeSuspendEvent(0LL, 0LL, 1) )
          {
            LODWORD(InputBuffer) = 0;
            *(_QWORD *)((char *)&InputBuffer + 4) = 7LL;
            WORD6(InputBuffer) = 0;
            UserSessionSwitchLeaveCritWithNonPaged(v82, v81, v83);
            ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
            v86 = W32GetUserSessionState(v85, v84);
            v87 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                    (struct _FAST_ERESOURCE **)v86,
                    1,
                    0,
                    (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            *(_QWORD *)(v86 + 16) = v87;
            v82 = v87;
            if ( v87 )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v87 + 536), 0, 0) & 0x1000000) != 0
                && *(char *)(v87 + 1376) >= 0 )
              {
                CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v87);
                if ( CurrentProcessWin32Process )
                {
                  if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
                  {
                    for ( i = *(__int64 **)(v86 + 20896); i; i = *(__int64 **)(v86 + 20896) )
                    {
                      *(_QWORD *)(v86 + 20896) = i[2];
                      v90 = *i;
                      i[2] = 0LL;
                      if ( !*(_DWORD *)(v90 + 8) )
                      {
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                      }
                      HMUnlockObject(*i, v81, v83);
                    }
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v86 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v86 + 20912));
                    LODWORD(v5) = 0;
                  }
                }
              }
            }
          }
          UserSessionSwitchLeaveCritWithNonPaged(v82, v81, v83);
          v175 = ZwPowerInformation(LastSleepTime, 0LL, 0, &OutputBuffer, 8u);
          v93 = W32GetUserSessionState(v92, v91);
          v94 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                  (struct _FAST_ERESOURCE **)v93,
                  1,
                  0,
                  (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
          *(_QWORD *)(v93 + 16) = v94;
          v96 = v94;
          if ( v94 )
          {
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v94 + 536), 0, 0) & 0x1000000) != 0
              && *(char *)(v94 + 1376) >= 0 )
            {
              v97 = PsGetCurrentProcessWin32Process(v94);
              if ( v97 )
              {
                if ( *(_QWORD *)v97 && *(_BYTE *)(v97 + 1204) == 1 )
                {
                  while ( 1 )
                  {
                    v5 = *(__int64 **)(v93 + 20896);
                    if ( !v5 )
                    {
                      break;
                    }
                    *(_QWORD *)(v93 + 20896) = v5[2];
                    v99 = *v5;
                    v5[2] = 0LL;
                    if ( !*(_DWORD *)(v99 + 8) )
                    {
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                    }
                    HMUnlockObject(*v5, v95, v98);
                  }
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v93 + 20928));
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v93 + 20912));
                }
              }
            }
          }
          if ( v175 != (_DWORD)v5 || (v100 = *(_QWORD *)(W32GetUserSessionState(v96, v95) + 50976), v100 < OutputBuffer) )
          {
            LOBYTE(v95) = 1;
            if ( !(unsigned int)PowerResumeSuspendEvent(0LL, v95, 1) )
            {
              *(_QWORD *)&v181[0] = 0x2000000000000010LL;
              if ( (int)IsxxxSendMessageBSMSupported(v100, v95, v101, v102) >= 0 )
              {
                xxxSendMessageBSM(v100, 536LL, 7LL, v102, (__int64)v181);
              }
            }
          }
          if ( (int)IsSetTimerCoalescingToleranceSupported(v100, v95, v101, v102) < 0 )
          {
            goto LABEL_181;
          }
          v32 = 0LL;
          goto LABEL_22;
        case 1:
          v7 = PostWinlogonMessage(256LL, v6);
          if ( !v7 )
          {
            PostPlaySoundMessage(v6, v78, v79, v80);
          }
          goto LABEL_181;
        case 2:
          if ( !*(_DWORD *)(W32GetUserSessionState((unsigned int)(v3 - 2), v15) + 56180) )
          {
            LODWORD(InputBuffer) = 0;
            *(_QWORD *)((char *)&InputBuffer + 4) = 10LL;
            WORD6(InputBuffer) = 0;
            UserSessionSwitchLeaveCritWithNonPaged(v69, v68, v70);
            ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
            v74 = W32GetUserSessionState(v73, v72);
            v75 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                    (struct _FAST_ERESOURCE **)v74,
                    1,
                    0,
                    (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            *(_QWORD *)(v74 + 16) = v75;
            v69 = v75;
            if ( v75 )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v75 + 536), 0, 0) & 0x1000000) != 0
                && *(char *)(v75 + 1376) >= 0 )
              {
                v76 = PsGetCurrentProcessWin32Process(v75);
                if ( v76 )
                {
                  if ( *(_QWORD *)v76 && *(_BYTE *)(v76 + 1204) == 1 )
                  {
                    while ( 1 )
                    {
                      v5 = *(__int64 **)(v74 + 20896);
                      if ( !v5 )
                      {
                        break;
                      }
                      *(_QWORD *)(v74 + 20896) = v5[2];
                      v77 = *v5;
                      v5[2] = 0LL;
                      if ( !*(_DWORD *)(v77 + 8) )
                      {
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                      }
                      HMUnlockObject(*v5, v68, v70);
                    }
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v74 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v74 + 20912));
                  }
                }
              }
            }
          }
          *(_QWORD *)&v181[0] = 0x1000000010LL;
          if ( (int)IsxxxSendMessageBSMSupported(v69, v68, v70, v71) < 0 )
          {
            goto LABEL_181;
          }
          v67 = 536LL;
          v66 = 10LL;
          break;
        case 3:
          *(_QWORD *)&v181[0] = 0x1000000010LL;
          if ( (int)IsxxxSendMessageBSMSupported((unsigned int)(v3 - 3), v15, v17, v18) < 0 )
          {
            goto LABEL_181;
          }
          v66 = 0LL;
          v67 = 30LL;
          break;
        default:
          v19 = (unsigned int)(v3 - 4);
          if ( v3 != 4 )
          {
            if ( v3 != 5 )
            {
              v20 = (unsigned int)(v3 - 6);
              if ( v3 == 6 )
              {
                v33 = W32GetUserSessionState(v20, v15);
                if ( CInputGlobals::UpdateGlobalTickCount(*(unsigned __int64 **)(v33 + 3056), 2) )
                {
                  v36 = W32GetUserSessionState(v35, v34);
                  EtwTraceIdleActionExpiration(1LL, *(_DWORD *)(v36 + 50328));
                }
                if ( !UserSessionState[687] )
                {
                  v38 = *(_DWORD **)(W32GetUserSessionState(v35, v34) + 21056);
                  if ( (*v38 & 0x200) == 0 )
                  {
                    goto LABEL_181;
                  }
                  v39 = *(unsigned __int64 **)(W32GetUserSessionState(v38, v37) + 3056);
                  v42 = *(unsigned __int64 **)(W32GetUserSessionState(v41, v40) + 3056);
                  GlobalTickCount = CInputGlobals::GetGlobalTickCount(v39, 1);
                  if ( GlobalTickCount == CInputGlobals::GetLastInputTime(v42) )
                  {
                    LOBYTE(v5) = 0;
                    goto LABEL_181;
                  }
                  LOBYTE(v5) = 0;
                }
                if ( !(unsigned int)PowerIsDisplayRequired(v35, v34)
                  || *(_DWORD *)(W32GetUserSessionState(v45, v44) + 20248) )
                {
                  if ( *(_QWORD *)(W32GetUserSessionState(v45, v44) + 50336) )
                  {
                    v51 = *(_QWORD *)(W32GetUserSessionState(v47, v46) + 50336);
                    if ( (*(_DWORD *)(v51 + 12) & 0x400000) == 0 )
                    {
                      v52 = *(_QWORD *)(W32GetUserSessionState(v51, v50) + 50336);
                      *(_DWORD *)(v52 + 12) |= 0x400000u;
                      v55 = *(_QWORD *)(W32GetUserSessionState(v52, v53) + 50336);
                      if ( *(_QWORD *)(v55 + 344) )
                      {
                        v56 = W32GetUserSessionState(v55, v54);
                        ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 50336) + 344LL) + 464LL),
                          1LL,
                          8LL);
                      }
                    }
                  }
                  else
                  {
                    ApiSetPsW32ScreenSaver_Show(v47, v46, v48, v49);
                  }
                }
                goto LABEL_181;
              }
              if ( v3 == 7 )
              {
                if ( *(_DWORD *)(W32GetUserGdiSessionState(v20) + 36) || UserSessionState[689] || !UserSessionState[687] )
                {
                  goto LABEL_181;
                }
                PowerDimMonitor(v22, v21);
                if ( !*(_WORD *)(W32GetUserSessionState(v24, v23) + 56328) )
                {
                  UpdateDisplayState(PowerMonitorDim, MonitorRequestReasonDim, 1);
                }
                if ( (int)IsSetTimerCoalescingToleranceSupported(v26, v25, v27, v28) < 0 )
                {
                  goto LABEL_181;
                }
                v32 = 1LL;
                goto LABEL_22;
              }
LABEL_107:
              v7 = -1073741822;
              goto LABEL_181;
            }
            if ( *(_BYTE *)W32GetUserGdiSessionState((unsigned int)(v3 - 5)) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1016);
            }
            if ( *(_DWORD *)(W32GetUserGdiSessionState(v57) + 36) )
            {
              goto LABEL_181;
            }
            HIDWORD(v176) = v6;
            PowerOffMonitor((unsigned int)v6, v4);
            if ( !*(_WORD *)(W32GetUserSessionState(v59, v58) + 56328)
              && *(_BYTE *)(W32GetUserSessionState(v61, v60) + 596)
              && !UserSessionState[688]
              && (int)IsPowerOffGdiSupported(v61, v60, v62, v63) >= 0 )
            {
              PowerOffGdi(v4, v60, v62, v63);
            }
            if ( (int)IsSetTimerCoalescingToleranceSupported(v61, v60, v62, v63) < 0 || HIDWORD(v176) == 17 )
            {
              goto LABEL_181;
            }
            v32 = 2LL;
LABEL_22:
            SetTimerCoalescingTolerance(v32, v29, v30, v31);
            goto LABEL_181;
          }
LABEL_131:
          if ( *(_BYTE *)W32GetUserGdiSessionState(v19) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1059);
          }
          if ( v3 == 16 )
          {
            v118 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
            v5 = (__int64 *)((v118 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64);
            v119 = W32GetUserSessionState(v118, v5);
            CInputGlobals::UpdateLastInputTime(*(unsigned __int64 **)(v119 + 3056), (__int64)v5, 5u);
            CitpLastInputUpdate(32LL, (unsigned int)v5, v120);
            LOBYTE(v5) = 0;
            if ( UserSessionState[722] )
            {
              UpdateAdaptiveSessionState(v117, v116);
            }
          }
          EnterPowerCrit(v117, v116);
          v123 = W32GetUserSessionState(v122, v121);
          DisarmPowerWatchdog(*(_QWORD *)(v123 + 536));
          LeavePowerCrit(v125, v124);
          if ( v3 == 12 )
          {
            UserSessionSwitchBlock_End();
          }
          if ( !*(_DWORD *)(W32GetUserGdiSessionState(v126) + 36) && !UserSessionState[689] )
          {
            v131 = *(_WORD *)(W32GetUserSessionState(v128, v127) + 56328) == 0;
            HIDWORD(v176) = v6;
            LOBYTE(v176) = v131;
            if ( UserSessionState[693] && v131 && (_DWORD)v6 != 22 )
            {
              if ( (_DWORD)v6 != 1 || !ShouldEscapeProximity(v133, v132) )
              {
                v7 = 0;
LABEL_164:
                EnterPowerCrit(v133, v132);
                v166 = W32GetUserSessionState(v165, v164);
                --*(_DWORD *)(v166 + 552);
                if ( *(_DWORD *)(W32GetUserSessionState(v168, v167) + 552) )
                {
                  v171 = W32GetUserSessionState(v170, v169);
                  ArmPowerWatchdog(*(_QWORD *)(v171 + 536), 16);
                }
                LeavePowerCrit(v170, v169);
                goto LABEL_181;
              }
              UserSessionState[693] = 0;
            }
            v134 = W32GetUserSessionState(v133, v132);
            ArmPowerWatchdog(*(_QWORD *)(v134 + 544), 32);
            v135 = ZwPowerInformation(MonitorInvocation, &v176, 8u, 0LL, 0);
            *(_DWORD *)(W32GetUserSessionState(v137, v136) + 556) = v135;
            v140 = W32GetUserSessionState(v139, v138);
            DisarmPowerWatchdog(*(_QWORD *)(v140 + 544));
            if ( *(_DWORD *)(W32GetUserSessionState(v142, v141) + 556)
              && *(_DWORD *)(W32GetUserSessionState(v144, v143) + 556) != 259
              && *(_DWORD *)(W32GetUserSessionState(v144, v143) + 556) != -1073741823 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1165);
            }
            if ( *(_DWORD *)(W32GetUserSessionState(v144, v143) + 556) == 259 )
            {
              LOBYTE(v5) = 0;
              if ( !*(_BYTE *)(W32GetUserSessionState(v146, v145) + 560) )
              {
                *(_BYTE *)(W32GetUserSessionState(v133, v132) + 560) = 1;
                v149 = W32GetUserSessionState(v148, v147);
                *(_DWORD *)(v149 + 564) = HIDWORD(v176);
                UserSessionSwitchBlock_Start();
              }
              goto LABEL_164;
            }
            if ( *(_DWORD *)(W32GetUserSessionState(v146, v145) + 556) == -1073741823 )
            {
              LOBYTE(v5) = 0;
              goto LABEL_164;
            }
            v150 = 0;
            if ( !*(_DWORD *)(W32GetUserGdiSessionState(v133) + 28)
              && (int)IsPowerOnGdiSupported(v152, v151, v153, v154) >= 0 )
            {
              v157 = W32GetUserSessionState(v156, v155);
              ArmPowerWatchdog(*(_QWORD *)(v157 + 544), 48);
              PowerOnGdi(v4, 0LL, 0LL, v158);
              v161 = W32GetUserSessionState(v160, v159);
              DisarmPowerWatchdog(*(_QWORD *)(v161 + 544));
              v150 = 1;
            }
            PowerOnMonitor(HIDWORD(v176), v4, 0);
            if ( v150 )
            {
              ProcessDelayedSdc(v4, v127, v129, v130);
            }
            LOBYTE(v5) = 0;
          }
          if ( (int)IsSetTimerCoalescingToleranceSupported(v128, v127, v129, v130) >= 0 )
          {
            SetTimerCoalescingTolerance(0LL, v132, v162, v163);
          }
          goto LABEL_164;
      }
      xxxSendMessageBSM(v64, v67, v66, v65, (__int64)v181);
      goto LABEL_181;
    }
LABEL_179:
    UpdateAdaptiveSessionState(v16, v15);
    goto LABEL_181;
  }
  v16 = (unsigned int)(v3 - 9);
  switch ( v3 )
  {
    case 9:
      goto LABEL_179;
    case 10:
      if ( *(_BYTE *)W32GetUserGdiSessionState((unsigned int)(v3 - 10)) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1444);
      }
      PowerDisplayBurst((enum POWER_MONITOR_REQUEST_REASON)v6);
      goto LABEL_181;
    case 11:
      if ( !*(_DWORD *)(W32GetUserGdiSessionState((unsigned int)(v3 - 11)) + 36)
        && !UserSessionState[689]
        && UserSessionState[722] == (_DWORD)v6
        && (!*(_BYTE *)W32GetUserGdiSessionState(v172) || *(_DWORD *)(W32GetUserSessionState(v174, v173) + 588)) )
      {
        if ( (_DWORD)v6 == 1 )
        {
          PowerUnDimMonitor(v174, v173);
        }
        else if ( (_DWORD)v6 == 2 )
        {
          PowerDimMonitor(v174, v173);
        }
      }
      goto LABEL_181;
  }
  v19 = (unsigned int)(v3 - 12);
  switch ( v3 )
  {
    case 12:
      goto LABEL_131;
    case 13:
      if ( !*(_BYTE *)W32GetUserGdiSessionState((unsigned int)(v3 - 13)) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1241);
      }
      if ( *(_DWORD *)(W32GetUserGdiSessionState(v113) + 36) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1243);
      }
      PowerOnSession(v6, v114, v115);
      goto LABEL_125;
    case 14:
      if ( !*(_BYTE *)W32GetUserGdiSessionState((unsigned int)(v3 - 14)) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1225);
      }
      if ( *(_DWORD *)(W32GetUserGdiSessionState(v111) + 36) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1227);
      }
      PowerOffSession((enum POWER_MONITOR_REQUEST_REASON)v6, v112);
LABEL_125:
      UserSessionSwitchBlock_End();
      goto LABEL_181;
  }
  v19 = (unsigned int)(v3 - 15);
  if ( v3 != 15 )
  {
    if ( v3 != 16 )
    {
      goto LABEL_107;
    }
    goto LABEL_131;
  }
  if ( !*(_BYTE *)W32GetUserGdiSessionState(v19) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1275);
  }
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v103) + 36) || UserSessionState[689] )
  {
    goto LABEL_181;
  }
  if ( v6 == 1 )
  {
    *(_DWORD *)(W32GetUserSessionState(v105, v104) + 588) = 1;
    PowerUnDimMonitor(v107, v106);
    v108 = PowerMonitorOn;
  }
  else
  {
    if ( v6 != 2 )
    {
      if ( v6 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1305);
      }
      *(_DWORD *)(W32GetUserSessionState(v105, v104) + 588) = 0;
      goto LABEL_181;
    }
    *(_DWORD *)(W32GetUserSessionState(v105, v104) + 588) = 1;
    PowerDimMonitor(v110, v109);
    v108 = PowerMonitorDim;
  }
  UpdateDisplayState(v108, MonitorRequestReasonBuiltinPanel, 1);
LABEL_181:
  EtwTraceStopPowerEventCalloutWorker((unsigned int)v3, v6, v7);
  if ( v177[0] != (_BYTE)v5 )
  {
    DisplayScenarioContextDissociate((__int64)&v178);
  }
  return v7;
}
