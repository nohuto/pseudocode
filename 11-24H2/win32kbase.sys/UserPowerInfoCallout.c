/*
 * XREFs of UserPowerInfoCallout
 * Callers:
 *     W32CalloutDispatchWorker
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_POWERTRANSITIONSSTATE@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?OnInputSuppressedValueChanged@CBaseInput@@SAX_N@Z
 *     ?PowerDisplayBurst@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?SendConsoleDisplayWnf@@YAXH@Z
 *     ?SetInputMode@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     __security_check_cookie
 *     CitDisplayRequestChange
 *     DestroyDeferredUnlockObjectAssignmentList
 *     EtwTraceDisplayReqChange
 *     HMUnlockObject
 *     IoControl
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     QueuePowerRequest
 *     SetPendingInput
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserLogError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall UserPowerInfoCallout(__int64 a1, __int64 a2, int a3, int *a4, int a5, _DWORD *a6)
{
  int v6; // edi
  unsigned int v7; // r15d
  int v10; // ebx
  _DWORD *UserSessionState; // r13
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  bool v15; // si
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v22; // rdx
  __int64 *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  int v31; // ebx
  int v32; // ebx
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rcx
  BOOL v36; // r12d
  __int64 v37; // r14
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 *v43; // rbx
  _BYTE *v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  char v47; // dl
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r14
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // r8
  __int64 v56; // rax
  __int64 *v57; // rbx
  __int64 v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r12
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // r8
  __int64 *v71; // rbx
  __int64 v72; // rax
  _DWORD *v73; // rcx
  int v74; // eax
  int v75; // eax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // r15
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // r8
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 *v86; // rbx
  int v87; // ebx
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // rdx
  __int64 v91; // rcx
  int v92; // r12d
  __int64 v93; // r14
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v96; // r8
  __int64 v97; // rax
  __int64 *v98; // rbx
  __int64 v99; // rax
  int v100; // r14d
  int v101; // ebx
  bool v102; // zf
  bool v103; // sf
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // r8
  __int64 v116; // rdx
  __int64 v117; // rcx
  char v118; // r15
  __int64 v119; // r12
  __int64 v120; // r14
  __int64 v121; // rax
  __int64 v122; // rax
  __int64 v123; // r8
  __int64 v124; // rax
  __int64 *v125; // rbx
  __int64 v126; // rcx
  __int64 v127; // r14
  __int64 v128; // rax
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // rax
  __int64 v132; // r8
  __int64 *v133; // rbx
  __int64 v134; // rax
  __int64 v135; // rcx
  __int64 v136; // r12
  __int64 v137; // rax
  __int64 v138; // rax
  __int64 *v139; // rbx
  __int64 v140; // rax
  __int64 v141; // rcx
  __int64 v142; // r12
  __int64 v143; // rax
  __int64 v144; // rax
  __int64 *v145; // rbx
  __int64 v146; // rax
  __int64 v147; // rcx
  __int64 v148; // r12
  __int64 v149; // rax
  __int64 v150; // rax
  __int64 v151; // rdx
  __int64 v152; // r8
  __int64 *v153; // rbx
  __int64 v154; // rax
  __int64 v155; // rcx
  __int64 v156; // rcx
  __int64 v157; // r14
  __int64 v158; // rax
  __int64 v159; // rcx
  __int64 v160; // rax
  __int64 v161; // rdx
  __int64 v162; // r8
  __int64 *v163; // rbx
  __int64 v164; // rax
  enum POWER_MONITOR_REQUEST_REASON v165; // ecx
  __int64 v166; // rcx
  __int64 v167; // r12
  __int64 v168; // rax
  __int64 v169; // rdx
  __int64 v170; // rax
  __int64 v171; // r8
  __int64 *v172; // rbx
  __int64 v173; // rax
  _BYTE *v174; // rcx
  __int64 v175; // rcx
  __int64 v176; // r12
  __int64 v177; // rax
  __int64 v178; // rax
  __int64 *v179; // rbx
  __int64 v180; // rax
  __int64 v181; // rcx
  __int64 v182; // r12
  __int64 v183; // rax
  __int64 v184; // rax
  __int64 *v185; // rbx
  __int64 v186; // rax
  __int64 v187; // rcx
  __int64 v188; // r12
  __int64 v189; // rax
  __int64 v190; // rax
  __int64 *v191; // rbx
  __int64 v192; // rax
  __int64 v193; // rcx
  __int64 v194; // r12
  __int64 v195; // rax
  __int64 v196; // rax
  __int64 *v197; // rbx
  __int64 v198; // rax
  __int64 v199; // rcx
  __int64 v200; // r12
  __int64 v201; // rax
  __int64 v202; // rax
  __int64 *v203; // rbx
  __int64 v204; // rax
  __int64 v205; // rcx
  __int64 v206; // r14
  __int64 v207; // rax
  __int64 v208; // rdx
  __int64 v209; // r8
  __int64 v210; // rax
  __int64 *v211; // rbx
  __int64 v212; // rax
  __int64 v213; // rcx
  __int64 v214; // r12
  __int64 v215; // rax
  __int64 v216; // rdx
  __int64 v217; // rax
  __int64 v218; // r8
  __int64 *v219; // rbx
  __int64 v220; // rax
  BOOL v221; // eax
  __int64 v222; // rcx
  __int64 v223; // rdx
  __int64 v224; // r12
  __int64 v225; // rax
  __int64 v226; // rax
  __int64 *v227; // rbx
  __int64 v228; // rax
  __int64 Buffer; // [rsp+50h] [rbp-91h] BYREF
  SID ExplicitScope[2]; // [rsp+58h] [rbp-89h] BYREF
  __int128 v232; // [rsp+70h] [rbp-71h]
  _DWORD *v233; // [rsp+80h] [rbp-61h]
  __int64 *v234; // [rsp+88h] [rbp-59h]
  _BYTE v235[48]; // [rsp+98h] [rbp-49h] BYREF
  _BYTE v236[48]; // [rsp+C8h] [rbp-19h] BYREF

  v6 = 0;
  v233 = a6;
  v7 = 0;
  *(_OWORD *)ExplicitScope[0].SubAuthority = 0LL;
  v10 = a1;
  v232 = 0LL;
  UserSessionState = (_DWORD *)W32GetUserSessionState(a1, a2);
  if ( !*(_DWORD *)(W32GetUserSessionState(v13, v12) + 2720) )
  {
    return (unsigned int)-1073741823;
  }
  v15 = 1;
  if ( !v10 && !*(_DWORD *)(W32GetUserGdiSessionState(v14) + 32) )
  {
    *(_QWORD *)&ExplicitScope[0].Revision = W32GetUserSessionState(v14, v16);
    v17 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            *(struct _FAST_ERESOURCE ***)&ExplicitScope[0].Revision,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    v19 = *(_QWORD *)&ExplicitScope[0].Revision;
    v20 = v17;
    *(_QWORD *)(*(_QWORD *)&ExplicitScope[0].Revision + 16LL) = v17;
    if ( v17 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v17 + 536), 0, 0) & 0x1000000) != 0
        && *(char *)(v17 + 1376) >= 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v19);
        if ( CurrentProcessWin32Process )
        {
          if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
          {
            v22 = *(_QWORD *)&ExplicitScope[0].Revision;
            v23 = *(__int64 **)(*(_QWORD *)&ExplicitScope[0].Revision + 20896LL);
            v234 = v23;
            if ( v23 )
            {
              do
              {
                *(_QWORD *)(v22 + 20896) = v23[2];
                v24 = *v23;
                v23[2] = 0LL;
                if ( !*(_DWORD *)(v24 + 8) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                  v23 = v234;
                }
                HMUnlockObject(*v23, v22, v18);
                v22 = *(_QWORD *)&ExplicitScope[0].Revision;
                v23 = *(__int64 **)(*(_QWORD *)&ExplicitScope[0].Revision + 20896LL);
                v234 = v23;
              }
              while ( v23 );
              v7 = 0;
            }
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v22 + 20928));
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(*(_QWORD *)&ExplicitScope[0].Revision + 20912LL));
          }
        }
      }
    }
    UserSessionSwitchLeaveCritWithNonPaged(v19, v20, v18);
  }
  if ( !*(_DWORD *)(W32GetUserGdiSessionState(v14) + 32) )
  {
    return (unsigned int)-1073741823;
  }
  if ( !v10 )
  {
    if ( a3 != 20 || !a4 )
    {
      return (unsigned int)-1073741823;
    }
    v126 = *(_QWORD *)&GUID_ADAPTIVE_SESSION_STATE_CHANGED.Data1 - *(_QWORD *)a4;
    if ( *(_QWORD *)&GUID_ADAPTIVE_SESSION_STATE_CHANGED.Data1 == *(_QWORD *)a4 )
    {
      v126 = *(_QWORD *)GUID_ADAPTIVE_SESSION_STATE_CHANGED.Data4 - *((_QWORD *)a4 + 1);
    }
    if ( !v126 )
    {
      v127 = W32GetUserSessionState(0LL, v25);
      v128 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               (struct _FAST_ERESOURCE **)v127,
               1,
               0,
               (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v127 + 16) = v128;
      v130 = v128;
      if ( v128 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v128 + 536), 0, 0) & 0x1000000) != 0
          && *(char *)(v128 + 1376) >= 0 )
        {
          v131 = PsGetCurrentProcessWin32Process(v128);
          if ( v131 )
          {
            if ( *(_QWORD *)v131 && *(_BYTE *)(v131 + 1204) == 1 )
            {
              v133 = *(__int64 **)(v127 + 20896);
              if ( v133 )
              {
                do
                {
                  *(_QWORD *)(v127 + 20896) = v133[2];
                  v134 = *v133;
                  v133[2] = 0LL;
                  if ( !*(_DWORD *)(v134 + 8) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                  }
                  HMUnlockObject(*v133, v129, v132);
                  v133 = *(__int64 **)(v127 + 20896);
                }
                while ( v133 );
                v7 = 0;
              }
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v127 + 20928));
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v127 + 20912));
            }
          }
        }
      }
      if ( !*(_WORD *)(W32GetUserSessionState(v130, v129) + 56328) || UserSessionState[685] )
      {
        UpdateAdaptiveSessionState(v45, (__int64)v44);
      }
      goto LABEL_184;
    }
    v135 = *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_DIM_BRIGHTNESS.Data1 - *(_QWORD *)a4;
    if ( *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_DIM_BRIGHTNESS.Data1 == *(_QWORD *)a4 )
    {
      v135 = *(_QWORD *)GUID_DEVICE_POWER_POLICY_VIDEO_DIM_BRIGHTNESS.Data4 - *((_QWORD *)a4 + 1);
    }
    if ( !v135 )
    {
      v136 = W32GetUserSessionState(0LL, v25);
      v137 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               (struct _FAST_ERESOURCE **)v136,
               1,
               0,
               (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v136 + 16) = v137;
      v45 = v137;
      if ( v137 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v137 + 536), 0, 0) & 0x1000000) != 0
          && *(char *)(v137 + 1376) >= 0 )
        {
          v138 = PsGetCurrentProcessWin32Process(v137);
          if ( v138 )
          {
            if ( *(_QWORD *)v138 && *(_BYTE *)(v138 + 1204) == 1 )
            {
              v139 = *(__int64 **)(v136 + 20896);
              if ( v139 )
              {
                do
                {
                  *(_QWORD *)(v136 + 20896) = v139[2];
                  v140 = *v139;
                  v139[2] = 0LL;
                  if ( !*(_DWORD *)(v140 + 8) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                  }
                  HMUnlockObject(*v139, (__int64)v44, v46);
                  v139 = *(__int64 **)(v136 + 20896);
                }
                while ( v139 );
                v7 = 0;
              }
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v136 + 20928));
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v136 + 20912));
            }
          }
        }
      }
      UserSessionState[726] = a4[4];
      goto LABEL_184;
    }
    v141 = *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1 - *(_QWORD *)a4;
    if ( *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1 == *(_QWORD *)a4 )
    {
      v141 = *(_QWORD *)GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data4 - *((_QWORD *)a4 + 1);
    }
    if ( !v141 )
    {
      v142 = W32GetUserSessionState(0LL, v25);
      v143 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               (struct _FAST_ERESOURCE **)v142,
               1,
               0,
               (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v142 + 16) = v143;
      v45 = v143;
      if ( v143 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v143 + 536), 0, 0) & 0x1000000) != 0
          && *(char *)(v143 + 1376) >= 0 )
        {
          v144 = PsGetCurrentProcessWin32Process(v143);
          if ( v144 )
          {
            if ( *(_QWORD *)v144 && *(_BYTE *)(v144 + 1204) == 1 )
            {
              v145 = *(__int64 **)(v142 + 20896);
              if ( v145 )
              {
                do
                {
                  *(_QWORD *)(v142 + 20896) = v145[2];
                  v146 = *v145;
                  v145[2] = 0LL;
                  if ( !*(_DWORD *)(v146 + 8) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                  }
                  HMUnlockObject(*v145, (__int64)v44, v46);
                  v145 = *(__int64 **)(v142 + 20896);
                }
                while ( v145 );
                v7 = 0;
              }
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v142 + 20928));
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v142 + 20912));
            }
          }
        }
      }
      UserSessionState[724] = a4[4];
      goto LABEL_184;
    }
    v147 = *(_QWORD *)&GUID_VIDEO_ALS_OFFSET.Data1 - *(_QWORD *)a4;
    if ( *(_QWORD *)&GUID_VIDEO_ALS_OFFSET.Data1 == *(_QWORD *)a4 )
    {
      v147 = *(_QWORD *)GUID_VIDEO_ALS_OFFSET.Data4 - *((_QWORD *)a4 + 1);
    }
    if ( !v147 )
    {
      v148 = W32GetUserSessionState(0LL, v25);
      v149 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               (struct _FAST_ERESOURCE **)v148,
               1,
               0,
               (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v148 + 16) = v149;
      if ( v149 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v149 + 536), 0, 0) & 0x1000000) != 0
          && *(char *)(v149 + 1376) >= 0 )
        {
          v150 = PsGetCurrentProcessWin32Process(v149);
          if ( v150 )
          {
            if ( *(_QWORD *)v150 && *(_BYTE *)(v150 + 1204) == 1 )
            {
              v153 = *(__int64 **)(v148 + 20896);
              if ( v153 )
              {
                do
                {
                  *(_QWORD *)(v148 + 20896) = v153[2];
                  v154 = *v153;
                  v153[2] = 0LL;
                  if ( !*(_DWORD *)(v154 + 8) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                  }
                  HMUnlockObject(*v153, v151, v152);
                  v153 = *(__int64 **)(v148 + 20896);
                }
                while ( v153 );
                v7 = 0;
              }
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v148 + 20928));
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v148 + 20912));
            }
          }
        }
      }
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5458);
      UserSessionState[728] = a4[4];
      goto LABEL_184;
    }
    v155 = *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 - *(_QWORD *)a4;
    if ( *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 == *(_QWORD *)a4 )
    {
      v155 = *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4 - *((_QWORD *)a4 + 1);
    }
    if ( !v155 )
    {
      goto LABEL_417;
    }
    v155 = *(_QWORD *)&GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data1 - *(_QWORD *)a4;
    if ( *(_QWORD *)&GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data1 == *(_QWORD *)a4 )
    {
      v155 = *(_QWORD *)GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data4 - *((_QWORD *)a4 + 1);
    }
    if ( v155 )
    {
      v156 = *(_QWORD *)&GUID_BATTERY_COUNT.Data1 - *(_QWORD *)a4;
      if ( *(_QWORD *)&GUID_BATTERY_COUNT.Data1 == *(_QWORD *)a4 )
      {
        v156 = *(_QWORD *)GUID_BATTERY_COUNT.Data4 - *((_QWORD *)a4 + 1);
      }
      if ( v156 )
      {
        v166 = *(_QWORD *)&GUID_LIDSWITCH_STATE_CHANGE.Data1 - *(_QWORD *)a4;
        if ( *(_QWORD *)&GUID_LIDSWITCH_STATE_CHANGE.Data1 == *(_QWORD *)a4 )
        {
          v166 = *(_QWORD *)GUID_LIDSWITCH_STATE_CHANGE.Data4 - *((_QWORD *)a4 + 1);
        }
        if ( v166 )
        {
          v175 = *(_QWORD *)&GUID_LIDSWITCH_STATE_RELIABILITY.Data1 - *(_QWORD *)a4;
          if ( *(_QWORD *)&GUID_LIDSWITCH_STATE_RELIABILITY.Data1 == *(_QWORD *)a4 )
          {
            v175 = *(_QWORD *)GUID_LIDSWITCH_STATE_RELIABILITY.Data4 - *((_QWORD *)a4 + 1);
          }
          if ( !v175 )
          {
            v176 = W32GetUserSessionState(0LL, v25);
            v177 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                     (struct _FAST_ERESOURCE **)v176,
                     1,
                     0,
                     (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            *(_QWORD *)(v176 + 16) = v177;
            v45 = v177;
            if ( v177 )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v177 + 536), 0, 0) & 0x1000000) != 0
                && *(char *)(v177 + 1376) >= 0 )
              {
                v178 = PsGetCurrentProcessWin32Process(v177);
                if ( v178 )
                {
                  if ( *(_QWORD *)v178 && *(_BYTE *)(v178 + 1204) == 1 )
                  {
                    v179 = *(__int64 **)(v176 + 20896);
                    if ( v179 )
                    {
                      do
                      {
                        *(_QWORD *)(v176 + 20896) = v179[2];
                        v180 = *v179;
                        v179[2] = 0LL;
                        if ( !*(_DWORD *)(v180 + 8) )
                        {
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                        }
                        HMUnlockObject(*v179, (__int64)v44, v46);
                        v179 = *(__int64 **)(v176 + 20896);
                      }
                      while ( v179 );
                      v7 = 0;
                    }
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v176 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v176 + 20912));
                  }
                }
              }
            }
            LOBYTE(v6) = a4[4] != 0;
            UserSessionState[702] = v6;
            goto LABEL_184;
          }
          v181 = *(_QWORD *)&GUID_SYSTEM_AWAYMODE.Data1 - *(_QWORD *)a4;
          if ( *(_QWORD *)&GUID_SYSTEM_AWAYMODE.Data1 == *(_QWORD *)a4 )
          {
            v181 = *(_QWORD *)GUID_SYSTEM_AWAYMODE.Data4 - *((_QWORD *)a4 + 1);
          }
          if ( !v181 )
          {
            v182 = W32GetUserSessionState(0LL, v25);
            v183 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                     (struct _FAST_ERESOURCE **)v182,
                     1,
                     0,
                     (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            *(_QWORD *)(v182 + 16) = v183;
            v45 = v183;
            if ( v183 )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v183 + 536), 0, 0) & 0x1000000) != 0
                && *(char *)(v183 + 1376) >= 0 )
              {
                v184 = PsGetCurrentProcessWin32Process(v183);
                if ( v184 )
                {
                  if ( *(_QWORD *)v184 && *(_BYTE *)(v184 + 1204) == 1 )
                  {
                    v185 = *(__int64 **)(v182 + 20896);
                    if ( v185 )
                    {
                      do
                      {
                        *(_QWORD *)(v182 + 20896) = v185[2];
                        v186 = *v185;
                        v185[2] = 0LL;
                        if ( !*(_DWORD *)(v186 + 8) )
                        {
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                        }
                        HMUnlockObject(*v185, (__int64)v44, v46);
                        v185 = *(__int64 **)(v182 + 20896);
                      }
                      while ( v185 );
                      v7 = 0;
                    }
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v182 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v182 + 20912));
                  }
                }
              }
            }
            if ( !a4[4] )
            {
              UserSessionState[688] = 0;
              goto LABEL_184;
            }
            if ( *(_BYTE *)W32GetUserGdiSessionState(v45) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5523);
            }
            UserSessionState[688] = 1;
            LODWORD(v232) = 5;
            *((_QWORD *)&v232 + 1) = 13LL;
LABEL_77:
            QueuePowerRequest(ExplicitScope[0].SubAuthority, 0);
LABEL_184:
            UserSessionSwitchLeaveCritWithNonPaged(v45, (__int64)v44, v46);
            return v7;
          }
          v187 = *(_QWORD *)&GUID_POWER_SAVING_STATUS.Data1 - *(_QWORD *)a4;
          if ( *(_QWORD *)&GUID_POWER_SAVING_STATUS.Data1 == *(_QWORD *)a4 )
          {
            v187 = *(_QWORD *)GUID_POWER_SAVING_STATUS.Data4 - *((_QWORD *)a4 + 1);
          }
          if ( !v187 )
          {
            v188 = W32GetUserSessionState(0LL, v25);
            v189 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                     (struct _FAST_ERESOURCE **)v188,
                     1,
                     0,
                     (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            *(_QWORD *)(v188 + 16) = v189;
            v45 = v189;
            if ( v189 )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v189 + 536), 0, 0) & 0x1000000) != 0
                && *(char *)(v189 + 1376) >= 0 )
              {
                v190 = PsGetCurrentProcessWin32Process(v189);
                if ( v190 )
                {
                  if ( *(_QWORD *)v190 && *(_BYTE *)(v190 + 1204) == 1 )
                  {
                    v191 = *(__int64 **)(v188 + 20896);
                    if ( v191 )
                    {
                      do
                      {
                        *(_QWORD *)(v188 + 20896) = v191[2];
                        v192 = *v191;
                        v191[2] = 0LL;
                        if ( !*(_DWORD *)(v192 + 8) )
                        {
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                        }
                        HMUnlockObject(*v191, (__int64)v44, v46);
                        v191 = *(__int64 **)(v188 + 20896);
                      }
                      while ( v191 );
                      v7 = 0;
                    }
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v188 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v188 + 20912));
                  }
                }
              }
            }
            UserSessionState[698] = a4[4];
            goto LABEL_184;
          }
          v193 = *(_QWORD *)&GUID_ENERGY_SAVER_BRIGHTNESS.Data1 - *(_QWORD *)a4;
          if ( *(_QWORD *)&GUID_ENERGY_SAVER_BRIGHTNESS.Data1 == *(_QWORD *)a4 )
          {
            v193 = *(_QWORD *)GUID_ENERGY_SAVER_BRIGHTNESS.Data4 - *((_QWORD *)a4 + 1);
          }
          if ( !v193 )
          {
            v194 = W32GetUserSessionState(0LL, v25);
            v195 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                     (struct _FAST_ERESOURCE **)v194,
                     1,
                     0,
                     (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            *(_QWORD *)(v194 + 16) = v195;
            v45 = v195;
            if ( v195 )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v195 + 536), 0, 0) & 0x1000000) != 0
                && *(char *)(v195 + 1376) >= 0 )
              {
                v196 = PsGetCurrentProcessWin32Process(v195);
                if ( v196 )
                {
                  if ( *(_QWORD *)v196 && *(_BYTE *)(v196 + 1204) == 1 )
                  {
                    v197 = *(__int64 **)(v194 + 20896);
                    if ( v197 )
                    {
                      do
                      {
                        *(_QWORD *)(v194 + 20896) = v197[2];
                        v198 = *v197;
                        v197[2] = 0LL;
                        if ( !*(_DWORD *)(v198 + 8) )
                        {
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                        }
                        HMUnlockObject(*v197, (__int64)v44, v46);
                        v197 = *(__int64 **)(v194 + 20896);
                      }
                      while ( v197 );
                      v7 = 0;
                    }
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v194 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v194 + 20912));
                  }
                }
              }
            }
            UserSessionState[729] = a4[4];
            goto LABEL_184;
          }
          v199 = *(_QWORD *)&GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS.Data1 - *(_QWORD *)a4;
          if ( *(_QWORD *)&GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS.Data1 == *(_QWORD *)a4 )
          {
            v199 = *(_QWORD *)GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS.Data4 - *((_QWORD *)a4 + 1);
          }
          if ( !v199 )
          {
            v200 = W32GetUserSessionState(0LL, v25);
            v201 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                     (struct _FAST_ERESOURCE **)v200,
                     1,
                     0,
                     (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            *(_QWORD *)(v200 + 16) = v201;
            v45 = v201;
            if ( v201 )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v201 + 536), 0, 0) & 0x1000000) != 0
                && *(char *)(v201 + 1376) >= 0 )
              {
                v202 = PsGetCurrentProcessWin32Process(v201);
                if ( v202 )
                {
                  if ( *(_QWORD *)v202 && *(_BYTE *)(v202 + 1204) == 1 )
                  {
                    v203 = *(__int64 **)(v200 + 20896);
                    if ( v203 )
                    {
                      do
                      {
                        *(_QWORD *)(v200 + 20896) = v203[2];
                        v204 = *v203;
                        v203[2] = 0LL;
                        if ( !*(_DWORD *)(v204 + 8) )
                        {
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                        }
                        HMUnlockObject(*v203, (__int64)v44, v46);
                        v203 = *(__int64 **)(v200 + 20896);
                      }
                      while ( v203 );
                      v7 = 0;
                    }
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v200 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v200 + 20912));
                  }
                }
              }
            }
            UserSessionState[699] = a4[4];
            goto LABEL_184;
          }
          v205 = *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 - *(_QWORD *)a4;
          if ( *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 == *(_QWORD *)a4 )
          {
            v205 = *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4 - *((_QWORD *)a4 + 1);
          }
          if ( !v205 )
          {
            if ( !a4[4] )
            {
              return v7;
            }
            v206 = W32GetUserSessionState(0LL, v25);
            v207 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                     (struct _FAST_ERESOURCE **)v206,
                     1,
                     0,
                     (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            *(_QWORD *)(v206 + 16) = v207;
            if ( v207 )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v207 + 536), 0, 0) & 0x1000000) != 0
                && *(char *)(v207 + 1376) >= 0 )
              {
                v210 = PsGetCurrentProcessWin32Process(v207);
                if ( v210 )
                {
                  if ( *(_QWORD *)v210 && *(_BYTE *)(v210 + 1204) == 1 )
                  {
                    v211 = *(__int64 **)(v206 + 20896);
                    if ( v211 )
                    {
                      do
                      {
                        *(_QWORD *)(v206 + 20896) = v211[2];
                        v212 = *v211;
                        v211[2] = 0LL;
                        if ( !*(_DWORD *)(v212 + 8) )
                        {
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                        }
                        HMUnlockObject(*v211, v208, v209);
                        v211 = *(__int64 **)(v206 + 20896);
                      }
                      while ( v211 );
                      v7 = 0;
                    }
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v206 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v206 + 20912));
                  }
                }
              }
            }
            IoControl(2LL, v208, v209);
            goto LABEL_184;
          }
          v213 = *(_QWORD *)&GUID_INPUT_SUPPRESS_REQUESTED.Data1 - *(_QWORD *)a4;
          if ( *(_QWORD *)&GUID_INPUT_SUPPRESS_REQUESTED.Data1 == *(_QWORD *)a4 )
          {
            v213 = *(_QWORD *)GUID_INPUT_SUPPRESS_REQUESTED.Data4 - *((_QWORD *)a4 + 1);
          }
          if ( v213 )
          {
            return (unsigned int)-1073741823;
          }
          v214 = W32GetUserSessionState(0LL, v25);
          v215 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                   (struct _FAST_ERESOURCE **)v214,
                   1,
                   0,
                   (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
          *(_QWORD *)(v214 + 16) = v215;
          if ( v215 )
          {
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v215 + 536), 0, 0) & 0x1000000) != 0
              && *(char *)(v215 + 1376) >= 0 )
            {
              v217 = PsGetCurrentProcessWin32Process(v215);
              if ( v217 )
              {
                if ( *(_QWORD *)v217 && *(_BYTE *)(v217 + 1204) == 1 )
                {
                  v219 = *(__int64 **)(v214 + 20896);
                  if ( v219 )
                  {
                    do
                    {
                      *(_QWORD *)(v214 + 20896) = v219[2];
                      v220 = *v219;
                      v219[2] = 0LL;
                      if ( !*(_DWORD *)(v220 + 8) )
                      {
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                      }
                      HMUnlockObject(*v219, v216, v218);
                      v219 = *(__int64 **)(v214 + 20896);
                    }
                    while ( v219 );
                    v7 = 0;
                  }
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v214 + 20928));
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v214 + 20912));
                }
              }
            }
          }
          DomainShared<>::DomainExclusive<DLT_POWERTRANSITIONSSTATE>::ObjectLock<>::ObjectLock<>((__int64)v236, v216);
          v221 = a4[4] != 0;
          UserSessionState[701] = v221;
          UserLogError(-v221 - 2147482947);
          LOBYTE(v222) = a4[4] != 0;
          CBaseInput::OnInputSuppressedValueChanged(v222, v223);
          v174 = v236;
        }
        else
        {
          v167 = W32GetUserSessionState(0LL, v25);
          v168 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                   (struct _FAST_ERESOURCE **)v167,
                   1,
                   0,
                   (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
          *(_QWORD *)(v167 + 16) = v168;
          if ( v168 )
          {
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v168 + 536), 0, 0) & 0x1000000) != 0
              && *(char *)(v168 + 1376) >= 0 )
            {
              v170 = PsGetCurrentProcessWin32Process(v168);
              if ( v170 )
              {
                if ( *(_QWORD *)v170 && *(_BYTE *)(v170 + 1204) == 1 )
                {
                  v172 = *(__int64 **)(v167 + 20896);
                  if ( v172 )
                  {
                    do
                    {
                      *(_QWORD *)(v167 + 20896) = v172[2];
                      v173 = *v172;
                      v172[2] = 0LL;
                      if ( !*(_DWORD *)(v173 + 8) )
                      {
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                      }
                      HMUnlockObject(*v172, v169, v171);
                      v172 = *(__int64 **)(v167 + 20896);
                    }
                    while ( v172 );
                    v7 = 0;
                  }
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v167 + 20928));
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v167 + 20912));
                }
              }
            }
          }
          DomainShared<>::DomainExclusive<DLT_POWERTRANSITIONSSTATE>::ObjectLock<>::ObjectLock<>((__int64)v235, v169);
          v174 = v235;
          LOBYTE(v6) = a4[4] != 0;
          UserSessionState[700] = v6;
        }
        DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::~ObjectLock<>((__int64)v174);
        goto LABEL_184;
      }
      v157 = W32GetUserSessionState(0LL, v25);
      v158 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               (struct _FAST_ERESOURCE **)v157,
               1,
               0,
               (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v157 + 16) = v158;
      v159 = v158;
      if ( v158 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v158 + 536), 0, 0) & 0x1000000) != 0
          && *(char *)(v158 + 1376) >= 0 )
        {
          v160 = PsGetCurrentProcessWin32Process(v158);
          if ( v160 )
          {
            if ( *(_QWORD *)v160 && *(_BYTE *)(v160 + 1204) == 1 )
            {
              v163 = *(__int64 **)(v157 + 20896);
              if ( v163 )
              {
                do
                {
                  *(_QWORD *)(v157 + 20896) = v163[2];
                  v164 = *v163;
                  v163[2] = 0LL;
                  if ( !*(_DWORD *)(v164 + 8) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                  }
                  HMUnlockObject(*v163, v161, v162);
                  v163 = *(__int64 **)(v157 + 20896);
                }
                while ( v163 );
                v7 = 0;
              }
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v157 + 20928));
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v157 + 20912));
            }
          }
        }
      }
      if ( *(_BYTE *)W32GetUserGdiSessionState(v159)
        || *(_WORD *)(W32GetUserSessionState(v45, v44) + 56328)
        || UserSessionState[691] )
      {
        goto LABEL_184;
      }
      v165 = MonitorRequestReasonBatteryCountChange;
    }
    else
    {
LABEL_417:
      v224 = W32GetUserSessionState(v155, v25);
      v225 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               (struct _FAST_ERESOURCE **)v224,
               1,
               0,
               (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v224 + 16) = v225;
      if ( v225 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v225 + 536), 0, 0) & 0x1000000) != 0
          && *(char *)(v225 + 1376) >= 0 )
        {
          v226 = PsGetCurrentProcessWin32Process(v225);
          if ( v226 )
          {
            if ( *(_QWORD *)v226 && *(_BYTE *)(v226 + 1204) == 1 )
            {
              v227 = *(__int64 **)(v224 + 20896);
              if ( v227 )
              {
                do
                {
                  *(_QWORD *)(v224 + 20896) = v227[2];
                  v228 = *v227;
                  v227[2] = 0LL;
                  if ( !*(_DWORD *)(v228 + 8) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                  }
                  HMUnlockObject(*v227, (__int64)v44, v46);
                  v227 = *(__int64 **)(v224 + 20896);
                }
                while ( v227 );
                v7 = 0;
              }
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v224 + 20928));
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v224 + 20912));
            }
          }
        }
      }
      UserSessionState[691] = a4[4] == 0;
      v45 = *(_QWORD *)&GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data1 - *(_QWORD *)a4;
      if ( *(_QWORD *)&GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data1 == *(_QWORD *)a4 )
      {
        v45 = *(_QWORD *)GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data4 - *((_QWORD *)a4 + 1);
      }
      if ( !v45 || *(_BYTE *)W32GetUserGdiSessionState(v45) || *(_WORD *)(W32GetUserSessionState(v45, v44) + 56328) )
      {
        goto LABEL_184;
      }
      v165 = MonitorRequestReasonAcDcDisplayBurst;
    }
    PowerDisplayBurst(v165);
    goto LABEL_184;
  }
  v27 = v10 - 1;
  if ( !v27 )
  {
    if ( *(_BYTE *)W32GetUserGdiSessionState(v26) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5606);
    }
    if ( a3 == 8 && a4 )
    {
      v118 = *(_BYTE *)a4;
      v119 = a4[1];
      v120 = W32GetUserSessionState(v117, v116);
      v121 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               (struct _FAST_ERESOURCE **)v120,
               1,
               0,
               (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v120 + 16) = v121;
      v45 = v121;
      if ( v121 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v121 + 536), 0, 0) & 0x1000000) != 0
          && *(char *)(v121 + 1376) >= 0 )
        {
          v122 = PsGetCurrentProcessWin32Process(v121);
          if ( v122 )
          {
            if ( *(_QWORD *)v122 && *(_BYTE *)(v122 + 1204) == 1 )
            {
              while ( 1 )
              {
                v125 = *(__int64 **)(v120 + 20896);
                if ( !v125 )
                {
                  break;
                }
                *(_QWORD *)(v120 + 20896) = v125[2];
                v124 = *v125;
                v125[2] = 0LL;
                if ( !*(_DWORD *)(v124 + 8) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                }
                HMUnlockObject(*v125, (__int64)v44, v123);
              }
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v120 + 20928));
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v120 + 20912));
            }
          }
        }
      }
      if ( v118 && *(_DWORD *)(W32GetUserSessionState(v45, v44) + 20248) )
      {
        v7 = -1073741823;
      }
      else if ( UserSessionState[689] )
      {
        v7 = 259;
        v44 = *(_BYTE **)(W32GetUserSessionState(v45, v44) + 2712);
        if ( !*v44 )
        {
          SetPendingInput((unsigned int)v119, (__int64)v44);
        }
      }
      else
      {
        LODWORD(v232) = 16;
        *((_QWORD *)&v232 + 1) = v119;
        v7 = QueuePowerRequest(ExplicitScope[0].SubAuthority, 0);
      }
      goto LABEL_184;
    }
    return (unsigned int)-1073741811;
  }
  v28 = v27 - 1;
  if ( !v28 )
  {
    if ( *(_BYTE *)W32GetUserGdiSessionState(v26) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5701);
    }
    if ( a3 != 4 || !a4 || a5 != 4 || !v233 )
    {
      return (unsigned int)-1073741811;
    }
    v92 = *a4;
    v93 = W32GetUserSessionState(v91, v90);
    v94 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v93,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v93 + 16) = v94;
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
            v98 = *(__int64 **)(v93 + 20896);
            if ( v98 )
            {
              do
              {
                *(_QWORD *)(v93 + 20896) = v98[2];
                v99 = *v98;
                v98[2] = 0LL;
                if ( !*(_DWORD *)(v99 + 8) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                }
                HMUnlockObject(*v98, v95, v96);
                v98 = *(__int64 **)(v93 + 20896);
              }
              while ( v98 );
              v7 = 0;
            }
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v93 + 20928));
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v93 + 20912));
          }
        }
      }
    }
    v100 = UserSessionState[720];
    v101 = v100 + v92;
    UserSessionState[720] = v100 + v92;
    if ( v100 == 1 )
    {
      v102 = v101 == 0;
      v103 = v101 < 0;
      if ( v101 )
      {
LABEL_158:
        LOBYTE(Buffer) = !v103 && !v102;
        *(_DWORD *)&ExplicitScope[0].Revision = W32GetCurrentWin32kSessionId();
        ZwUpdateWnfStateData(&WNF_PO_DISPLAY_REQUEST_ACTIVE, &Buffer, 1u, 0LL, ExplicitScope, 0, 0);
        UserSessionSwitchLeaveCritWithNonPaged(v114, v113, v115);
        if ( v100 || v101 != 1 )
        {
          if ( v101 < 0 )
          {
LABEL_164:
            *v233 = v6;
            return v7;
          }
        }
        else if ( UserSessionState[722] == 2 )
        {
          LODWORD(v232) = 4;
          *((_QWORD *)&v232 + 1) = 48LL;
          QueuePowerRequest(ExplicitScope[0].SubAuthority, 0);
        }
        v6 = v100 + v92;
        goto LABEL_164;
      }
      CitDisplayRequestChange(0LL, v95, v96);
      EtwTraceDisplayReqChange(0LL);
      if ( !*(_WORD *)(W32GetUserSessionState(v105, v104) + 56328) )
      {
        SendConsoleDisplayWnf(0);
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v107, v106) + 20248) )
      {
        v110 = W32GetUserSessionState(v109, v108);
        CInputGlobals::UpdateLastInputTime(
          *(unsigned __int64 **)(v110 + 3056),
          (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
          0xAu);
      }
    }
    else if ( !v100 && v101 == 1 )
    {
      CitDisplayRequestChange(1LL, v95, v96);
      EtwTraceDisplayReqChange(1LL);
      if ( !*(_WORD *)(W32GetUserSessionState(v112, v111) + 56328) )
      {
        SendConsoleDisplayWnf(1);
      }
    }
    v102 = v101 == 0;
    v103 = v101 < 0;
    goto LABEL_158;
  }
  v29 = v28 - 1;
  if ( v29 )
  {
    v30 = v29 - 1;
    if ( v30 )
    {
      v31 = v30 - 1;
      if ( v31 )
      {
        v32 = v31 - 1;
        if ( v32 )
        {
          v33 = v32 - 1;
          if ( v33 )
          {
            if ( v33 == 1 )
            {
              if ( !*(_BYTE *)W32GetUserGdiSessionState(v26) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5666);
              }
              if ( a3 == 1 && a4 && !a5 && !v233 )
              {
                v36 = *(_BYTE *)a4 != 0;
                v37 = W32GetUserSessionState(v35, v34);
                v38 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                        (struct _FAST_ERESOURCE **)v37,
                        1,
                        0,
                        (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
                *(_QWORD *)(v37 + 16) = v38;
                if ( v38 )
                {
                  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v38 + 536), 0, 0) & 0x1000000) != 0
                    && *(char *)(v38 + 1376) >= 0 )
                  {
                    v41 = PsGetCurrentProcessWin32Process(v38);
                    if ( v41 )
                    {
                      if ( *(_QWORD *)v41 && *(_BYTE *)(v41 + 1204) == 1 )
                      {
                        while ( 1 )
                        {
                          v43 = *(__int64 **)(v37 + 20896);
                          if ( !v43 )
                          {
                            break;
                          }
                          *(_QWORD *)(v37 + 20896) = v43[2];
                          v42 = *v43;
                          v43[2] = 0LL;
                          if ( !*(_DWORD *)(v42 + 8) )
                          {
                            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                          }
                          HMUnlockObject(*v43, v39, v40);
                        }
                        DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v37 + 20928));
                        DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v37 + 20912));
                      }
                    }
                  }
                }
                CitDisplayRequestChange(v36, v39, v40);
                EtwTraceDisplayReqChange(v36);
                goto LABEL_184;
              }
              return (unsigned int)-1073741811;
            }
            return (unsigned int)-1073741823;
          }
          if ( !*(_BYTE *)W32GetUserGdiSessionState(v26) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5940);
          }
          if ( a3 != 4 || !a4 )
          {
            return (unsigned int)-1073741823;
          }
          v47 = 1;
          *((_QWORD *)&v232 + 1) = *a4;
          LODWORD(v232) = 15;
          goto LABEL_51;
        }
        if ( !*(_BYTE *)W32GetUserGdiSessionState(v26) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5907);
        }
        if ( a3 != 8 || !a4 )
        {
          return (unsigned int)-1073741823;
        }
        UserSessionSwitchBlock_Start();
        *((_QWORD *)&v232 + 1) = a4[1];
        LODWORD(v232) = 14;
        if ( *(_BYTE *)a4 )
        {
          LODWORD(v232) = 13;
        }
LABEL_58:
        v47 = 0;
LABEL_51:
        QueuePowerRequest(ExplicitScope[0].SubAuthority, v47);
        return v7;
      }
      if ( *(_BYTE *)W32GetUserGdiSessionState(v26) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5880);
      }
      v50 = W32GetUserSessionState(v49, v48);
      v51 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              (struct _FAST_ERESOURCE **)v50,
              1,
              0,
              (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v50 + 16) = v51;
      v53 = v51;
      if ( v51 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v51 + 536), 0, 0) & 0x1000000) != 0
          && *(char *)(v51 + 1376) >= 0 )
        {
          v54 = PsGetCurrentProcessWin32Process(v51);
          if ( v54 )
          {
            if ( *(_QWORD *)v54 && *(_BYTE *)(v54 + 1204) == 1 )
            {
              while ( 1 )
              {
                v57 = *(__int64 **)(v50 + 20896);
                if ( !v57 )
                {
                  break;
                }
                *(_QWORD *)(v50 + 20896) = v57[2];
                v56 = *v57;
                v57[2] = 0LL;
                if ( !*(_DWORD *)(v56 + 8) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                }
                HMUnlockObject(*v57, v52, v55);
              }
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v50 + 20928));
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v50 + 20912));
            }
          }
        }
      }
      if ( !*(_BYTE *)(W32GetUserSessionState(v53, v52) + 560) )
      {
        goto LABEL_184;
      }
      v58 = *(int *)(W32GetUserSessionState(v45, v44) + 564);
      *(_BYTE *)(W32GetUserSessionState(v60, v59) + 560) = 0;
      *(_DWORD *)(W32GetUserSessionState(v62, v61) + 564) = 0;
      if ( *(int *)(W32GetUserSessionState(v64, v63) + 56432) < 2 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5895);
      }
      LODWORD(v232) = 12;
      *((_QWORD *)&v232 + 1) = v58;
    }
    else
    {
      if ( a3 != 32 || !a4 )
      {
        return (unsigned int)-1073741811;
      }
      v65 = W32GetUserSessionState(v26, v25);
      v66 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              (struct _FAST_ERESOURCE **)v65,
              1,
              0,
              (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v65 + 16) = v66;
      v68 = v66;
      if ( v66 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v66 + 536), 0, 0) & 0x1000000) != 0
          && *(char *)(v66 + 1376) >= 0 )
        {
          v69 = PsGetCurrentProcessWin32Process(v66);
          if ( v69 )
          {
            if ( *(_QWORD *)v69 && *(_BYTE *)(v69 + 1204) == 1 )
            {
              v71 = *(__int64 **)(v65 + 20896);
              if ( v71 )
              {
                do
                {
                  *(_QWORD *)(v65 + 20896) = v71[2];
                  v72 = *v71;
                  v71[2] = 0LL;
                  if ( !*(_DWORD *)(v72 + 8) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                  }
                  HMUnlockObject(*v71, v67, v70);
                  v71 = *(__int64 **)(v65 + 20896);
                }
                while ( v71 );
                v7 = 0;
              }
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v65 + 20928));
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v65 + 20912));
            }
          }
        }
      }
      UserSessionState[731] = *a4;
      UserSessionState[732] = a4[1];
      UserSessionState[733] = a4[2];
      UserSessionState[734] = a4[3];
      UserSessionState[735] = a4[4];
      UserSessionState[736] = a4[5];
      UserSessionState[737] = a4[6];
      UserSessionState[738] = a4[7];
      v73 = (_DWORD *)W32GetUserSessionState(v68, v67);
      v74 = v73[731];
      v73[724] = v74;
      v73[725] = v74;
      v75 = v73[735];
      v73[726] = v75;
      v73[727] = v75;
      if ( UserSessionState[722] == 1 && UserSessionState[730] != UserSessionState[731] )
      {
        LODWORD(v232) = 11;
        *((_QWORD *)&v232 + 1) = 1LL;
        QueuePowerRequest(ExplicitScope[0].SubAuthority, 0);
      }
      v45 = 2LL;
      if ( UserSessionState[722] != 2 || UserSessionState[730] == UserSessionState[735] )
      {
        goto LABEL_184;
      }
      LODWORD(v232) = 11;
      *((_QWORD *)&v232 + 1) = 2LL;
    }
    goto LABEL_77;
  }
  if ( *(_BYTE *)W32GetUserGdiSessionState(v26) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5792);
  }
  if ( a3 != 8 || !a4 )
  {
    return (unsigned int)-1073741823;
  }
  v77 = (unsigned int)*a4;
  if ( (_DWORD)v77 )
  {
    v78 = (unsigned int)(v77 - 1);
    if ( !(_DWORD)v78 )
    {
      goto LABEL_119;
    }
    if ( (_DWORD)v78 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5840);
      return v7;
    }
    v79 = W32GetUserSessionState(v78, v76);
    v80 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v79,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v79 + 16) = v80;
    v83 = v80;
    if ( v80 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v80 + 536), 0, 0) & 0x1000000) != 0
        && *(char *)(v80 + 1376) >= 0 )
      {
        v84 = PsGetCurrentProcessWin32Process(v80);
        if ( v84 )
        {
          if ( *(_QWORD *)v84 && *(_BYTE *)(v84 + 1204) == 1 )
          {
            while ( 1 )
            {
              v86 = *(__int64 **)(v79 + 20896);
              if ( !v86 )
              {
                break;
              }
              *(_QWORD *)(v79 + 20896) = v86[2];
              v85 = *v86;
              v86[2] = 0LL;
              if ( !*(_DWORD *)(v85 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
              }
              HMUnlockObject(*v86, v81, v82);
            }
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v79 + 20928));
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v79 + 20912));
          }
        }
      }
    }
    v87 = UserSessionState[687];
    UserSessionSwitchLeaveCritWithNonPaged(v83, v81, v82);
    v7 = (unsigned __int8)-(v87 != 0);
    v15 = v87 == 0;
    if ( !v87 )
    {
LABEL_119:
      v88 = W32GetUserSessionState(v78, v76);
      CInputGlobals::UpdateLastInputTime(
        *(unsigned __int64 **)(v88 + 3056),
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        5u);
    }
    if ( !v15 )
    {
      return v7;
    }
    LODWORD(v232) = 4;
    goto LABEL_128;
  }
  v7 = 0;
  if ( !*(_BYTE *)(W32GetUserSessionState(v77, v76) + 520) )
  {
LABEL_127:
    LODWORD(v232) = 5;
LABEL_128:
    *((_QWORD *)&v232 + 1) = a4[1];
    goto LABEL_58;
  }
  if ( UserSessionState[687] || UserSessionState[692] || UserSessionState[693] )
  {
    SetInputMode(1LL, v89);
    goto LABEL_127;
  }
  return v7;
}
