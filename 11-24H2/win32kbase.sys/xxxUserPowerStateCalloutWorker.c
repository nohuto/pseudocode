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
  __int64 v5; // rcx
  __int64 v6; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v7; // r13
  int v8; // edi
  __int64 (*v9)(void); // rax
  __int64 v10; // rcx
  int v11; // ebx
  __int64 (*v12)(void); // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  int (*v21)(void); // rax
  __int64 v22; // rcx
  void (*v23)(void); // rax
  __int64 v24; // rdx
  NTSTATUS v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r13
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 *v33; // r14
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  BOOL v37; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rcx
  __int64 v42; // rcx
  unsigned int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r9
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  unsigned int v54; // ebx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rcx
  __int64 v71; // r9
  __int64 v72; // rax
  __int64 v73; // rdx
  NTSTATUS v74; // eax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r14
  __int64 v78; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v80; // rdx
  __int64 *i; // r12
  __int64 v82; // rax
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // rcx
  unsigned int v88; // eax
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // r9
  __int64 v95; // r9
  __int64 v96; // r8
  __int64 v97; // rcx
  unsigned int v98; // eax
  __int64 v99; // rdx
  __int64 v100; // r8
  __int64 v101; // rax
  int v102; // eax
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // r8
  __int64 v106; // r9
  __int64 v107; // r8
  __int64 v108; // r9
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // rcx
  __int64 v112; // rdx
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // r8
  __int64 v116; // r9
  __int64 v117; // rdx
  __int64 v118; // r9
  __int64 v119; // r9
  bool v120; // zf
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // r9
  __int64 v124; // rdx
  __int64 v125; // rcx
  unsigned int v126; // eax
  __int64 v127; // rdx
  __int64 v128; // r8
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // r8
  __int64 v132; // r9
  int v133; // edi
  __int64 v134; // rdx
  __int64 v135; // r9
  __int64 v136; // rcx
  signed __int32 v138[8]; // [rsp+8h] [rbp-100h] BYREF
  __int64 OutputBufferLength; // [rsp+28h] [rbp-E0h]
  int SystemInformation; // [rsp+68h] [rbp-A0h]
  __int128 SystemInformation_8; // [rsp+70h] [rbp-98h] BYREF
  __int128 v142; // [rsp+80h] [rbp-88h]
  int v143; // [rsp+90h] [rbp-78h]
  _BYTE v144[8]; // [rsp+98h] [rbp-70h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v145; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v146; // [rsp+A8h] [rbp-60h] BYREF
  __int128 InputBuffer; // [rsp+B8h] [rbp-50h] BYREF
  GUID v148[2]; // [rsp+C8h] [rbp-40h] BYREF
  GUID ActivityId; // [rsp+E8h] [rbp-20h] BYREF
  _OWORD v150[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v151; // [rsp+118h] [rbp+10h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  ActivityId = 0LL;
  v3 = UserSessionState + 360;
  v4 = *(_DWORD *)(UserSessionState + 3032);
  v144[0] = 0;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 17LL, v4, (__int64)&v145, (__int64)v144);
  v7 = v145;
  *((_QWORD *)&v146 + 1) = 0LL;
  memset(v150, 0, sizeof(v150));
  v151 = 0LL;
  InputBuffer = 0LL;
  v8 = *(_DWORD *)(v3 + 2672);
  *(_DWORD *)(v3 + 2672) = 15;
  v143 = v8;
  SystemInformation_8 = 0LL;
  v142 = 0LL;
  memset(v148, 0, sizeof(v148));
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(OutputBufferLength) = 0;
    McTemplateK0dq_EtwWriteTransfer(v5, &StartPowerStateCalloutWorker, v6, v8, OutputBufferLength);
  }
  v9 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v5) + 48) + 2240LL);
  if ( !v9 )
  {
    v11 = -1073741637;
    goto LABEL_128;
  }
  v11 = v9();
  if ( v11 < 0 )
  {
LABEL_128:
    v136 = 5LL;
    goto LABEL_129;
  }
  v12 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10) + 48) + 2248LL);
  if ( !v12 )
  {
    v11 = -1073741637;
    goto LABEL_126;
  }
  v15 = v12();
  v11 = v15;
  if ( v15 < 0 )
  {
LABEL_126:
    v136 = 6LL;
LABEL_129:
    AddPowerStateLogEntry(v136, (unsigned int)v11);
    goto LABEL_130;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v14, v13) + 2720) )
  {
    v11 = -2143420409;
    goto LABEL_130;
  }
  if ( v8 > 10 )
  {
    if ( v8 == 11 )
    {
      if ( *(_BYTE *)W32GetUserGdiSessionState(0LL) )
      {
        SystemInformation = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3987);
      }
      v133 = 0;
      if ( (int)IsPowerOnGdiSupported(v130, v129, v131, v132) >= 0 )
      {
        PowerOnGdi((__int64)v7, 0LL, 2LL, v135);
        v133 = 1;
      }
      if ( (*(_DWORD *)(v3 + 2600) & 0x20) != 0 )
      {
        PowerOnMonitor(19LL, (__int64)v7, 2u);
      }
      if ( v133 )
      {
        ProcessDelayedSdc((__int64)v7, v134, v18, v135);
      }
    }
    else
    {
      if ( v8 != 12 )
      {
        v17 = (unsigned int)(v8 - 13);
        if ( v8 == 13 )
        {
          if ( *(_BYTE *)W32GetUserGdiSessionState(v17) )
          {
            SystemInformation = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3551);
          }
          if ( !IsCurrentSessionServiceSession() )
          {
            EtwTraceWinlogonSleepStartEvent(1LL, v124, v18);
            AddPowerStateLogEntry(3LL, 263LL);
            LOBYTE(v125) = 1;
            v126 = xxxSendWinlogonPowerMessage(v125, 263LL, (__int128 *)(v3 + 2656));
            AddPowerStateLogEntry(4LL, v126);
            EtwTraceWinlogonSleepStartEvent(0LL, v127, v128);
          }
          goto LABEL_91;
        }
        if ( v8 != 14 )
        {
          goto LABEL_130;
        }
        if ( (int)IsxxxSendMessageBSMSupported(v17, v16, v18, v19) >= 0 )
        {
          v120 = *(_DWORD *)(v3 + 2660) == 5;
          *(_DWORD *)(v3 + 2616) = 16;
          OutputBufferLength = v3 + 2616;
          if ( v120 )
          {
            *(_DWORD *)(v3 + 2620) = 536870952;
            if ( (unsigned int)xxxSendMessageBSM(v17, 536LL, 4LL, v119, OutputBufferLength) )
            {
              goto LABEL_91;
            }
            v121 = 4LL;
          }
          else
          {
            *(_DWORD *)(v3 + 2620) = 0x20000000;
            if ( !(unsigned int)xxxSendMessageBSM(v17, 536LL, 18LL, v119, OutputBufferLength) )
            {
              AddPowerStateLogEntry(7LL, 18LL);
            }
            if ( (unsigned int)xxxSendMessageBSM(v122, 536LL, 7LL, v123, v3 + 2616) )
            {
              goto LABEL_91;
            }
            v121 = 7LL;
          }
          AddPowerStateLogEntry(7LL, v121);
        }
LABEL_91:
        v11 = v15;
        goto LABEL_130;
      }
      if ( *(_BYTE *)W32GetUserGdiSessionState((unsigned int)(v8 - 12)) )
      {
        SystemInformation = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3532);
      }
      PowerOffMonitor(20LL, (__int64)v7);
    }
  }
  else
  {
    if ( v8 != 10 )
    {
      if ( v8 == 1 )
      {
        EnterPowerCrit(0LL, v16);
        v111 = *((_QWORD *)PtiCurrent() + 97);
        *(_QWORD *)(v3 + 2608) = v111;
        LeavePowerCrit(v111, v112);
        goto LABEL_130;
      }
      if ( v8 != 2 )
      {
        v20 = (unsigned int)(v8 - 3);
        if ( v8 == 3 )
        {
          if ( *(_DWORD *)(v3 + 2660) == 5 )
          {
            LODWORD(InputBuffer) = 3;
          }
          else
          {
            LODWORD(InputBuffer) = *(_DWORD *)(v3 + 2656);
          }
          LOBYTE(v20) = 1;
          if ( !(unsigned int)PowerResumeSuspendEvent(v20, 0LL, 0) )
          {
            *(_QWORD *)((char *)&InputBuffer + 4) = 4LL;
            WORD6(InputBuffer) = 256;
            UserSessionSwitchLeaveCritWithNonPaged(v17, v73, v18);
            v74 = ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
            if ( v74 < 0 )
            {
              AddPowerStateLogEntry(8LL, (unsigned int)v74);
            }
            v77 = W32GetUserSessionState(v76, v75);
            v78 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                    (struct _FAST_ERESOURCE **)v77,
                    1,
                    0,
                    (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            *(_QWORD *)(v77 + 16) = v78;
            v17 = v78;
            if ( v78 )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v78 + 536), 0, 0) & 0x1000000) != 0
                && *(char *)(v78 + 1376) >= 0 )
              {
                CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v78);
                if ( CurrentProcessWin32Process )
                {
                  if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
                  {
                    for ( i = *(__int64 **)(v77 + 20896); i; i = *(__int64 **)(v77 + 20896) )
                    {
                      *(_QWORD *)(v77 + 20896) = i[2];
                      v82 = *i;
                      i[2] = 0LL;
                      if ( !*(_DWORD *)(v82 + 8) )
                      {
                        SystemInformation = 0x20000;
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                      }
                      HMUnlockObject(*i, v80, v18);
                    }
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v77 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v77 + 20912));
                  }
                }
              }
            }
          }
        }
        else
        {
          v17 = (unsigned int)(v8 - 5);
          if ( v8 == 5 )
          {
            v34 = W32GetUserSessionState(v17, v16);
            CInputGlobals::UpdateLastInputTime(
              *(unsigned __int64 **)(v34 + 3056),
              (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
             * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
              6u);
            if ( !*(_BYTE *)(W32GetUserSessionState(v36, v35) + 520) )
            {
              RIMSetSystemInputMode(0LL);
            }
            SystemInformation = *(_DWORD *)(v3 + 2660);
            v37 = IsCurrentSessionHostServiceSession();
            v41 = 0LL;
            if ( !v37 )
            {
              if ( SystemInformation == 5 )
              {
                memset(&v148[0].Data4[4], 0, 20);
                *(_QWORD *)&v142 = v148;
                *((_QWORD *)&SystemInformation_8 + 1) = 10LL;
                *((_QWORD *)&v142 + 1) = 32LL;
                *(_QWORD *)&SystemInformation_8 = 0x6B7568430000002DLL;
                v148[1].Data1 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4)) & 0xFFFFFFFE;
                *(_QWORD *)&v148[0].Data1 = 0x100000004LL;
                *(_DWORD *)v148[0].Data4 = 4;
                ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
              }
              EtwTraceWinlogonSleepEndEvent(1LL, v38, v39);
              AddPowerStateLogEntry(3LL, 262LL);
              v146 = 0x100000000uLL;
              LOBYTE(v42) = 1;
              v43 = xxxSendWinlogonPowerMessage(v42, 262LL, &v146);
              AddPowerStateLogEntry(4LL, v43);
              EtwTraceWinlogonSleepEndEvent(0LL, v44, v45);
              if ( SystemInformation == 5 )
              {
                v46 = v142;
                *(_DWORD *)(v142 + 16) |= 1u;
                *(_DWORD *)(v46 + 8) = 4;
                ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
              }
            }
            if ( (int)IsPowerOnGdiSupported(v41, v38, v39, v40) >= 0 )
            {
              PowerOnGdi((__int64)v7, 1LL, 5LL, v49);
            }
            *(_DWORD *)(v3 + 2396) = 0;
            _InterlockedOr(v138, 0);
            if ( *(_DWORD *)(W32GetUserSessionState(v48, v47) + 2684) )
            {
              *(_DWORD *)(W32GetUserSessionState(v51, v50) + 2692) = 1;
              v54 = *(_DWORD *)(W32GetUserSessionState(v53, v52) + 2688);
              *(_DWORD *)(W32GetUserSessionState(v56, v55) + 2696) = v54;
              EnterPowerCrit(v58, v57);
              *(_DWORD *)(W32GetUserSessionState(v60, v59) + 2684) = 0;
              *(_DWORD *)(W32GetUserSessionState(v62, v61) + 2688) = 0;
              LeavePowerCrit(v64, v63);
              PoSetUserPresent(v54);
            }
            else
            {
              *(_DWORD *)(v3 + 2400) = 1;
            }
            memset(&v148[0].Data4[4], 0, 20);
            *(_QWORD *)&v142 = v148;
            *((_QWORD *)&SystemInformation_8 + 1) = 10LL;
            *((_QWORD *)&v142 + 1) = 32LL;
            *(_QWORD *)&SystemInformation_8 = 0x6B7568430000002DLL;
            v148[1].Data1 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4)) & 0xFFFFFFFE;
            *(_QWORD *)&v148[0].Data1 = 0x100000004LL;
            *(_DWORD *)v148[0].Data4 = 6;
            ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
            LOBYTE(v65) = 1;
            if ( !(unsigned int)PowerResumeSuspendEvent(0LL, v65, 0)
              && (int)IsxxxSendMessageBSMSupported(v67, v66, v68, v69) >= 0 )
            {
              *(_QWORD *)&v150[0] = 0x2000000000000010LL;
              if ( !(unsigned int)xxxSendMessageBSM(v70, 536LL, 18LL, v71, (__int64)v150) )
              {
                AddPowerStateLogEntry(7LL, 18LL);
              }
            }
            IoControl(2LL, v66, v68);
            v72 = v142;
            *(_DWORD *)(v142 + 16) |= 1u;
            *(_DWORD *)(v72 + 8) = 6;
            ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
            v11 = v15;
          }
          else if ( v8 == 6 )
          {
            v21 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17) + 48) + 2048LL);
            if ( v21 )
            {
              if ( v21() >= 0 )
              {
                v23 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22) + 48) + 2056LL);
                if ( v23 )
                {
                  v23();
                }
              }
            }
            if ( !(unsigned int)PowerResumeSuspendEvent(0LL, 0LL, 0) )
            {
              LODWORD(InputBuffer) = 0;
              *(_QWORD *)((char *)&InputBuffer + 4) = 18LL;
              WORD6(InputBuffer) = 1;
              UserSessionSwitchLeaveCritWithNonPaged(v17, v24, v18);
              v25 = ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
              if ( v25 < 0 )
              {
                AddPowerStateLogEntry(8LL, (unsigned int)v25);
              }
              v28 = W32GetUserSessionState(v27, v26);
              v29 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                      (struct _FAST_ERESOURCE **)v28,
                      1,
                      0,
                      (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
              *(_QWORD *)(v28 + 16) = v29;
              v17 = v29;
              if ( v29 )
              {
                if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v29 + 536), 0, 0) & 0x1000000) != 0
                  && *(char *)(v29 + 1376) >= 0 )
                {
                  v30 = PsGetCurrentProcessWin32Process(v29);
                  if ( v30 )
                  {
                    if ( *(_QWORD *)v30 && *(_BYTE *)(v30 + 1204) == 1 )
                    {
                      while ( 1 )
                      {
                        v33 = *(__int64 **)(v28 + 20896);
                        if ( !v33 )
                        {
                          break;
                        }
                        *(_QWORD *)(v28 + 20896) = v33[2];
                        v32 = *v33;
                        v33[2] = 0LL;
                        if ( !*(_DWORD *)(v32 + 8) )
                        {
                          SystemInformation = 0x20000;
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                        }
                        HMUnlockObject(*v33, v31, v18);
                      }
                      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v28 + 20928));
                      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v28 + 20912));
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
      _InterlockedOr(v138, 0);
      if ( !*(_BYTE *)(W32GetUserSessionState(0LL, v16) + 520) )
      {
        RIMSetSystemInputMode(2LL);
      }
      if ( !*(_BYTE *)W32GetUserGdiSessionState(v83) )
      {
        PowerOffMonitor(*(unsigned int *)(v3 + 2676), (__int64)v7);
      }
      *(_DWORD *)(v3 + 2428) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      if ( !IsCurrentSessionServiceSession() )
      {
        EtwTraceWinlogonSleepStartEvent(1LL, v84, v86);
        AddPowerStateLogEntry(3LL, 1LL);
        LOBYTE(v87) = 1;
        v88 = xxxSendWinlogonPowerMessage(v87, 262LL, (__int128 *)(v3 + 2656));
        AddPowerStateLogEntry(4LL, v88);
        EtwTraceWinlogonSleepStartEvent(0LL, v89, v90);
      }
      LOBYTE(v84) = 1;
      LOBYTE(v85) = 1;
      if ( !(unsigned int)PowerResumeSuspendEvent(v85, v84, 0)
        && (int)IsxxxSendMessageBSMSupported(v92, v91, v93, v94) >= 0 )
      {
        *(_DWORD *)(v3 + 2620) = 536870952;
        *(_DWORD *)(v3 + 2616) = 16;
        if ( !(unsigned int)xxxSendMessageBSM(v92, 536LL, 4LL, v95, v3 + 2616) )
        {
          AddPowerStateLogEntry(7LL, 4LL);
        }
      }
      if ( *(_DWORD *)(v3 + 2660) == 5 && !*(_WORD *)(W32GetUserSessionState(v92, v91) + 56328) )
      {
        if ( (*(_DWORD *)(v3 + 2664) & 8) != 0 )
        {
          if ( DrvStopPresenterView(v92) )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v92, v91) + 20328) )
            {
              v101 = W32GetUserSessionState(v92, v91);
              v102 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 0, *(_QWORD *)(v101 + 20328), 0, 0LL, 0LL, 0LL, v7, 0LL);
              if ( v102 < 0 )
              {
                AddPowerStateLogEntry(9LL, (unsigned int)v102);
              }
            }
          }
        }
        else
        {
          EtwTraceWinlogonSleepEndEvent(1LL, v91, v96);
          AddPowerStateLogEntry(3LL, 259LL);
          LOBYTE(v97) = 1;
          v98 = xxxSendWinlogonPowerMessage(v97, 259LL, (__int128 *)(v3 + 2656));
          AddPowerStateLogEntry(4LL, v98);
          EtwTraceWinlogonSleepEndEvent(0LL, v99, v100);
        }
      }
      if ( !*(_WORD *)(W32GetUserSessionState(v92, v91) + 56328)
        && (int)IsPowerOffGdiSupported(v104, v103, v105, v106) >= 0 )
      {
        PowerOffGdi((__int64)v7, v103, v107, v108);
      }
      EnterPowerCrit(v104, v103);
      *(_QWORD *)(v3 + 2608) = 0LL;
      LeavePowerCrit(v110, v109);
      goto LABEL_91;
    }
    if ( *(_BYTE *)W32GetUserGdiSessionState(v17) )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3967);
    }
    *(_DWORD *)(v3 + 2600) = (*(_DWORD *)(v3 + 2388) != 0 ? 0x20 : 0) | *(_DWORD *)(v3 + 2600) & 0xFFFFFFDF;
    PowerOffMonitor(19LL, (__int64)v7);
    if ( (int)IsPowerOffGdiSupported(v114, v113, v115, v116) >= 0 )
    {
      PowerOffGdi((__int64)v7, v117, v18, v118);
    }
  }
LABEL_130:
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(OutputBufferLength) = v11;
    McTemplateK0dq_EtwWriteTransfer(v17, &StopPowerStateCalloutWorker, v18, v143, OutputBufferLength);
  }
  if ( v144[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v145);
  }
  return (unsigned int)v11;
}
