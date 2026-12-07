/*
 * XREFs of ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callers:
 *     xxxUserPowerCalloutWorker
 * Callees:
 *     ?AddPowerStateLogEntry@@YAXW4_POWER_STATE_LOG_ENTRY_TYPE@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DrvStopPresenterView
 *     EnterPowerCrit
 *     EtwTraceWinlogonSleepEndEvent
 *     EtwTraceWinlogonSleepStartEvent
 *     HMUnlockObject
 *     IoControl
 *     IsCurrentSessionHostServiceSession
 *     IsCurrentSessionServiceSession
 *     IsPowerOffGdiSupported
 *     IsPowerOnGdiSupported
 *     IsxxxSendMessageBSMSupported
 *     LeavePowerCrit
 *     McTemplateK0dq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PowerOffGdi
 *     PowerOffMonitor
 *     PowerOnGdi
 *     PowerOnMonitor
 *     PowerResumeSuspendEvent
 *     ProcessDelayedSdc
 *     RIMSetSystemInputMode
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxSendMessageBSM
 *     xxxSendWinlogonPowerMessage
 *     xxxUserSetDisplayConfig
 */

__int64 __fastcall xxxUserPowerStateCalloutWorker(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // r14
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v9; // r13
  int v10; // edi
  __int64 (*v11)(void); // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 (*v17)(void); // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  int (*v26)(void); // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  void (*v31)(void); // rax
  __int64 v32; // rdx
  NTSTATUS v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r13
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 *v41; // r14
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  BOOL v45; // eax
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rcx
  __int64 v50; // rcx
  unsigned int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r9
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  unsigned int v62; // ebx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // r9
  __int64 v78; // rcx
  __int64 v79; // r9
  __int64 v80; // rax
  __int64 v81; // rdx
  NTSTATUS v82; // eax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r14
  __int64 v86; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v88; // rdx
  __int64 *i; // r12
  __int64 v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // rcx
  unsigned int v96; // eax
  __int64 v97; // rdx
  __int64 v98; // r8
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // r8
  __int64 v102; // r9
  __int64 v103; // r9
  __int64 v104; // r8
  __int64 v105; // rcx
  unsigned int v106; // eax
  __int64 v107; // rdx
  __int64 v108; // r8
  __int64 v109; // rax
  int v110; // eax
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // r8
  __int64 v114; // r9
  __int64 v115; // r8
  __int64 v116; // r9
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // rcx
  __int64 v120; // rdx
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // r8
  __int64 v124; // r9
  __int64 v125; // rdx
  __int64 v126; // r9
  __int64 v127; // r9
  bool v128; // zf
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // r9
  __int64 v132; // rdx
  __int64 v133; // rcx
  unsigned int v134; // eax
  __int64 v135; // rdx
  __int64 v136; // r8
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // r8
  __int64 v140; // r9
  int v141; // edi
  __int64 v142; // rdx
  __int64 v143; // r9
  __int64 v144; // rcx
  signed __int32 v146[8]; // [rsp+8h] [rbp-100h] BYREF
  __int64 OutputBufferLength; // [rsp+28h] [rbp-E0h]
  int SystemInformation; // [rsp+68h] [rbp-A0h]
  __int128 SystemInformation_8; // [rsp+70h] [rbp-98h] BYREF
  __int128 v150; // [rsp+80h] [rbp-88h]
  int v151; // [rsp+90h] [rbp-78h]
  _BYTE v152[8]; // [rsp+98h] [rbp-70h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v153; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v154; // [rsp+A8h] [rbp-60h] BYREF
  __int128 InputBuffer; // [rsp+B8h] [rbp-50h] BYREF
  GUID v156[2]; // [rsp+C8h] [rbp-40h] BYREF
  GUID ActivityId; // [rsp+E8h] [rbp-20h] BYREF
  _OWORD v158[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v159; // [rsp+118h] [rbp+10h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  ActivityId = 0LL;
  v3 = UserSessionState + 360;
  v4 = *(_DWORD *)(UserSessionState + 3032);
  v152[0] = 0;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 17LL, v4, (__int64)&v153, (__int64)v152);
  v9 = v153;
  *((_QWORD *)&v154 + 1) = 0LL;
  memset(v158, 0, sizeof(v158));
  v159 = 0LL;
  InputBuffer = 0LL;
  v10 = *(_DWORD *)(v3 + 2672);
  *(_DWORD *)(v3 + 2672) = 15;
  v151 = v10;
  SystemInformation_8 = 0LL;
  v150 = 0LL;
  memset(v156, 0, sizeof(v156));
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(OutputBufferLength) = 0;
    McTemplateK0dq_EtwWriteTransfer(v6, &StartPowerStateCalloutWorker, v7, v10, OutputBufferLength);
  }
  v11 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6, v5, v7, v8) + 48) + 2240LL);
  if ( !v11 )
  {
    v14 = -1073741637;
    goto LABEL_128;
  }
  v14 = v11();
  if ( v14 < 0 )
  {
LABEL_128:
    v144 = 5LL;
    goto LABEL_129;
  }
  v17 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, v12, v15, v16) + 48) + 2248LL);
  if ( !v17 )
  {
    v14 = -1073741637;
    goto LABEL_126;
  }
  v20 = v17();
  v14 = v20;
  if ( v20 < 0 )
  {
LABEL_126:
    v144 = 6LL;
LABEL_129:
    AddPowerStateLogEntry(v144, (unsigned int)v14);
    goto LABEL_130;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v19, v18) + 2720) )
  {
    v14 = -2143420409;
    goto LABEL_130;
  }
  if ( v10 > 10 )
  {
    if ( v10 == 11 )
    {
      if ( *(_BYTE *)W32GetUserGdiSessionState(0LL) )
      {
        SystemInformation = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3987);
      }
      v141 = 0;
      if ( (int)IsPowerOnGdiSupported(v138, v137, v139, v140) >= 0 )
      {
        PowerOnGdi((__int64)v9, 0LL, 2LL, v143);
        v141 = 1;
      }
      if ( (*(_DWORD *)(v3 + 2600) & 0x20) != 0 )
      {
        PowerOnMonitor(19LL, (__int64)v9, 2u);
      }
      if ( v141 )
      {
        ProcessDelayedSdc((__int64)v9, v142, v23, v143);
      }
    }
    else
    {
      if ( v10 != 12 )
      {
        v22 = (unsigned int)(v10 - 13);
        if ( v10 == 13 )
        {
          if ( *(_BYTE *)W32GetUserGdiSessionState(v22) )
          {
            SystemInformation = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3551);
          }
          if ( !IsCurrentSessionServiceSession() )
          {
            EtwTraceWinlogonSleepStartEvent(1LL, v132, v23);
            AddPowerStateLogEntry(3LL, 263LL);
            LOBYTE(v133) = 1;
            v134 = xxxSendWinlogonPowerMessage(v133, 263LL, (__int128 *)(v3 + 2656));
            AddPowerStateLogEntry(4LL, v134);
            EtwTraceWinlogonSleepStartEvent(0LL, v135, v136);
          }
          goto LABEL_91;
        }
        if ( v10 != 14 )
        {
          goto LABEL_130;
        }
        if ( (int)IsxxxSendMessageBSMSupported(v22, v21, v23, v24) >= 0 )
        {
          v128 = *(_DWORD *)(v3 + 2660) == 5;
          *(_DWORD *)(v3 + 2616) = 16;
          OutputBufferLength = v3 + 2616;
          if ( v128 )
          {
            *(_DWORD *)(v3 + 2620) = 536870952;
            if ( (unsigned int)xxxSendMessageBSM(v22, 536LL, 4LL, v127, OutputBufferLength) )
            {
              goto LABEL_91;
            }
            v129 = 4LL;
          }
          else
          {
            *(_DWORD *)(v3 + 2620) = 0x20000000;
            if ( !(unsigned int)xxxSendMessageBSM(v22, 536LL, 18LL, v127, OutputBufferLength) )
            {
              AddPowerStateLogEntry(7LL, 18LL);
            }
            if ( (unsigned int)xxxSendMessageBSM(v130, 536LL, 7LL, v131, v3 + 2616) )
            {
              goto LABEL_91;
            }
            v129 = 7LL;
          }
          AddPowerStateLogEntry(7LL, v129);
        }
LABEL_91:
        v14 = v20;
        goto LABEL_130;
      }
      if ( *(_BYTE *)W32GetUserGdiSessionState((unsigned int)(v10 - 12)) )
      {
        SystemInformation = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3532);
      }
      PowerOffMonitor(20LL, (__int64)v9);
    }
  }
  else
  {
    if ( v10 != 10 )
    {
      if ( v10 == 1 )
      {
        EnterPowerCrit(0LL, v21);
        v119 = *((_QWORD *)PtiCurrent() + 97);
        *(_QWORD *)(v3 + 2608) = v119;
        LeavePowerCrit(v119, v120);
        goto LABEL_130;
      }
      if ( v10 != 2 )
      {
        v25 = (unsigned int)(v10 - 3);
        if ( v10 == 3 )
        {
          if ( *(_DWORD *)(v3 + 2660) == 5 )
          {
            LODWORD(InputBuffer) = 3;
          }
          else
          {
            LODWORD(InputBuffer) = *(_DWORD *)(v3 + 2656);
          }
          LOBYTE(v25) = 1;
          if ( !(unsigned int)PowerResumeSuspendEvent(v25, 0LL, 0) )
          {
            *(_QWORD *)((char *)&InputBuffer + 4) = 4LL;
            WORD6(InputBuffer) = 256;
            UserSessionSwitchLeaveCritWithNonPaged(v22, v81, v23);
            v82 = ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
            if ( v82 < 0 )
            {
              AddPowerStateLogEntry(8LL, (unsigned int)v82);
            }
            v85 = W32GetUserSessionState(v84, v83);
            v86 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                    (struct _FAST_ERESOURCE **)v85,
                    1,
                    0,
                    (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            *(_QWORD *)(v85 + 16) = v86;
            v22 = v86;
            if ( v86 )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v86 + 536), 0, 0) & 0x1000000) != 0
                && *(char *)(v86 + 1376) >= 0 )
              {
                CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v86);
                if ( CurrentProcessWin32Process )
                {
                  if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
                  {
                    for ( i = *(__int64 **)(v85 + 20896); i; i = *(__int64 **)(v85 + 20896) )
                    {
                      *(_QWORD *)(v85 + 20896) = i[2];
                      v90 = *i;
                      i[2] = 0LL;
                      if ( !*(_DWORD *)(v90 + 8) )
                      {
                        SystemInformation = 0x20000;
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                      }
                      HMUnlockObject(*i, v88, v23);
                    }
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v85 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v85 + 20912));
                  }
                }
              }
            }
          }
        }
        else
        {
          v22 = (unsigned int)(v10 - 5);
          if ( v10 == 5 )
          {
            v42 = W32GetUserSessionState(v22, v21);
            CInputGlobals::UpdateLastInputTime(
              *(unsigned __int64 **)(v42 + 3056),
              (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
             * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
              6u);
            if ( !*(_BYTE *)(W32GetUserSessionState(v44, v43) + 520) )
            {
              RIMSetSystemInputMode(0LL);
            }
            SystemInformation = *(_DWORD *)(v3 + 2660);
            v45 = IsCurrentSessionHostServiceSession();
            v49 = 0LL;
            if ( !v45 )
            {
              if ( SystemInformation == 5 )
              {
                memset(&v156[0].Data4[4], 0, 20);
                *(_QWORD *)&v150 = v156;
                *((_QWORD *)&SystemInformation_8 + 1) = 10LL;
                *((_QWORD *)&v150 + 1) = 32LL;
                *(_QWORD *)&SystemInformation_8 = 0x6B7568430000002DLL;
                v156[1].Data1 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4)) & 0xFFFFFFFE;
                *(_QWORD *)&v156[0].Data1 = 0x100000004LL;
                *(_DWORD *)v156[0].Data4 = 4;
                ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
              }
              EtwTraceWinlogonSleepEndEvent(1LL, v46, v47);
              AddPowerStateLogEntry(3LL, 262LL);
              v154 = 0x100000000uLL;
              LOBYTE(v50) = 1;
              v51 = xxxSendWinlogonPowerMessage(v50, 262LL, &v154);
              AddPowerStateLogEntry(4LL, v51);
              EtwTraceWinlogonSleepEndEvent(0LL, v52, v53);
              if ( SystemInformation == 5 )
              {
                v54 = v150;
                *(_DWORD *)(v150 + 16) |= 1u;
                *(_DWORD *)(v54 + 8) = 4;
                ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
              }
            }
            if ( (int)IsPowerOnGdiSupported(v49, v46, v47, v48) >= 0 )
            {
              PowerOnGdi((__int64)v9, 1LL, 5LL, v57);
            }
            *(_DWORD *)(v3 + 2396) = 0;
            _InterlockedOr(v146, 0);
            if ( *(_DWORD *)(W32GetUserSessionState(v56, v55) + 2684) )
            {
              *(_DWORD *)(W32GetUserSessionState(v59, v58) + 2692) = 1;
              v62 = *(_DWORD *)(W32GetUserSessionState(v61, v60) + 2688);
              *(_DWORD *)(W32GetUserSessionState(v64, v63) + 2696) = v62;
              EnterPowerCrit(v66, v65);
              *(_DWORD *)(W32GetUserSessionState(v68, v67) + 2684) = 0;
              *(_DWORD *)(W32GetUserSessionState(v70, v69) + 2688) = 0;
              LeavePowerCrit(v72, v71);
              PoSetUserPresent(v62);
            }
            else
            {
              *(_DWORD *)(v3 + 2400) = 1;
            }
            memset(&v156[0].Data4[4], 0, 20);
            *(_QWORD *)&v150 = v156;
            *((_QWORD *)&SystemInformation_8 + 1) = 10LL;
            *((_QWORD *)&v150 + 1) = 32LL;
            *(_QWORD *)&SystemInformation_8 = 0x6B7568430000002DLL;
            v156[1].Data1 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4)) & 0xFFFFFFFE;
            *(_QWORD *)&v156[0].Data1 = 0x100000004LL;
            *(_DWORD *)v156[0].Data4 = 6;
            ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
            LOBYTE(v73) = 1;
            if ( !(unsigned int)PowerResumeSuspendEvent(0LL, v73, 0)
              && (int)IsxxxSendMessageBSMSupported(v75, v74, v76, v77) >= 0 )
            {
              *(_QWORD *)&v158[0] = 0x2000000000000010LL;
              if ( !(unsigned int)xxxSendMessageBSM(v78, 536LL, 18LL, v79, (__int64)v158) )
              {
                AddPowerStateLogEntry(7LL, 18LL);
              }
            }
            IoControl(2LL, v74, v76);
            v80 = v150;
            *(_DWORD *)(v150 + 16) |= 1u;
            *(_DWORD *)(v80 + 8) = 6;
            ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
            v14 = v20;
          }
          else if ( v10 == 6 )
          {
            v26 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21, v23, v24) + 48) + 2048LL);
            if ( v26 )
            {
              if ( v26() >= 0 )
              {
                v31 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v28, v27, v29, v30) + 48) + 2056LL);
                if ( v31 )
                {
                  v31();
                }
              }
            }
            if ( !(unsigned int)PowerResumeSuspendEvent(0LL, 0LL, 0) )
            {
              LODWORD(InputBuffer) = 0;
              *(_QWORD *)((char *)&InputBuffer + 4) = 18LL;
              WORD6(InputBuffer) = 1;
              UserSessionSwitchLeaveCritWithNonPaged(v22, v32, v23);
              v33 = ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
              if ( v33 < 0 )
              {
                AddPowerStateLogEntry(8LL, (unsigned int)v33);
              }
              v36 = W32GetUserSessionState(v35, v34);
              v37 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                      (struct _FAST_ERESOURCE **)v36,
                      1,
                      0,
                      (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
              *(_QWORD *)(v36 + 16) = v37;
              v22 = v37;
              if ( v37 )
              {
                if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v37 + 536), 0, 0) & 0x1000000) != 0
                  && *(char *)(v37 + 1376) >= 0 )
                {
                  v38 = PsGetCurrentProcessWin32Process(v37);
                  if ( v38 )
                  {
                    if ( *(_QWORD *)v38 && *(_BYTE *)(v38 + 1204) == 1 )
                    {
                      while ( 1 )
                      {
                        v41 = *(__int64 **)(v36 + 20896);
                        if ( !v41 )
                        {
                          break;
                        }
                        *(_QWORD *)(v36 + 20896) = v41[2];
                        v40 = *v41;
                        v41[2] = 0LL;
                        if ( !*(_DWORD *)(v40 + 8) )
                        {
                          SystemInformation = 0x20000;
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                        }
                        HMUnlockObject(*v41, v39, v23);
                      }
                      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v36 + 20928));
                      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v36 + 20912));
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_130;
      }
      *(_DWORD *)(v3 + 2396) = 1;
      _InterlockedOr(v146, 0);
      if ( !*(_BYTE *)(W32GetUserSessionState(0LL, v21) + 520) )
      {
        RIMSetSystemInputMode(2LL);
      }
      if ( !*(_BYTE *)W32GetUserGdiSessionState(v91) )
      {
        PowerOffMonitor(*(unsigned int *)(v3 + 2676), (__int64)v9);
      }
      *(_DWORD *)(v3 + 2428) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      if ( !IsCurrentSessionServiceSession() )
      {
        EtwTraceWinlogonSleepStartEvent(1LL, v92, v94);
        AddPowerStateLogEntry(3LL, 1LL);
        LOBYTE(v95) = 1;
        v96 = xxxSendWinlogonPowerMessage(v95, 262LL, (__int128 *)(v3 + 2656));
        AddPowerStateLogEntry(4LL, v96);
        EtwTraceWinlogonSleepStartEvent(0LL, v97, v98);
      }
      LOBYTE(v92) = 1;
      LOBYTE(v93) = 1;
      if ( !(unsigned int)PowerResumeSuspendEvent(v93, v92, 0)
        && (int)IsxxxSendMessageBSMSupported(v100, v99, v101, v102) >= 0 )
      {
        *(_DWORD *)(v3 + 2620) = 536870952;
        *(_DWORD *)(v3 + 2616) = 16;
        if ( !(unsigned int)xxxSendMessageBSM(v100, 536LL, 4LL, v103, v3 + 2616) )
        {
          AddPowerStateLogEntry(7LL, 4LL);
        }
      }
      if ( *(_DWORD *)(v3 + 2660) == 5 && !*(_WORD *)(W32GetUserSessionState(v100, v99) + 56328) )
      {
        if ( (*(_DWORD *)(v3 + 2664) & 8) != 0 )
        {
          if ( DrvStopPresenterView(v100) )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v100, v99) + 20328) )
            {
              v109 = W32GetUserSessionState(v100, v99);
              v110 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 0, *(_QWORD *)(v109 + 20328), 0, 0LL, 0LL, 0LL, v9, 0LL);
              if ( v110 < 0 )
              {
                AddPowerStateLogEntry(9LL, (unsigned int)v110);
              }
            }
          }
        }
        else
        {
          EtwTraceWinlogonSleepEndEvent(1LL, v99, v104);
          AddPowerStateLogEntry(3LL, 259LL);
          LOBYTE(v105) = 1;
          v106 = xxxSendWinlogonPowerMessage(v105, 259LL, (__int128 *)(v3 + 2656));
          AddPowerStateLogEntry(4LL, v106);
          EtwTraceWinlogonSleepEndEvent(0LL, v107, v108);
        }
      }
      if ( !*(_WORD *)(W32GetUserSessionState(v100, v99) + 56328)
        && (int)IsPowerOffGdiSupported(v112, v111, v113, v114) >= 0 )
      {
        PowerOffGdi((__int64)v9, v111, v115, v116);
      }
      EnterPowerCrit(v112, v111);
      *(_QWORD *)(v3 + 2608) = 0LL;
      LeavePowerCrit(v118, v117);
      goto LABEL_91;
    }
    if ( *(_BYTE *)W32GetUserGdiSessionState(v22) )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3967);
    }
    *(_DWORD *)(v3 + 2600) = (*(_DWORD *)(v3 + 2388) != 0 ? 0x20 : 0) | *(_DWORD *)(v3 + 2600) & 0xFFFFFFDF;
    PowerOffMonitor(19LL, (__int64)v9);
    if ( (int)IsPowerOffGdiSupported(v122, v121, v123, v124) >= 0 )
    {
      PowerOffGdi((__int64)v9, v125, v23, v126);
    }
  }
LABEL_130:
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(OutputBufferLength) = v14;
    McTemplateK0dq_EtwWriteTransfer(v22, &StopPowerStateCalloutWorker, v23, v151, OutputBufferLength);
  }
  if ( v152[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v153);
  }
  return (unsigned int)v14;
}
