/*
 * XREFs of Win32UserInitialize
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?IsDesktopHeapLoggingOn@@YAHXZ
 *     ?LoadRegistrySettings@DispBrokerClient@DispBroker@@QEAAXXZ
 *     ?TraceLegacyState@UIPrivilegeIsolation@@YAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     FastGetProfileDwordEx
 *     GreDeleteFastMutex
 *     HMInitHandleTable
 *     HMUnlockObject
 *     InitCreateSharedSection
 *     InitCreateUserSubsystem
 *     InitKernelHandleTable
 *     InitQEntryLookaside
 *     InitSecurity
 *     IsIMMEnabledSystem
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SharedAlloc
 *     UserAddAtomEx
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserRtlCreateAtomTable
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall Win32UserInitialize(__int64 a1)
{
  unsigned int v1; // r15d
  unsigned int v2; // esi
  WPP_TRACE_CONTROL_BLOCK *v3; // rdx
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int (*v11)(void); // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 (*v16)(void); // rax
  int v17; // esi
  __int64 result; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 (__fastcall *v25)(_QWORD); // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r14
  __int64 v29; // rax
  int v30; // edi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 *v35; // rbx
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // r14
  __int128 *v43; // rdx
  __int128 *v44; // rcx
  __int64 v45; // rax
  __int128 v46; // xmm0
  __int64 CurrentProcess; // rbx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  int inited; // edi
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // rdx
  __int64 v58; // rcx
  int (*v59)(void); // rax
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 (*v62)(void); // rax
  int v63; // eax
  __int64 v64; // rax
  __int64 v65; // rcx
  int v66; // edi
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rcx
  __int16 v71; // bx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int16 v76; // bx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  int (*v87)(void); // rax
  void (*v88)(void); // rax
  int (*v89)(void); // rax
  __int64 v90; // r8
  __int64 v91; // rcx
  __int64 v92; // r9
  int (*v93)(void); // rax
  PVOID v94; // rbx
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rbx
  unsigned int i; // r14d
  __int64 v99; // r12
  __int64 v100; // rcx
  __int64 v101; // rbx
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r13
  _QWORD *v107; // rcx
  __int64 v108; // rdx
  __int64 v109; // r8
  PVOID v110; // rbx
  __int64 v111; // rdx
  __int64 v112; // rcx
  _QWORD *v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // rdx
  _QWORD *v116; // rcx
  __int64 v117; // rax
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // r8
  __int64 v121; // rax
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rdx
  volatile signed __int32 *v127; // rcx
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // rdx
  volatile signed __int32 *v131; // rcx
  int v132; // ebx
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // rbx
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // rbx
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 *v143; // rcx
  __int64 v144; // rdx
  __int64 v145; // r8
  __int64 v146; // r9
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // r8
  __int64 v150; // r9
  int (*v151)(void); // rax
  void (*v152)(void); // rax
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // r8
  __int64 v156; // r9
  int (*v157)(void); // rax
  void (*v158)(void); // rax
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // r8
  __int64 v162; // r9
  int (*v163)(void); // rax
  void (*v164)(void); // rax
  int (*v165)(void); // rax
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // r8
  __int64 v169; // r9
  unsigned int (*v170)(void); // rax
  __int16 v171; // bx
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // rdx
  __int64 v175; // rcx
  __int64 v176; // r8
  __int64 v177; // r9
  int (*v178)(void); // rax
  __int64 v179; // r8
  __int64 v180; // r9
  unsigned int (*v181)(void); // rax
  __int64 v182; // rax
  __int64 v183; // rdx
  __int64 v184; // rbx
  __int64 v185; // rdx
  __int64 v186; // rcx
  __int64 v187; // rcx
  __int64 v188; // rdx
  __int64 *v189; // rcx
  __int64 v190; // rdx
  int v191; // ebx
  __int64 v192; // rdx
  __int64 v193; // rcx
  __int64 v194; // rax
  __int64 v195; // rdx
  __int64 v196; // rcx
  __int64 v197; // rdx
  __int64 v198; // rcx
  __int64 v199; // rax
  __int64 v200; // rdx
  __int64 v201; // rcx
  int v202; // ebx
  __int64 v203; // rax
  __int64 v204; // rdx
  __int64 v205; // rcx
  __int64 v206; // rax
  __int64 v207; // rdx
  __int64 v208; // rcx
  __int64 v209; // rax
  __int64 v210; // rdx
  __int64 v211; // rcx
  __int64 v212; // rax
  __int64 v213; // rdx
  __int64 v214; // rcx
  __int64 v215; // rcx
  __int64 v216; // rdx
  __int64 v217; // rcx
  __int64 v218; // rax
  __int64 v219; // r8
  __int64 v220; // r9
  __int64 v221; // rdx
  __int64 v222; // rcx
  _OWORD *v223; // rax
  __int128 v224; // xmm1
  __int64 v225; // rdx
  _QWORD *v226; // rcx
  __int64 v227; // r8
  __int64 v228; // r9
  int (*v229)(void); // rax
  void (*v230)(void); // rax
  int (*v231)(void); // rax
  __int64 v232; // r8
  __int64 v233; // r9
  void (*v234)(void); // rax
  __int64 v235; // rcx
  __int64 v236; // rdx
  __int64 v237; // r8
  __int64 v238; // r9
  __int64 v239; // rdx
  __int64 v240; // rcx
  int (*v241)(void); // rax
  __int64 v242; // r8
  __int64 v243; // r9
  void (*v244)(void); // rax
  __int64 v245; // rdi
  _WORD *Pool2; // rax
  __int64 v247; // r8
  __int64 v248; // r9
  _WORD *v249; // rbx
  __int64 v250; // rdx
  __int64 v251; // rcx
  __int64 v252; // r8
  __int64 v253; // r9
  __int64 v254; // r8
  __int64 v255; // r9
  int (*v256)(void); // rax
  __int64 (*v257)(void); // rax
  int (*v258)(void); // rax
  __int64 v259; // rbx
  __int64 v260; // rdx
  __int64 v261; // rcx
  __int64 v262; // r8
  __int64 v263; // r9
  unsigned int (__fastcall *v264)(__int64, __int64); // rax
  __int128 v265; // [rsp+40h] [rbp-20h]
  __int128 v266; // [rsp+50h] [rbp-10h]
  unsigned int v267; // [rsp+A0h] [rbp+40h]
  __int64 v268; // [rsp+A8h] [rbp+48h] BYREF
  int v269; // [rsp+B0h] [rbp+50h]

  v267 = a1;
  v1 = 0;
  v2 = a1;
  LODWORD(v268) = 0;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56728),
      4u,
      0xEu,
      0x19u,
      (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids);
  }
  *(_QWORD *)(W32GetUserSessionState(a1, v3) + 50464) = 1LL;
  v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48) + 3272LL);
  if ( v11 && v11() >= 0 )
  {
    v16 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, v12, v14, v15) + 48) + 3280LL);
    if ( !v16 )
    {
      return (unsigned int)-1073741637;
    }
    v17 = v16();
    if ( v17 < 0 )
    {
      return (unsigned int)v17;
    }
    v2 = v267;
  }
  result = InitCreateSharedSection();
  if ( (int)result >= 0 )
  {
    result = InitKernelHandleTable(v20, v19);
    if ( (int)result >= 0 )
    {
      v25 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21, v23, v24) + 48) + 192LL);
      if ( v25 )
      {
        v17 = v25(v2);
        if ( v17 >= 0 )
        {
          v28 = W32GetUserSessionState(v27, v26);
          v29 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                  (struct _FAST_ERESOURCE **)v28,
                  1,
                  0,
                  (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
          *(_QWORD *)(v28 + 16) = v29;
          v30 = v17;
          if ( v29 )
          {
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v29 + 536), 0, 0) & 0x1000000) != 0
              && *(char *)(v29 + 1376) >= 0 )
            {
              CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v29);
              if ( CurrentProcessWin32Process )
              {
                if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
                {
                  while ( 1 )
                  {
                    v35 = *(__int64 **)(v28 + 20896);
                    if ( !v35 )
                    {
                      break;
                    }
                    *(_QWORD *)(v28 + 20896) = v35[2];
                    v34 = *v35;
                    v35[2] = 0LL;
                    if ( !*(_DWORD *)(v34 + 8) )
                    {
                      v269 = 0x20000;
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                    }
                    HMUnlockObject(*v35, v32, v33);
                  }
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v28 + 20928));
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v28 + 20912));
                }
              }
            }
          }
          if ( !(unsigned int)InitSecurity() )
          {
            goto LABEL_57;
          }
          *(_DWORD *)(ExWindowStationObjectType + 108LL) = 288;
          *(_DWORD *)(ExWindowStationObjectType + 104LL) = 0;
          *(_DWORD *)(ExWindowStationObjectType + 92LL) = 983935;
          *(GENERIC_MAPPING *)(ExWindowStationObjectType + 76LL) = WinStaMapping;
          *((_DWORD *)ExDesktopObjectType + 27) = 5560;
          *((_DWORD *)ExDesktopObjectType + 26) = 0;
          *((_DWORD *)ExDesktopObjectType + 23) = 983551;
          *(_OWORD *)((char *)ExDesktopObjectType + 76) = DesktopMapping;
          *(_DWORD *)(W32GetUserSessionState(ExDesktopObjectType, v36) + 50296) = 7;
          v42 = W32GetUserSessionState(v39, v38);
          v43 = (__int128 *)&unk_14027C4F0;
          *(_DWORD *)(v42 + 54352) = 589824;
          *(_QWORD *)(v42 + 54356) = 0x1280033E9ELL;
          v44 = (__int128 *)(v42 + 54368);
          v45 = 3LL;
          do
          {
            v46 = *v43;
            v43 += 8;
            *v44 = v46;
            v44 += 8;
            *(v44 - 7) = *(v43 - 7);
            *(v44 - 6) = *(v43 - 6);
            *(v44 - 5) = *(v43 - 5);
            *(v44 - 4) = *(v43 - 4);
            *(v44 - 3) = *(v43 - 3);
            *(v44 - 2) = *(v43 - 2);
            *(v44 - 1) = *(v43 - 1);
            --v45;
          }
          while ( v45 );
          *(_QWORD *)&v265 = 0x2000000LL;
          *((_QWORD *)&v265 + 1) = v42 + 55416;
          *v44 = *v43;
          v44[1] = v43[1];
          v44[2] = v43[2];
          v44[3] = v43[3];
          v44[4] = v43[4];
          v44[5] = v43[5];
          *(_OWORD *)(v42 + 55928) = v265;
          *(_OWORD *)(ExCompositionObjectType + 76LL) = RIMRights;
          *(_DWORD *)(ExCompositionObjectType + 108LL) = 24;
          *(_DWORD *)(ExCompositionObjectType + 104LL) = 0;
          *(_DWORD *)(ExCompositionObjectType + 92LL) = 983043;
          *(_BYTE *)(ExRawInputManagerObjectType + 66LL) |= 0x10u;
          *(_DWORD *)(ExRawInputManagerObjectType + 108LL) = 1120;
          *(_DWORD *)(ExRawInputManagerObjectType + 104LL) = 0;
          *(_DWORD *)(ExRawInputManagerObjectType + 92LL) = 983043;
          *(_OWORD *)(ExRawInputManagerObjectType + 76LL) = RIMRights;
          CurrentProcess = PsGetCurrentProcess(ExRawInputManagerObjectType, 983043LL, v40, v41);
          *(_QWORD *)(W32GetUserSessionState(v49, v48) + 55944) = CurrentProcess;
          inited = InitQEntryLookaside(v51, v50);
          v58 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v54, v53, v55, v56) + 48);
          v59 = *(int (**)(void))(v58 + 3288);
          if ( v59 && v59() >= 0 )
          {
            v58 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v58, v57, v60, v61) + 48);
            v62 = *(__int64 (**)(void))(v58 + 3296);
            if ( v62 )
            {
              v63 = v62();
            }
            else
            {
              v63 = -1073741637;
            }
            inited |= v63;
          }
          v64 = W32GetUserSessionState(v58, v57);
          v66 = UserRtlCreateAtomTable(v65, (_QWORD *)(v64 + 42576)) | inited;
          v69 = W32GetUserSessionState(v68, v67);
          v30 = UserRtlCreateAtomTable(v70, (_QWORD *)(v69 + 42584)) | v66;
          if ( v30 < 0 )
          {
            goto LABEL_57;
          }
          v71 = UserAddAtomEx((__int64)L"USER32", 1LL, 2u);
          *(_WORD *)(W32GetUserSessionState(v73, v72) + 42556) = v71;
          v76 = *(_WORD *)(W32GetUserSessionState(v75, v74) + 42556);
          *(_WORD *)(W32GetUserSessionState(v78, v77) + 42520) = v76;
          if ( !*(_WORD *)(W32GetUserSessionState(v80, v79) + 42520) )
          {
            goto LABEL_57;
          }
          *(_QWORD *)&v266 = 0x2000000LL;
          *((_QWORD *)&v266 + 1) = v42 + 54880;
          *(_OWORD *)(v42 + 55392) = v266;
          if ( !(unsigned int)InitCreateUserSubsystem((__int64)v37, v36) )
          {
            goto LABEL_57;
          }
          v84 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v37, v36, v81, v82) + 48);
          v87 = *(int (**)(void))(v84 + 3304);
          if ( v87 )
          {
            if ( v87() >= 0 )
            {
              v84 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v84, v83, v85, v86) + 48);
              v88 = *(void (**)(void))(v84 + 3312);
              if ( v88 )
              {
                v88();
              }
            }
          }
          v89 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v84, v83, v85, v86) + 48) + 16LL);
          if ( v89 )
          {
            if ( v89() >= 0 )
            {
              v37 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v91, v36, v90, v92) + 48);
              v93 = (int (*)(void))v37[3];
              if ( !v93 || v93() < 0 )
              {
                goto LABEL_57;
              }
            }
          }
          v94 = SharedAlloc(0x58F8uLL, v36, v90);
          *(_QWORD *)(W32GetUserSessionState(v96, v95) + 21056) = v94;
          if ( !v94 )
          {
            goto LABEL_57;
          }
          v97 = 2524LL;
          for ( i = 2; i < 0x12; ++i )
          {
            v99 = v97;
            do
            {
              ++v1;
              v37 = *(_QWORD **)(W32GetUserSessionState(v37, v36) + 21056);
              *(_DWORD *)((char *)v37 + v99) = -1;
              v99 += 4LL;
            }
            while ( v1 < 0x1E );
            v97 += 120LL;
            v1 = 0;
          }
          v100 = *(_QWORD *)(W32GetUserSessionState(v37, v36) + 21056);
          *(_DWORD *)(v100 + 5128) = 8;
          *(_DWORD *)(v100 + 5132) = 16;
          v101 = Win32AllocPoolZInitImpl(256LL, 0xB0uLL, 1885629269LL);
          *(_QWORD *)(W32GetUserSessionState(v103, v102) + 44480) = v101;
          v106 = 3LL;
          if ( !*(_QWORD *)(W32GetUserSessionState(v105, v104) + 44480) )
          {
            goto LABEL_57;
          }
          v107 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v37, v36) + 44480) + 24LL);
          v107[1] = v107;
          *v107 = v107;
          v110 = SharedAlloc(0x28uLL, v108, v109);
          v113 = *(_QWORD **)(W32GetUserSessionState(v112, v111) + 44480);
          *v113 = v110;
          v116 = *(_QWORD **)(W32GetUserSessionState(v113, v114) + 44480);
          if ( *v116 )
          {
            if ( (unsigned int)IsDesktopHeapLoggingOn((__int64)v116, v115) )
            {
              v127 = *(volatile signed __int32 **)(W32GetUserSessionState(v125, v124) + 21056);
              _InterlockedOr(v127, 0x100u);
            }
            else
            {
              v127 = *(volatile signed __int32 **)(W32GetUserSessionState(v125, v124) + 21056);
              _InterlockedAnd(v127, 0xFFFFFEFF);
            }
            if ( (_BYTE)NlsMbCodePageTag )
            {
              _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v127, v126) + 21056), 2u);
            }
            else
            {
              _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v127, v126) + 21056), 0xFFFFFFFD);
            }
            if ( (unsigned int)IsIMMEnabledSystem() )
            {
              _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v129, v128) + 21056), 4u);
            }
            else
            {
              _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v129, v128) + 21056), 0xFFFFFFFB);
            }
            v131 = *(volatile signed __int32 **)(W32GetUserSessionState(
                                                   (unsigned __int16)(NlsAnsiCodePage - 1255),
                                                   1255LL)
                                               + 21056);
            if ( (unsigned __int16)(NlsAnsiCodePage - 1255) <= 1u )
            {
              _InterlockedOr(v131, 8u);
            }
            else
            {
              _InterlockedAnd(v131, 0xFFFFFFF7);
            }
            v132 = *(_DWORD *)(W32GetUserSessionState(v131, v130) + 50440) << 10;
            *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v134, v133) + 21056) + 924LL) = v132;
            v135 = Win32AllocPoolZInitImpl(256LL, 0xF0uLL, 1684763477LL);
            *(_QWORD *)(W32GetUserSessionState(v137, v136) + 50432) = v135;
            if ( !*(_QWORD *)(W32GetUserSessionState(v139, v138) + 50432) )
            {
              goto LABEL_57;
            }
            v140 = W32GetUserSessionState(v37, v36) + 50360;
            v143 = *(__int64 **)(W32GetUserSessionState(v142, v141) + 50432);
            *v143 = v140;
            v148 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v143, v144, v145, v146) + 48);
            v151 = *(int (**)(void))(v148 + 3320);
            if ( v151 )
            {
              if ( v151() >= 0 )
              {
                v148 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v148, v147, v149, v150) + 48);
                v152 = *(void (**)(void))(v148 + 3328);
                if ( v152 )
                {
                  v152();
                }
              }
            }
            v154 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v148, v147, v149, v150) + 48);
            v157 = *(int (**)(void))(v154 + 3336);
            if ( v157 )
            {
              if ( v157() >= 0 )
              {
                v154 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v154, v153, v155, v156) + 48);
                v158 = *(void (**)(void))(v154 + 3344);
                if ( v158 )
                {
                  v158();
                }
              }
            }
            v160 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v154, v153, v155, v156) + 48);
            v163 = *(int (**)(void))(v160 + 3352);
            if ( v163 )
            {
              if ( v163() >= 0 )
              {
                v160 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v160, v159, v161, v162) + 48);
                v164 = *(void (**)(void))(v160 + 3360);
                if ( v164 )
                {
                  v164();
                }
              }
            }
            v165 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v160, v159, v161, v162) + 48) + 3368LL);
            if ( v165 )
            {
              if ( v165() >= 0 )
              {
                v37 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v167, v166, v168, v169) + 48);
                v170 = (unsigned int (*)(void))v37[422];
                if ( !v170 || !v170() )
                {
                  goto LABEL_57;
                }
              }
            }
            v171 = UserAddAtomEx((__int64)L"AdditionalFGBoostProp", 1LL, 2u);
            *(_WORD *)(W32GetUserSessionState(v173, v172) + 43452) = v171;
            if ( !*(_WORD *)(W32GetUserSessionState(v175, v174) + 43452) )
            {
              goto LABEL_57;
            }
            v37 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v37, v36, v176, v177) + 48);
            v178 = (int (*)(void))v37[423];
            if ( v178 )
            {
              if ( v178() >= 0 )
              {
                v37 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v37, v36, v179, v180) + 48);
                v181 = (unsigned int (*)(void))v37[424];
                if ( !v181 || !v181() )
                {
                  goto LABEL_57;
                }
              }
            }
            v182 = W32GetUserSessionState(v37, v36);
            if ( !(unsigned int)HMInitHandleTable(*(_QWORD *)(v182 + 21040), v183) )
            {
              goto LABEL_57;
            }
            v184 = W32GetUserSessionState(v37, v36);
            v187 = *(_QWORD *)(W32GetUserSessionState(v186, v185) + 21056);
            *(_QWORD *)(v184 + 21064) = v187;
            v189 = *(__int64 **)(W32GetUserSessionState(v187, v188) + 44480);
            v190 = *v189;
            *(_QWORD *)(v184 + 21088) = *v189;
            *(_DWORD *)(v184 + 21632) = *(_DWORD *)(W32GetUserSessionState(v189, v190) + 58664);
            FastGetProfileDwordEx(0LL, 2LL, L"USERProcessHandleQuota", 10000, 0, &v268, 0LL);
            gUserProcessHandleQuota = v268;
            FastGetProfileDwordEx(0LL, 2LL, L"USERPostMessageLimit", 10000, 0, &v268, 0LL);
            v191 = v268;
            v194 = W32GetUserSessionState(v193, v192);
            if ( v191 )
            {
              *(_DWORD *)(v194 + 56656) = v191;
            }
            else
            {
              *(_DWORD *)(v194 + 56656) = -1;
            }
            *(_DWORD *)(W32GetUserSessionState(v196, v195) + 50744) = 50;
            v199 = W32GetUserSessionState(v198, v197);
            FastGetProfileDwordEx(0LL, 2LL, L"USERNestedWindowLimit", *(_DWORD *)(v199 + 50744), 0, &v268, 0LL);
            v202 = v268;
            if ( (unsigned int)(v268 - 35) <= 0x41 )
            {
              *(_DWORD *)(W32GetUserSessionState(v201, v200) + 50744) = v202;
            }
            v203 = W32GetUserSessionState(v201, v200);
            FastGetProfileDwordEx(0LL, 40LL, L"Installed", 0, 0, (_DWORD *)(*(_QWORD *)(v203 + 21056) + 2240LL), 0LL);
            v206 = W32GetUserSessionState(v205, v204);
            FastGetProfileDwordEx(0LL, 41LL, L"Installed", 0, 0, (_DWORD *)(*(_QWORD *)(v206 + 21056) + 2244LL), 0LL);
            v209 = W32GetUserSessionState(v208, v207);
            FastGetProfileDwordEx(
              0LL,
              45LL,
              L"R2BuildNumber",
              0,
              0,
              (_DWORD *)(*(_QWORD *)(v209 + 21056) + 2252LL),
              0LL);
            v212 = W32GetUserSessionState(v211, v210);
            FastGetProfileDwordEx(
              0LL,
              46LL,
              L"StarterBuildNumber",
              0,
              0,
              (_DWORD *)(*(_QWORD *)(v212 + 21056) + 2248LL),
              0LL);
            *(_WORD *)(W32GetUserSessionState(v214, v213) + 56624) = 0;
            *(_DWORD *)(W32GetUserGdiSessionState(v215) + 36) = 0;
            v218 = W32GetUserSessionState(v217, v216);
            v221 = 128LL;
            *(_DWORD *)(v218 + 57528) = 150;
            v222 = v218 + 57532;
            v223 = &_tagPNPGLOBALS::aDefaultReportDescriptorInput;
            do
            {
              *(_OWORD *)v222 = *v223;
              *(_OWORD *)(v222 + 16) = v223[1];
              *(_OWORD *)(v222 + 32) = v223[2];
              *(_OWORD *)(v222 + 48) = v223[3];
              *(_OWORD *)(v222 + 64) = v223[4];
              *(_OWORD *)(v222 + 80) = v223[5];
              *(_OWORD *)(v222 + 96) = v223[6];
              v222 += 128LL;
              v224 = v223[7];
              v223 += 8;
              *(_OWORD *)(v222 - 16) = v224;
              --v106;
            }
            while ( v106 );
            *(_OWORD *)v222 = *v223;
            *(_OWORD *)(v222 + 16) = v223[1];
            *(_OWORD *)(v222 + 32) = v223[2];
            *(_OWORD *)(v222 + 48) = v223[3];
            *(_OWORD *)(v222 + 64) = v223[4];
            *(_OWORD *)(v222 + 80) = v223[5];
            *(_OWORD *)(v222 + 96) = v223[6];
            *(_WORD *)(v222 + 112) = *((_WORD *)v223 + 56);
            if ( v267 )
            {
              UIPrivilegeIsolation::TraceLegacyState((UIPrivilegeIsolation *)v222);
            }
            v226 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v222, v221, v219, v220) + 48);
            v229 = (int (*)(void))v226[425];
            if ( v229 )
            {
              if ( v229() >= 0 )
              {
                v226 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v226, v225, v227, v228) + 48);
                v230 = (void (*)(void))v226[426];
                if ( v230 )
                {
                  v230();
                }
              }
            }
            if ( v267 )
            {
              v226 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v226, v225, v227, v228) + 48);
              v231 = (int (*)(void))v226[427];
              if ( v231 )
              {
                if ( v231() >= 0 )
                {
                  v226 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v226, v225, v232, v233) + 48);
                  v234 = (void (*)(void))v226[428];
                  if ( v234 )
                  {
                    v234();
                  }
                }
              }
            }
            v235 = *(_QWORD *)(W32GetUserSessionState(v226, v225) + 21056);
            *(_DWORD *)(v235 + 2236) &= ~0x20u;
            v240 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v235, v236, v237, v238) + 48);
            v241 = *(int (**)(void))(v240 + 3432);
            if ( v241 )
            {
              if ( v241() >= 0 )
              {
                v240 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v240, v239, v242, v243) + 48);
                v244 = *(void (**)(void))(v240 + 3440);
                if ( v244 )
                {
                  v244();
                }
              }
            }
            v245 = W32GetUserSessionState(v240, v239);
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'DSPB');
            v249 = Pool2;
            if ( !Pool2 )
            {
              *(_QWORD *)(v245 + 44528) = 0LL;
              v30 = -1073741801;
              goto LABEL_57;
            }
            *(_QWORD *)Pool2 = 0LL;
            Pool2[4] = 0;
            *((_QWORD *)Pool2 + 2) = -450000000LL;
            DispBroker::DispBrokerClient::LoadRegistrySettings((DispBroker::DispBrokerClient *)Pool2, v36, v247, v248);
            *(_QWORD *)(v245 + 44528) = v249;
            v30 = 0;
            v37 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v251, v250, v252, v253) + 48);
            v256 = (int (*)(void))v37[55];
            if ( !v256 || v256() < 0 )
            {
              goto LABEL_124;
            }
            v37 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v37, v36, v254, v255) + 48);
            v257 = (__int64 (*)(void))v37[56];
            if ( !v257 )
            {
              v30 = -1073741637;
              goto LABEL_57;
            }
            v30 = v257();
            if ( v30 >= 0 )
            {
LABEL_124:
              v37 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v37, v36, v254, v255) + 48);
              v258 = (int (*)(void))v37[433];
              if ( !v258
                || v258() < 0
                || (v259 = W32GetUserSessionState(v37, v36) + 50768,
                    (v264 = *(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                            v261,
                                                                                            v260,
                                                                                            v262,
                                                                                            v263)
                                                                                        + 48)
                                                                            + 3472LL)) != 0LL)
                && v264(v259, 4LL) )
              {
LABEL_61:
                UserSessionSwitchLeaveCritWithNonPaged((__int64)v37, v36, v120);
                return (unsigned int)v30;
              }
            }
          }
          else
          {
            v117 = W32GetUserSessionState(v116, v115);
            GreDeleteFastMutex(*(char **)(v117 + 44480));
            *(_QWORD *)(W32GetUserSessionState(v119, v118) + 44480) = 0LL;
          }
LABEL_57:
          if ( *(_QWORD *)(W32GetUserSessionState(v37, v36) + 50432) )
          {
            v121 = W32GetUserSessionState(v37, v36);
            GreDeleteFastMutex(*(char **)(v121 + 50432));
            *(_QWORD *)(W32GetUserSessionState(v123, v122) + 50432) = 0LL;
          }
          if ( v30 >= 0 )
          {
            v30 = -1073741801;
          }
          goto LABEL_61;
        }
        return (unsigned int)v17;
      }
      return (unsigned int)-1073741637;
    }
  }
  return result;
}
