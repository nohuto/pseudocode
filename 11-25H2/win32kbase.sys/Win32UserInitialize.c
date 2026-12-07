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
  __int64 v90; // rcx
  __int64 v91; // r8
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
  PVOID v109; // rbx
  __int64 v110; // rdx
  __int64 v111; // rcx
  _QWORD *v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rdx
  _QWORD *v115; // rcx
  __int64 v116; // rax
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // r8
  __int64 v120; // rax
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rdx
  volatile signed __int32 *v126; // rcx
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rdx
  volatile signed __int32 *v130; // rcx
  int v131; // ebx
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // rbx
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rbx
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 *v142; // rcx
  __int64 v143; // rdx
  __int64 v144; // r8
  __int64 v145; // r9
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // r8
  __int64 v149; // r9
  int (*v150)(void); // rax
  void (*v151)(void); // rax
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // r8
  __int64 v155; // r9
  int (*v156)(void); // rax
  void (*v157)(void); // rax
  __int64 v158; // rdx
  __int64 v159; // rcx
  __int64 v160; // r8
  __int64 v161; // r9
  int (*v162)(void); // rax
  void (*v163)(void); // rax
  int (*v164)(void); // rax
  __int64 v165; // rdx
  __int64 v166; // rcx
  __int64 v167; // r8
  __int64 v168; // r9
  unsigned int (*v169)(void); // rax
  __int16 v170; // bx
  __int64 v171; // rdx
  __int64 v172; // rcx
  __int64 v173; // rdx
  __int64 v174; // rcx
  __int64 v175; // r8
  __int64 v176; // r9
  int (*v177)(void); // rax
  __int64 v178; // r8
  __int64 v179; // r9
  unsigned int (*v180)(void); // rax
  __int64 v181; // rax
  __int64 v182; // rdx
  __int64 v183; // rbx
  __int64 v184; // rdx
  __int64 v185; // rcx
  __int64 v186; // rcx
  __int64 v187; // rdx
  __int64 *v188; // rcx
  __int64 v189; // rdx
  int v190; // ebx
  __int64 v191; // rdx
  __int64 v192; // rcx
  __int64 v193; // rax
  __int64 v194; // rdx
  __int64 v195; // rcx
  __int64 v196; // rdx
  __int64 v197; // rcx
  __int64 v198; // rax
  __int64 v199; // rdx
  __int64 v200; // rcx
  int v201; // ebx
  __int64 v202; // rax
  __int64 v203; // rdx
  __int64 v204; // rcx
  __int64 v205; // rax
  __int64 v206; // rdx
  __int64 v207; // rcx
  __int64 v208; // rax
  __int64 v209; // rdx
  __int64 v210; // rcx
  __int64 v211; // rax
  __int64 v212; // rdx
  __int64 v213; // rcx
  __int64 v214; // rcx
  __int64 v215; // rdx
  __int64 v216; // rcx
  __int64 v217; // rax
  __int64 v218; // r8
  __int64 v219; // r9
  __int64 v220; // rdx
  __int64 v221; // rcx
  _OWORD *v222; // rax
  __int128 v223; // xmm1
  __int64 v224; // rdx
  _QWORD *v225; // rcx
  __int64 v226; // r8
  __int64 v227; // r9
  int (*v228)(void); // rax
  void (*v229)(void); // rax
  int (*v230)(void); // rax
  __int64 v231; // r8
  __int64 v232; // r9
  void (*v233)(void); // rax
  __int64 v234; // rcx
  __int64 v235; // rdx
  __int64 v236; // r8
  __int64 v237; // r9
  __int64 v238; // rdx
  __int64 v239; // rcx
  int (*v240)(void); // rax
  __int64 v241; // r8
  __int64 v242; // r9
  void (*v243)(void); // rax
  __int64 v244; // rdi
  _WORD *Pool2; // rax
  __int64 v246; // r8
  __int64 v247; // r9
  _WORD *v248; // rbx
  __int64 v249; // rdx
  __int64 v250; // rcx
  __int64 v251; // r8
  __int64 v252; // r9
  __int64 v253; // r8
  __int64 v254; // r9
  int (*v255)(void); // rax
  __int64 (*v256)(void); // rax
  int (*v257)(void); // rax
  __int64 v258; // rbx
  __int64 v259; // rdx
  __int64 v260; // rcx
  __int64 v261; // r8
  __int64 v262; // r9
  unsigned int (__fastcall *v263)(__int64, __int64); // rax
  __int128 v264; // [rsp+40h] [rbp-20h]
  __int128 v265; // [rsp+50h] [rbp-10h]
  unsigned int v266; // [rsp+A0h] [rbp+40h]
  __int64 v267; // [rsp+A8h] [rbp+48h] BYREF
  int v268; // [rsp+B0h] [rbp+50h]

  v266 = a1;
  v1 = 0;
  v2 = a1;
  LODWORD(v267) = 0;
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
    v2 = v266;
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
                      v268 = 0x20000;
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
          v43 = (__int128 *)&unk_14027D530;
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
          *(_QWORD *)&v264 = 0x2000000LL;
          *((_QWORD *)&v264 + 1) = v42 + 55416;
          *v44 = *v43;
          v44[1] = v43[1];
          v44[2] = v43[2];
          v44[3] = v43[3];
          v44[4] = v43[4];
          v44[5] = v43[5];
          *(_OWORD *)(v42 + 55928) = v264;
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
          *(_QWORD *)&v265 = 0x2000000LL;
          *((_QWORD *)&v265 + 1) = v42 + 54880;
          *(_OWORD *)(v42 + 55392) = v265;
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
              v37 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v90, v36, v91, v92) + 48);
              v93 = (int (*)(void))v37[3];
              if ( !v93 || v93() < 0 )
              {
                goto LABEL_57;
              }
            }
          }
          v94 = SharedAlloc(0x58F8uLL, v36);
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
          v109 = SharedAlloc(0x28uLL, v108);
          v112 = *(_QWORD **)(W32GetUserSessionState(v111, v110) + 44480);
          *v112 = v109;
          v115 = *(_QWORD **)(W32GetUserSessionState(v112, v113) + 44480);
          if ( *v115 )
          {
            if ( (unsigned int)IsDesktopHeapLoggingOn((__int64)v115, v114) )
            {
              v126 = *(volatile signed __int32 **)(W32GetUserSessionState(v124, v123) + 21056);
              _InterlockedOr(v126, 0x100u);
            }
            else
            {
              v126 = *(volatile signed __int32 **)(W32GetUserSessionState(v124, v123) + 21056);
              _InterlockedAnd(v126, 0xFFFFFEFF);
            }
            if ( (_BYTE)NlsMbCodePageTag )
            {
              _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v126, v125) + 21056), 2u);
            }
            else
            {
              _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v126, v125) + 21056), 0xFFFFFFFD);
            }
            if ( (unsigned int)IsIMMEnabledSystem() )
            {
              _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v128, v127) + 21056), 4u);
            }
            else
            {
              _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v128, v127) + 21056), 0xFFFFFFFB);
            }
            v130 = *(volatile signed __int32 **)(W32GetUserSessionState(
                                                   (unsigned __int16)(NlsAnsiCodePage - 1255),
                                                   1255LL)
                                               + 21056);
            if ( (unsigned __int16)(NlsAnsiCodePage - 1255) <= 1u )
            {
              _InterlockedOr(v130, 8u);
            }
            else
            {
              _InterlockedAnd(v130, 0xFFFFFFF7);
            }
            v131 = *(_DWORD *)(W32GetUserSessionState(v130, v129) + 50440) << 10;
            *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v133, v132) + 21056) + 924LL) = v131;
            v134 = Win32AllocPoolZInitImpl(256LL, 0xF0uLL, 1684763477LL);
            *(_QWORD *)(W32GetUserSessionState(v136, v135) + 50432) = v134;
            if ( !*(_QWORD *)(W32GetUserSessionState(v138, v137) + 50432) )
            {
              goto LABEL_57;
            }
            v139 = W32GetUserSessionState(v37, v36) + 50360;
            v142 = *(__int64 **)(W32GetUserSessionState(v141, v140) + 50432);
            *v142 = v139;
            v147 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v142, v143, v144, v145) + 48);
            v150 = *(int (**)(void))(v147 + 3320);
            if ( v150 )
            {
              if ( v150() >= 0 )
              {
                v147 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v147, v146, v148, v149) + 48);
                v151 = *(void (**)(void))(v147 + 3328);
                if ( v151 )
                {
                  v151();
                }
              }
            }
            v153 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v147, v146, v148, v149) + 48);
            v156 = *(int (**)(void))(v153 + 3336);
            if ( v156 )
            {
              if ( v156() >= 0 )
              {
                v153 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v153, v152, v154, v155) + 48);
                v157 = *(void (**)(void))(v153 + 3344);
                if ( v157 )
                {
                  v157();
                }
              }
            }
            v159 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v153, v152, v154, v155) + 48);
            v162 = *(int (**)(void))(v159 + 3352);
            if ( v162 )
            {
              if ( v162() >= 0 )
              {
                v159 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v159, v158, v160, v161) + 48);
                v163 = *(void (**)(void))(v159 + 3360);
                if ( v163 )
                {
                  v163();
                }
              }
            }
            v164 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v159, v158, v160, v161) + 48) + 3368LL);
            if ( v164 )
            {
              if ( v164() >= 0 )
              {
                v37 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v166, v165, v167, v168) + 48);
                v169 = (unsigned int (*)(void))v37[422];
                if ( !v169 || !v169() )
                {
                  goto LABEL_57;
                }
              }
            }
            v170 = UserAddAtomEx((__int64)L"AdditionalFGBoostProp", 1LL, 2u);
            *(_WORD *)(W32GetUserSessionState(v172, v171) + 43452) = v170;
            if ( !*(_WORD *)(W32GetUserSessionState(v174, v173) + 43452) )
            {
              goto LABEL_57;
            }
            v37 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v37, v36, v175, v176) + 48);
            v177 = (int (*)(void))v37[423];
            if ( v177 )
            {
              if ( v177() >= 0 )
              {
                v37 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v37, v36, v178, v179) + 48);
                v180 = (unsigned int (*)(void))v37[424];
                if ( !v180 || !v180() )
                {
                  goto LABEL_57;
                }
              }
            }
            v181 = W32GetUserSessionState(v37, v36);
            if ( !(unsigned int)HMInitHandleTable(*(_QWORD *)(v181 + 21040), v182) )
            {
              goto LABEL_57;
            }
            v183 = W32GetUserSessionState(v37, v36);
            v186 = *(_QWORD *)(W32GetUserSessionState(v185, v184) + 21056);
            *(_QWORD *)(v183 + 21064) = v186;
            v188 = *(__int64 **)(W32GetUserSessionState(v186, v187) + 44480);
            v189 = *v188;
            *(_QWORD *)(v183 + 21088) = *v188;
            *(_DWORD *)(v183 + 21632) = *(_DWORD *)(W32GetUserSessionState(v188, v189) + 58664);
            FastGetProfileDwordEx(0LL, 2LL, L"USERProcessHandleQuota", 10000, 0, &v267, 0LL);
            gUserProcessHandleQuota = v267;
            FastGetProfileDwordEx(0LL, 2LL, L"USERPostMessageLimit", 10000, 0, &v267, 0LL);
            v190 = v267;
            v193 = W32GetUserSessionState(v192, v191);
            if ( v190 )
            {
              *(_DWORD *)(v193 + 56656) = v190;
            }
            else
            {
              *(_DWORD *)(v193 + 56656) = -1;
            }
            *(_DWORD *)(W32GetUserSessionState(v195, v194) + 50744) = 50;
            v198 = W32GetUserSessionState(v197, v196);
            FastGetProfileDwordEx(0LL, 2LL, L"USERNestedWindowLimit", *(_DWORD *)(v198 + 50744), 0, &v267, 0LL);
            v201 = v267;
            if ( (unsigned int)(v267 - 35) <= 0x41 )
            {
              *(_DWORD *)(W32GetUserSessionState(v200, v199) + 50744) = v201;
            }
            v202 = W32GetUserSessionState(v200, v199);
            FastGetProfileDwordEx(0LL, 40LL, L"Installed", 0, 0, (_DWORD *)(*(_QWORD *)(v202 + 21056) + 2240LL), 0LL);
            v205 = W32GetUserSessionState(v204, v203);
            FastGetProfileDwordEx(0LL, 41LL, L"Installed", 0, 0, (_DWORD *)(*(_QWORD *)(v205 + 21056) + 2244LL), 0LL);
            v208 = W32GetUserSessionState(v207, v206);
            FastGetProfileDwordEx(
              0LL,
              45LL,
              L"R2BuildNumber",
              0,
              0,
              (_DWORD *)(*(_QWORD *)(v208 + 21056) + 2252LL),
              0LL);
            v211 = W32GetUserSessionState(v210, v209);
            FastGetProfileDwordEx(
              0LL,
              46LL,
              L"StarterBuildNumber",
              0,
              0,
              (_DWORD *)(*(_QWORD *)(v211 + 21056) + 2248LL),
              0LL);
            *(_WORD *)(W32GetUserSessionState(v213, v212) + 56624) = 0;
            *(_DWORD *)(W32GetUserGdiSessionState(v214) + 36) = 0;
            v217 = W32GetUserSessionState(v216, v215);
            v220 = 128LL;
            *(_DWORD *)(v217 + 57528) = 150;
            v221 = v217 + 57532;
            v222 = &_tagPNPGLOBALS::aDefaultReportDescriptorInput;
            do
            {
              *(_OWORD *)v221 = *v222;
              *(_OWORD *)(v221 + 16) = v222[1];
              *(_OWORD *)(v221 + 32) = v222[2];
              *(_OWORD *)(v221 + 48) = v222[3];
              *(_OWORD *)(v221 + 64) = v222[4];
              *(_OWORD *)(v221 + 80) = v222[5];
              *(_OWORD *)(v221 + 96) = v222[6];
              v221 += 128LL;
              v223 = v222[7];
              v222 += 8;
              *(_OWORD *)(v221 - 16) = v223;
              --v106;
            }
            while ( v106 );
            *(_OWORD *)v221 = *v222;
            *(_OWORD *)(v221 + 16) = v222[1];
            *(_OWORD *)(v221 + 32) = v222[2];
            *(_OWORD *)(v221 + 48) = v222[3];
            *(_OWORD *)(v221 + 64) = v222[4];
            *(_OWORD *)(v221 + 80) = v222[5];
            *(_OWORD *)(v221 + 96) = v222[6];
            *(_WORD *)(v221 + 112) = *((_WORD *)v222 + 56);
            if ( v266 )
            {
              UIPrivilegeIsolation::TraceLegacyState((UIPrivilegeIsolation *)v221);
            }
            v225 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v221, v220, v218, v219) + 48);
            v228 = (int (*)(void))v225[425];
            if ( v228 )
            {
              if ( v228() >= 0 )
              {
                v225 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v225, v224, v226, v227) + 48);
                v229 = (void (*)(void))v225[426];
                if ( v229 )
                {
                  v229();
                }
              }
            }
            if ( v266 )
            {
              v225 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v225, v224, v226, v227) + 48);
              v230 = (int (*)(void))v225[427];
              if ( v230 )
              {
                if ( v230() >= 0 )
                {
                  v225 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v225, v224, v231, v232) + 48);
                  v233 = (void (*)(void))v225[428];
                  if ( v233 )
                  {
                    v233();
                  }
                }
              }
            }
            v234 = *(_QWORD *)(W32GetUserSessionState(v225, v224) + 21056);
            *(_DWORD *)(v234 + 2236) &= ~0x20u;
            v239 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v234, v235, v236, v237) + 48);
            v240 = *(int (**)(void))(v239 + 3432);
            if ( v240 )
            {
              if ( v240() >= 0 )
              {
                v239 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v239, v238, v241, v242) + 48);
                v243 = *(void (**)(void))(v239 + 3440);
                if ( v243 )
                {
                  v243();
                }
              }
            }
            v244 = W32GetUserSessionState(v239, v238);
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'DSPB');
            v248 = Pool2;
            if ( !Pool2 )
            {
              *(_QWORD *)(v244 + 44528) = 0LL;
              v30 = -1073741801;
              goto LABEL_57;
            }
            *(_QWORD *)Pool2 = 0LL;
            Pool2[4] = 0;
            *((_QWORD *)Pool2 + 2) = -450000000LL;
            DispBroker::DispBrokerClient::LoadRegistrySettings((DispBroker::DispBrokerClient *)Pool2, v36, v246, v247);
            *(_QWORD *)(v244 + 44528) = v248;
            v30 = 0;
            v37 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v250, v249, v251, v252) + 48);
            v255 = (int (*)(void))v37[55];
            if ( !v255 || v255() < 0 )
            {
              goto LABEL_124;
            }
            v37 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v37, v36, v253, v254) + 48);
            v256 = (__int64 (*)(void))v37[56];
            if ( !v256 )
            {
              v30 = -1073741637;
              goto LABEL_57;
            }
            v30 = v256();
            if ( v30 >= 0 )
            {
LABEL_124:
              v37 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v37, v36, v253, v254) + 48);
              v257 = (int (*)(void))v37[433];
              if ( !v257
                || v257() < 0
                || (v258 = W32GetUserSessionState(v37, v36) + 50768,
                    (v263 = *(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                            v260,
                                                                                            v259,
                                                                                            v261,
                                                                                            v262)
                                                                                        + 48)
                                                                            + 3472LL)) != 0LL)
                && v263(v258, 4LL) )
              {
LABEL_61:
                UserSessionSwitchLeaveCritWithNonPaged((__int64)v37, v36, v119);
                return (unsigned int)v30;
              }
            }
          }
          else
          {
            v116 = W32GetUserSessionState(v115, v114);
            GreDeleteFastMutex(*(char **)(v116 + 44480));
            *(_QWORD *)(W32GetUserSessionState(v118, v117) + 44480) = 0LL;
          }
LABEL_57:
          if ( *(_QWORD *)(W32GetUserSessionState(v37, v36) + 50432) )
          {
            v120 = W32GetUserSessionState(v37, v36);
            GreDeleteFastMutex(*(char **)(v120 + 50432));
            *(_QWORD *)(W32GetUserSessionState(v122, v121) + 50432) = 0LL;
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
