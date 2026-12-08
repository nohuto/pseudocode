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
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v8; // r13
  int v9; // edi
  __int64 (*v10)(void); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  __int64 (*v14)(void); // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // esi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  int (*v23)(void); // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  void (*v26)(void); // rax
  __int64 v27; // rdx
  NTSTATUS v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r13
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 *v36; // r14
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  BOOL v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // rcx
  unsigned int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r9
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  unsigned int v57; // ebx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 v73; // rcx
  __int64 v74; // r9
  __int64 v75; // rax
  __int64 v76; // rdx
  NTSTATUS v77; // eax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r14
  __int64 v81; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v83; // rdx
  __int64 *i; // r12
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // rcx
  unsigned int v91; // eax
  __int64 v92; // rdx
  __int64 v93; // r8
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // r8
  __int64 v97; // r9
  __int64 v98; // r9
  __int64 v99; // r8
  __int64 v100; // rcx
  unsigned int v101; // eax
  __int64 v102; // rdx
  __int64 v103; // r8
  __int64 v104; // rax
  int v105; // eax
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // r8
  __int64 v109; // r9
  __int64 v110; // r8
  __int64 v111; // r9
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rcx
  __int64 v115; // rdx
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // r8
  __int64 v119; // r9
  __int64 v120; // rdx
  __int64 v121; // r9
  __int64 v122; // r9
  bool v123; // zf
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // r9
  __int64 v127; // rdx
  __int64 v128; // rcx
  unsigned int v129; // eax
  __int64 v130; // rdx
  __int64 v131; // r8
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // r8
  __int64 v135; // r9
  int v136; // edi
  __int64 v137; // rdx
  __int64 v138; // r9
  __int64 v139; // rcx
  signed __int32 v141[8]; // [rsp+8h] [rbp-100h] BYREF
  __int64 OutputBufferLength; // [rsp+28h] [rbp-E0h]
  int SystemInformation; // [rsp+68h] [rbp-A0h]
  __int128 SystemInformation_8; // [rsp+70h] [rbp-98h] BYREF
  __int128 v145; // [rsp+80h] [rbp-88h]
  int v146; // [rsp+90h] [rbp-78h]
  _BYTE v147[8]; // [rsp+98h] [rbp-70h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v148; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v149; // [rsp+A8h] [rbp-60h] BYREF
  __int128 InputBuffer; // [rsp+B8h] [rbp-50h] BYREF
  GUID v151[2]; // [rsp+C8h] [rbp-40h] BYREF
  GUID ActivityId; // [rsp+E8h] [rbp-20h] BYREF
  _OWORD v153[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v154; // [rsp+118h] [rbp+10h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  ActivityId = 0LL;
  v3 = UserSessionState + 360;
  v4 = *(_DWORD *)(UserSessionState + 3032);
  v147[0] = 0;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 17LL, v4, (__int64)&v148, (__int64)v147);
  v8 = v148;
  *((_QWORD *)&v149 + 1) = 0LL;
  memset(v153, 0, sizeof(v153));
  v154 = 0LL;
  InputBuffer = 0LL;
  v9 = *(_DWORD *)(v3 + 2672);
  *(_DWORD *)(v3 + 2672) = 15;
  v146 = v9;
  SystemInformation_8 = 0LL;
  v145 = 0LL;
  memset(v151, 0, sizeof(v151));
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(OutputBufferLength) = 0;
    McTemplateK0dq_EtwWriteTransfer(v6, &StartPowerStateCalloutWorker, v7, v9, OutputBufferLength);
  }
  v10 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6, v5) + 48) + 2240LL);
  if ( !v10 )
  {
    v13 = -1073741637;
    goto LABEL_128;
  }
  v13 = v10();
  if ( v13 < 0 )
  {
LABEL_128:
    v139 = 5LL;
    goto LABEL_129;
  }
  v14 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11) + 48) + 2248LL);
  if ( !v14 )
  {
    v13 = -1073741637;
    goto LABEL_126;
  }
  v17 = v14();
  v13 = v17;
  if ( v17 < 0 )
  {
LABEL_126:
    v139 = 6LL;
LABEL_129:
    AddPowerStateLogEntry(v139, (unsigned int)v13);
    goto LABEL_130;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v16, v15) + 2720) )
  {
    v13 = -2143420409;
    goto LABEL_130;
  }
  if ( v9 > 10 )
  {
    if ( v9 == 11 )
    {
      if ( *(_BYTE *)W32GetUserGdiSessionState(0LL) )
      {
        SystemInformation = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3987);
      }
      v136 = 0;
      if ( (int)IsPowerOnGdiSupported(v133, v132, v134, v135) >= 0 )
      {
        PowerOnGdi((__int64)v8, 0LL, 2LL, v138);
        v136 = 1;
      }
      if ( (*(_DWORD *)(v3 + 2600) & 0x20) != 0 )
      {
        PowerOnMonitor(19LL, (__int64)v8, 2u);
      }
      if ( v136 )
      {
        ProcessDelayedSdc((__int64)v8, v137, v20, v138);
      }
    }
    else
    {
      if ( v9 != 12 )
      {
        v19 = (unsigned int)(v9 - 13);
        if ( v9 == 13 )
        {
          if ( *(_BYTE *)W32GetUserGdiSessionState(v19) )
          {
            SystemInformation = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3551);
          }
          if ( !IsCurrentSessionServiceSession() )
          {
            EtwTraceWinlogonSleepStartEvent(1LL, v127, v20);
            AddPowerStateLogEntry(3LL, 263LL);
            LOBYTE(v128) = 1;
            v129 = xxxSendWinlogonPowerMessage(v128, 263LL, (__int128 *)(v3 + 2656));
            AddPowerStateLogEntry(4LL, v129);
            EtwTraceWinlogonSleepStartEvent(0LL, v130, v131);
          }
          goto LABEL_91;
        }
        if ( v9 != 14 )
        {
          goto LABEL_130;
        }
        if ( (int)IsxxxSendMessageBSMSupported(v19, v18, v20, v21) >= 0 )
        {
          v123 = *(_DWORD *)(v3 + 2660) == 5;
          *(_DWORD *)(v3 + 2616) = 16;
          OutputBufferLength = v3 + 2616;
          if ( v123 )
          {
            *(_DWORD *)(v3 + 2620) = 536870952;
            if ( (unsigned int)xxxSendMessageBSM(v19, 536LL, 4LL, v122, OutputBufferLength) )
            {
              goto LABEL_91;
            }
            v124 = 4LL;
          }
          else
          {
            *(_DWORD *)(v3 + 2620) = 0x20000000;
            if ( !(unsigned int)xxxSendMessageBSM(v19, 536LL, 18LL, v122, OutputBufferLength) )
            {
              AddPowerStateLogEntry(7LL, 18LL);
            }
            if ( (unsigned int)xxxSendMessageBSM(v125, 536LL, 7LL, v126, v3 + 2616) )
            {
              goto LABEL_91;
            }
            v124 = 7LL;
          }
          AddPowerStateLogEntry(7LL, v124);
        }
LABEL_91:
        v13 = v17;
        goto LABEL_130;
      }
      if ( *(_BYTE *)W32GetUserGdiSessionState((unsigned int)(v9 - 12)) )
      {
        SystemInformation = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3532);
      }
      PowerOffMonitor(20LL, (__int64)v8);
    }
  }
  else
  {
    if ( v9 != 10 )
    {
      if ( v9 == 1 )
      {
        EnterPowerCrit(0LL, v18);
        v114 = *((_QWORD *)PtiCurrent() + 97);
        *(_QWORD *)(v3 + 2608) = v114;
        LeavePowerCrit(v114, v115);
        goto LABEL_130;
      }
      if ( v9 != 2 )
      {
        v22 = (unsigned int)(v9 - 3);
        if ( v9 == 3 )
        {
          if ( *(_DWORD *)(v3 + 2660) == 5 )
          {
            LODWORD(InputBuffer) = 3;
          }
          else
          {
            LODWORD(InputBuffer) = *(_DWORD *)(v3 + 2656);
          }
          LOBYTE(v22) = 1;
          if ( !(unsigned int)PowerResumeSuspendEvent(v22, 0LL, 0) )
          {
            *(_QWORD *)((char *)&InputBuffer + 4) = 4LL;
            WORD6(InputBuffer) = 256;
            UserSessionSwitchLeaveCritWithNonPaged(v19, v76, v20);
            v77 = ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
            if ( v77 < 0 )
            {
              AddPowerStateLogEntry(8LL, (unsigned int)v77);
            }
            v80 = W32GetUserSessionState(v79, v78);
            v81 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                    (struct _FAST_ERESOURCE **)v80,
                    1,
                    0,
                    (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            *(_QWORD *)(v80 + 16) = v81;
            v19 = v81;
            if ( v81 )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v81 + 536), 0, 0) & 0x1000000) != 0
                && *(char *)(v81 + 1376) >= 0 )
              {
                CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v81);
                if ( CurrentProcessWin32Process )
                {
                  if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
                  {
                    for ( i = *(__int64 **)(v80 + 20896); i; i = *(__int64 **)(v80 + 20896) )
                    {
                      *(_QWORD *)(v80 + 20896) = i[2];
                      v85 = *i;
                      i[2] = 0LL;
                      if ( !*(_DWORD *)(v85 + 8) )
                      {
                        SystemInformation = 0x20000;
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                      }
                      HMUnlockObject(*i, v83, v20);
                    }
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v80 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v80 + 20912));
                  }
                }
              }
            }
          }
        }
        else
        {
          v19 = (unsigned int)(v9 - 5);
          if ( v9 == 5 )
          {
            v37 = W32GetUserSessionState(v19, v18);
            CInputGlobals::UpdateLastInputTime(
              *(unsigned __int64 **)(v37 + 3056),
              (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
             * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
              6u);
            if ( !*(_BYTE *)(W32GetUserSessionState(v39, v38) + 520) )
            {
              RIMSetSystemInputMode(0LL);
            }
            SystemInformation = *(_DWORD *)(v3 + 2660);
            v40 = IsCurrentSessionHostServiceSession();
            v44 = 0LL;
            if ( !v40 )
            {
              if ( SystemInformation == 5 )
              {
                memset(&v151[0].Data4[4], 0, 20);
                *(_QWORD *)&v145 = v151;
                *((_QWORD *)&SystemInformation_8 + 1) = 10LL;
                *((_QWORD *)&v145 + 1) = 32LL;
                *(_QWORD *)&SystemInformation_8 = 0x6B7568430000002DLL;
                v151[1].Data1 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4)) & 0xFFFFFFFE;
                *(_QWORD *)&v151[0].Data1 = 0x100000004LL;
                *(_DWORD *)v151[0].Data4 = 4;
                ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
              }
              EtwTraceWinlogonSleepEndEvent(1LL, v41, v42);
              AddPowerStateLogEntry(3LL, 262LL);
              v149 = 0x100000000uLL;
              LOBYTE(v45) = 1;
              v46 = xxxSendWinlogonPowerMessage(v45, 262LL, &v149);
              AddPowerStateLogEntry(4LL, v46);
              EtwTraceWinlogonSleepEndEvent(0LL, v47, v48);
              if ( SystemInformation == 5 )
              {
                v49 = v145;
                *(_DWORD *)(v145 + 16) |= 1u;
                *(_DWORD *)(v49 + 8) = 4;
                ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
              }
            }
            if ( (int)IsPowerOnGdiSupported(v44, v41, v42, v43) >= 0 )
            {
              PowerOnGdi((__int64)v8, 1LL, 5LL, v52);
            }
            *(_DWORD *)(v3 + 2396) = 0;
            _InterlockedOr(v141, 0);
            if ( *(_DWORD *)(W32GetUserSessionState(v51, v50) + 2684) )
            {
              *(_DWORD *)(W32GetUserSessionState(v54, v53) + 2692) = 1;
              v57 = *(_DWORD *)(W32GetUserSessionState(v56, v55) + 2688);
              *(_DWORD *)(W32GetUserSessionState(v59, v58) + 2696) = v57;
              EnterPowerCrit(v61, v60);
              *(_DWORD *)(W32GetUserSessionState(v63, v62) + 2684) = 0;
              *(_DWORD *)(W32GetUserSessionState(v65, v64) + 2688) = 0;
              LeavePowerCrit(v67, v66);
              PoSetUserPresent(v57);
            }
            else
            {
              *(_DWORD *)(v3 + 2400) = 1;
            }
            memset(&v151[0].Data4[4], 0, 20);
            *(_QWORD *)&v145 = v151;
            *((_QWORD *)&SystemInformation_8 + 1) = 10LL;
            *((_QWORD *)&v145 + 1) = 32LL;
            *(_QWORD *)&SystemInformation_8 = 0x6B7568430000002DLL;
            v151[1].Data1 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4)) & 0xFFFFFFFE;
            *(_QWORD *)&v151[0].Data1 = 0x100000004LL;
            *(_DWORD *)v151[0].Data4 = 6;
            ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
            LOBYTE(v68) = 1;
            if ( !(unsigned int)PowerResumeSuspendEvent(0LL, v68, 0)
              && (int)IsxxxSendMessageBSMSupported(v70, v69, v71, v72) >= 0 )
            {
              *(_QWORD *)&v153[0] = 0x2000000000000010LL;
              if ( !(unsigned int)xxxSendMessageBSM(v73, 536LL, 18LL, v74, (__int64)v153) )
              {
                AddPowerStateLogEntry(7LL, 18LL);
              }
            }
            IoControl(2LL, v69);
            v75 = v145;
            *(_DWORD *)(v145 + 16) |= 1u;
            *(_DWORD *)(v75 + 8) = 6;
            ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
            v13 = v17;
          }
          else if ( v9 == 6 )
          {
            v23 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v19, v18) + 48) + 2048LL);
            if ( v23 )
            {
              if ( v23() >= 0 )
              {
                v26 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v25, v24) + 48) + 2056LL);
                if ( v26 )
                {
                  v26();
                }
              }
            }
            if ( !(unsigned int)PowerResumeSuspendEvent(0LL, 0LL, 0) )
            {
              LODWORD(InputBuffer) = 0;
              *(_QWORD *)((char *)&InputBuffer + 4) = 18LL;
              WORD6(InputBuffer) = 1;
              UserSessionSwitchLeaveCritWithNonPaged(v19, v27, v20);
              v28 = ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
              if ( v28 < 0 )
              {
                AddPowerStateLogEntry(8LL, (unsigned int)v28);
              }
              v31 = W32GetUserSessionState(v30, v29);
              v32 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                      (struct _FAST_ERESOURCE **)v31,
                      1,
                      0,
                      (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
              *(_QWORD *)(v31 + 16) = v32;
              v19 = v32;
              if ( v32 )
              {
                if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v32 + 536), 0, 0) & 0x1000000) != 0
                  && *(char *)(v32 + 1376) >= 0 )
                {
                  v33 = PsGetCurrentProcessWin32Process(v32);
                  if ( v33 )
                  {
                    if ( *(_QWORD *)v33 && *(_BYTE *)(v33 + 1204) == 1 )
                    {
                      while ( 1 )
                      {
                        v36 = *(__int64 **)(v31 + 20896);
                        if ( !v36 )
                        {
                          break;
                        }
                        *(_QWORD *)(v31 + 20896) = v36[2];
                        v35 = *v36;
                        v36[2] = 0LL;
                        if ( !*(_DWORD *)(v35 + 8) )
                        {
                          SystemInformation = 0x20000;
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                        }
                        HMUnlockObject(*v36, v34, v20);
                      }
                      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v31 + 20928));
                      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v31 + 20912));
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
      _InterlockedOr(v141, 0);
      if ( !*(_BYTE *)(W32GetUserSessionState(0LL, v18) + 520) )
      {
        RIMSetSystemInputMode(2LL);
      }
      if ( !*(_BYTE *)W32GetUserGdiSessionState(v86) )
      {
        PowerOffMonitor(*(unsigned int *)(v3 + 2676), (__int64)v8);
      }
      *(_DWORD *)(v3 + 2428) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      if ( !IsCurrentSessionServiceSession() )
      {
        EtwTraceWinlogonSleepStartEvent(1LL, v87, v89);
        AddPowerStateLogEntry(3LL, 1LL);
        LOBYTE(v90) = 1;
        v91 = xxxSendWinlogonPowerMessage(v90, 262LL, (__int128 *)(v3 + 2656));
        AddPowerStateLogEntry(4LL, v91);
        EtwTraceWinlogonSleepStartEvent(0LL, v92, v93);
      }
      LOBYTE(v87) = 1;
      LOBYTE(v88) = 1;
      if ( !(unsigned int)PowerResumeSuspendEvent(v88, v87, 0)
        && (int)IsxxxSendMessageBSMSupported(v95, v94, v96, v97) >= 0 )
      {
        *(_DWORD *)(v3 + 2620) = 536870952;
        *(_DWORD *)(v3 + 2616) = 16;
        if ( !(unsigned int)xxxSendMessageBSM(v95, 536LL, 4LL, v98, v3 + 2616) )
        {
          AddPowerStateLogEntry(7LL, 4LL);
        }
      }
      if ( *(_DWORD *)(v3 + 2660) == 5 && !*(_WORD *)(W32GetUserSessionState(v95, v94) + 56328) )
      {
        if ( (*(_DWORD *)(v3 + 2664) & 8) != 0 )
        {
          if ( DrvStopPresenterView(v95) )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v95, v94) + 20328) )
            {
              v104 = W32GetUserSessionState(v95, v94);
              v105 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 0, *(_QWORD *)(v104 + 20328), 0, 0LL, 0LL, 0LL, v8, 0LL);
              if ( v105 < 0 )
              {
                AddPowerStateLogEntry(9LL, (unsigned int)v105);
              }
            }
          }
        }
        else
        {
          EtwTraceWinlogonSleepEndEvent(1LL, v94, v99);
          AddPowerStateLogEntry(3LL, 259LL);
          LOBYTE(v100) = 1;
          v101 = xxxSendWinlogonPowerMessage(v100, 259LL, (__int128 *)(v3 + 2656));
          AddPowerStateLogEntry(4LL, v101);
          EtwTraceWinlogonSleepEndEvent(0LL, v102, v103);
        }
      }
      if ( !*(_WORD *)(W32GetUserSessionState(v95, v94) + 56328)
        && (int)IsPowerOffGdiSupported(v107, v106, v108, v109) >= 0 )
      {
        PowerOffGdi((__int64)v8, v106, v110, v111);
      }
      EnterPowerCrit(v107, v106);
      *(_QWORD *)(v3 + 2608) = 0LL;
      LeavePowerCrit(v113, v112);
      goto LABEL_91;
    }
    if ( *(_BYTE *)W32GetUserGdiSessionState(v19) )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3967);
    }
    *(_DWORD *)(v3 + 2600) = (*(_DWORD *)(v3 + 2388) != 0 ? 0x20 : 0) | *(_DWORD *)(v3 + 2600) & 0xFFFFFFDF;
    PowerOffMonitor(19LL, (__int64)v8);
    if ( (int)IsPowerOffGdiSupported(v117, v116, v118, v119) >= 0 )
    {
      PowerOffGdi((__int64)v8, v120, v20, v121);
    }
  }
LABEL_130:
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(OutputBufferLength) = v13;
    McTemplateK0dq_EtwWriteTransfer(v19, &StopPowerStateCalloutWorker, v20, v146, OutputBufferLength);
  }
  if ( v147[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v148);
  }
  return (unsigned int)v13;
}
