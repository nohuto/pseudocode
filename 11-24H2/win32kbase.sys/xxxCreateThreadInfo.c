/*
 * XREFs of xxxCreateThreadInfo
 * Callers:
 *     ?UserInitialize@@YAJXZ
 *     UserThreadCallout
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0CWinEventNoopDeferral@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1CWinEventNoopDeferral@@QEAA@XZ
 *     ?Alloc@tagQ@@SAPEAU1@PEBUtagTHREADINFO@@@Z
 *     ?AssignQueue@tagTHREADINFO@@QEAAPEAUtagQ@@PEAU2@@Z
 *     ?InitializeThreadInfoIocp@@YAJPEAU_EPROCESS@@PEAUtagTHREADINFO@@@Z
 *     ?InitUIPIFromThread@tagQ@@AEAAXPEBUtagTHREADINFO@@@Z
 *     ?ManualLock@?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAAXPEAUtagDESKTOP@@@Z
 *     ?ParseReserved@@YAKREBGPEBG@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetForegroundActivate@tagTHREADINFO@@QEAAXW4AllowForegroundActivateReason@@@Z
 *     ?Test@LastWokenThread@@YA?AW4LastWokenThreadTestResult@@PEBUtagPROCESSINFO@@_N@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UtagDESKTOP@@$1?UserDereferenceObject@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@X$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     _HMPheFromObject
 *     AllocQueue
 *     ApiSetEditionInitInputHangInfo
 *     ApiSetEditionSetProcessWindowStationAtProcessInit
 *     ApiSetEditionUpdateRawMouseMode
 *     CloseProtectedHandle
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EtwTraceScreenSaverProcessEvent
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 *     HMAssignmentLock
 *     HMValidateSharedHandle
 *     InitClientInfo
 *     IsEditionSetProcessWindowStationAtProcessInitSupported
 *     IsEditionSetThreadDesktopAtThreadInitSupported
 *     IszzzCalcStartCursorHideSupported
 *     LockObjectAssignment
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0dq_EtwWriteTransfer
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ProtectHandle
 *     RtlGetExpWinVer
 *     SetUnavailableInputSource
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     xxxDestroyThreadInfo
 *     xxxResolveDesktop
 *     xxxSetProcessWindowStation
 *     zzzCalcStartCursorHide
 *     zzzSetDesktop
 */

__int64 __fastcall xxxCreateThreadInfo(PETHREAD Thread)
{
  PEPROCESS ThreadProcess; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rdx
  __int64 UserSessionState; // rax
  __int64 v9; // rcx
  int v10; // r12d
  __int64 v11; // r14
  __int64 *ThreadWin32Thread; // rax
  unsigned int *v13; // rdx
  __int64 v14; // rcx
  const void *v15; // rdi
  ULONG64 v16; // r8
  ULONG_PTR v17; // rbx
  struct tagTHREADINFO *v18; // rax
  struct tagTHREADINFO *v19; // rax
  unsigned int *v20; // rdx
  __int64 v21; // rcx
  ULONG64 v22; // r8
  ULONG64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // r15
  int v26; // edi
  HANDLE ThreadProcessId; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  HANDLE v31; // rcx
  unsigned int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rcx
  _QWORD *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  _QWORD *v50; // rcx
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rcx
  __int64 ProcessSectionBaseAddress; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  __int64 (*v69)(void); // rax
  int v70; // eax
  int v71; // r12d
  void (*v72)(void); // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 (*v77)(void); // rax
  int v78; // eax
  __int64 (__fastcall *v79)(__int64); // rax
  HANDLE *v81; // rbx
  int Event; // edi
  HANDLE v83; // rcx
  int v84; // edx
  __int64 v85; // r8
  int v86; // eax
  __int64 v87; // rdx
  int v88; // eax
  __int64 v89; // rbx
  __int64 v90; // rdx
  struct tagQ *v91; // rax
  tagQ *v92; // rbx
  __int64 v93; // rdx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // r8
  __int64 v99; // r9
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // r8
  __int64 (*v103)(void); // rax
  __int64 v104; // r9
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rbx
  __int64 v108; // rax
  __int64 v109; // rdx
  __int64 v110; // r8
  int CurrentProcessId; // eax
  __int64 v112; // r8
  __int64 (*v113)(void); // rax
  __int64 v114; // rdx
  __int64 v115; // r8
  __int64 v116; // rdx
  __int64 v117; // r8
  __int64 v118; // r9
  PVOID v119; // rax
  PVOID v120; // rdi
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // r8
  __int64 v124; // r9
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // r8
  __int64 v128; // r9
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // r8
  __int64 v132; // r9
  __int64 (*v133)(void); // rax
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 (__fastcall *v136)(__int128 *); // rax
  HANDLE v137; // rbx
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // r8
  __int64 v141; // r9
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // r8
  __int64 v145; // r9
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // r8
  __int64 v149; // r9
  void (*v150)(void); // rax
  __int64 v151; // rdx
  __int64 v152; // r8
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // r8
  __int64 v156; // r9
  __int64 (*v157)(void); // rax
  __int64 v158; // r9
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // rdx
  __int64 v162; // rcx
  __int64 v163; // r8
  __int64 v164; // r9
  __int64 v165; // rbx
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // rbx
  __int64 v169; // rdx
  __int64 v170; // rcx
  __int64 v171; // rdx
  __int64 v172; // r8
  __int64 v173; // rdx
  __int64 v174; // rcx
  __int64 ProcessWin32Process; // rax
  __int64 v176; // rdx
  __int64 v177; // rcx
  __int64 v178; // r8
  __int64 v179; // r9
  __int64 v180; // rbx
  void (__fastcall *v181)(__int64, __int64); // rax
  __int64 v182; // rdx
  __int64 v183; // rdx
  __int64 v184; // rcx
  __int64 v185; // rax
  __int64 v186; // rdx
  __int64 v187; // rcx
  __int64 v188; // r8
  __int64 v189; // r9
  __int64 v190; // rdx
  __int64 v191; // rcx
  __int64 v192; // rax
  __int64 v193; // r8
  __int64 v194; // r9
  __int64 v195; // rdx
  __int64 v196; // rcx
  __int64 v197; // rax
  __int64 v198; // rdx
  __int64 v199; // rcx
  __int64 v200; // rcx
  __int64 v201; // rdx
  __int64 v202; // rcx
  __int64 v203; // r8
  __int64 v204; // r9
  __int64 (*v205)(void); // rax
  int v206; // eax
  void (__fastcall *v207)(_QWORD); // rax
  __int64 v208; // rdx
  __int64 v209; // rcx
  __int64 v210; // r8
  __int64 v211; // r9
  __int64 (*v212)(void); // rax
  __int64 (*v213)(void); // rax
  __int64 v214; // rdx
  __int64 v215; // rcx
  __int64 v216; // r8
  __int64 v217; // r9
  __int64 (*v218)(void); // rax
  void (__fastcall *v219)(__int64); // rax
  __int64 v220; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-1E8h]
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-1E8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-1E0h]
  __int64 v225; // [rsp+30h] [rbp-1D8h]
  __int64 v226; // [rsp+38h] [rbp-1D0h]
  _DWORD *v227; // [rsp+40h] [rbp-1C8h]
  _QWORD *v228; // [rsp+48h] [rbp-1C0h]
  struct _EPROCESS *Process; // [rsp+50h] [rbp-1B8h]
  HANDLE Handle; // [rsp+58h] [rbp-1B0h] BYREF
  struct tagQ *v231; // [rsp+60h] [rbp-1A8h]
  _QWORD *v232; // [rsp+68h] [rbp-1A0h]
  HANDLE v233; // [rsp+70h] [rbp-198h] BYREF
  _NT_TIB *Self; // [rsp+78h] [rbp-190h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+80h] [rbp-188h] BYREF
  void (__fastcall *v236)(char *); // [rsp+90h] [rbp-178h]
  char v237[8]; // [rsp+98h] [rbp-170h] BYREF
  __int64 v238; // [rsp+A0h] [rbp-168h]
  _QWORD v239[10]; // [rsp+B0h] [rbp-158h] BYREF
  PVOID Object; // [rsp+100h] [rbp-108h] BYREF
  PVOID v241; // [rsp+108h] [rbp-100h] BYREF
  ULONG_PTR v242; // [rsp+110h] [rbp-F8h]
  ULONG_PTR v243[3]; // [rsp+118h] [rbp-F0h] BYREF
  _QWORD v244[2]; // [rsp+130h] [rbp-D8h] BYREF
  _QWORD v245[2]; // [rsp+140h] [rbp-C8h] BYREF
  _QWORD v246[2]; // [rsp+150h] [rbp-B8h] BYREF
  _QWORD v247[2]; // [rsp+160h] [rbp-A8h] BYREF
  char v248[8]; // [rsp+170h] [rbp-98h] BYREF
  __int64 v249; // [rsp+178h] [rbp-90h]
  __int128 v250; // [rsp+180h] [rbp-88h] BYREF
  __int128 v251; // [rsp+190h] [rbp-78h]
  __int128 v252; // [rsp+1A0h] [rbp-68h]
  int v253; // [rsp+218h] [rbp+10h] BYREF
  __int64 ProcessPeb; // [rsp+220h] [rbp+18h]
  _QWORD *v255; // [rsp+228h] [rbp+20h]

  ThreadProcess = PsGetThreadProcess(Thread);
  Process = ThreadProcess;
  memset(v239, 0, 0x48uLL);
  v227 = 0LL;
  Handle = 0LL;
  v233 = 0LL;
  Self = KeGetPcr()->NtTib.Self;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)v243);
  v242 = 0LL;
  v250 = 0LL;
  v251 = 0LL;
  v252 = 0LL;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x8000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v4, &InitiateGuiThreadExecution, &W32kControlGuid);
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v4, v3) + 37592) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
    if ( CurrentProcessWin32Process )
    {
      v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      if ( (v7 & CurrentProcessWin32Process) != 0 )
      {
        UserSessionState = W32GetUserSessionState(-*(_QWORD *)CurrentProcessWin32Process, v7);
        ++*(_DWORD *)(UserSessionState + 37600);
        v10 = 33554504;
        if ( ThreadProcess != *(PEPROCESS *)(W32GetUserGdiSessionState(v9) + 40) )
        {
          v10 = 0;
        }
        v11 = 0LL;
        ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)Thread);
        if ( ThreadWin32Thread )
        {
          v11 = *ThreadWin32Thread;
        }
        ProcessPeb = PsGetProcessPeb((__int64)ThreadProcess);
        v228 = *(_QWORD **)(ProcessPeb + 32);
        v232 = v239;
        v239[0] = v228[4];
        v239[1] = v228[5];
        v239[2] = v228[17];
        v239[3] = v228[18];
        v239[4] = *(_QWORD *)((char *)v228 + 164);
        v13 = (unsigned int *)(v228 + 24);
        if ( (unsigned __int64)(v228 + 24) >= MmUserProbeAddress )
        {
          v13 = (unsigned int *)MmUserProbeAddress;
        }
        v14 = *v13;
        LODWORD(ProcessPeb) = v14;
        LODWORD(v239[5]) = v14;
        v15 = (const void *)*((_QWORD *)v13 + 1);
        v239[6] = v15;
        if ( !(_WORD)v14 )
        {
          v239[6] = 0LL;
          goto LABEL_29;
        }
        if ( ((unsigned __int8)v15 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v16 = (ULONG64)v15 + (unsigned __int16)v14 + 2;
        if ( v16 <= (unsigned __int64)v15 || v16 >= MmUserProbeAddress )
        {
          ExRaiseAccessViolation();
        }
        if ( (unsigned __int16)v14 > WORD1(ProcessPeb) )
        {
          if ( (v14 & 1) == 0 )
          {
            goto LABEL_26;
          }
        }
        else if ( (v14 & 1) == 0 )
        {
          v17 = Win32AllocPoolWithQuotaZInitImpl(v14, (unsigned __int16)v14, 2037674837LL);
          v242 = v17;
          v239[6] = v17;
          if ( !v17 )
          {
            ExRaiseStatus(STATUS_NO_MEMORY);
          }
          if ( v236 != (void (__fastcall *)(char *))-1LL )
          {
            v18 = PtiCurrent();
            KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v17, (ULONG_PTR)v18);
          }
          v19 = PtiCurrent();
          BugCheckParameter2[0] = *((_QWORD *)v19 + 48);
          *((_QWORD *)v19 + 48) = BugCheckParameter2;
          BugCheckParameter2[1] = v17;
          v236 = GreDeleteFastMutex;
          memmove((void *)v239[6], v15, LOWORD(v239[5]));
LABEL_29:
          v20 = (unsigned int *)(v228 + 26);
          if ( (unsigned __int64)(v228 + 26) >= MmUserProbeAddress )
          {
            v20 = (unsigned int *)MmUserProbeAddress;
          }
          v21 = *v20;
          LODWORD(ProcessPeb) = v21;
          LODWORD(v239[7]) = v21;
          v22 = *((_QWORD *)v20 + 1);
          v239[8] = v22;
          if ( (v22 & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v23 = v22 + (unsigned __int16)v21 + 2LL;
          if ( v23 <= v22 || v23 >= MmUserProbeAddress )
          {
            ExRaiseAccessViolation();
          }
          if ( (unsigned __int16)v21 > WORD1(ProcessPeb) )
          {
            if ( (v21 & 1) == 0 )
            {
              goto LABEL_232;
            }
          }
          else if ( (v21 & 1) == 0 )
          {
            v24 = PsGetCurrentProcessWin32Process(v21);
            v25 = v24;
            if ( v24 )
            {
              v25 = -(__int64)(*(_QWORD *)v24 != 0LL) & v24;
            }
            v26 = v10 | 0x100;
            if ( *(char *)(v25 + 12) >= 0 )
            {
              v26 = v10;
            }
            ThreadProcessId = PsGetThreadProcessId(Thread);
            v31 = *(HANDLE *)(W32GetUserSessionState(v29, v28) + 51056);
            v32 = v26 | 0x2000000;
            if ( v31 != ThreadProcessId )
            {
              v32 = v26;
            }
            LODWORD(ProcessPeb) = v32;
            _InterlockedOr((volatile signed __int32 *)(v11 + 536), v32);
            v34 = *(unsigned int *)(W32GetUserSessionState(v31, v30) + 54360);
            if ( (v34 & 0x80u) != 0LL )
            {
              if ( *(_QWORD *)(W32GetUserSessionState(v34, v33) + 15288) )
              {
                v37 = W32GetUserSessionState(v36, v35);
                if ( (*(_BYTE *)(HMPheFromObject(*(int **)(v37 + 15288), v38, v39) + 25) & 1) != 0 )
                {
                  LODWORD(v255) = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1270);
                }
              }
              v40 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 15288);
              v244[0] = v11 + 480;
              v244[1] = v40;
              v41 = v244;
              goto LABEL_58;
            }
            if ( !*(_QWORD *)(W32GetUserSessionState(v34, v33) + 15256) )
            {
              if ( *(_QWORD *)(W32GetUserSessionState(v43, v42) + 15288) )
              {
                v46 = *(_QWORD *)(W32GetUserSessionState(v45, v44) + 15288);
                v245[0] = W32GetUserSessionState(v48, v47) + 15256;
                v245[1] = v46;
                v49 = 1LL;
                v50 = v245;
              }
              else
              {
                if ( !*(_QWORD *)(W32GetUserSessionState(v45, v44) + 15736) )
                {
                  goto LABEL_54;
                }
                v51 = *(_QWORD *)(W32GetUserSessionState(v43, v42) + 15736);
                v246[0] = W32GetUserSessionState(v53, v52) + 15256;
                v246[1] = v51;
                v49 = 0LL;
                v50 = v246;
              }
              HMAssignmentLock((__int64)v50, v49);
            }
LABEL_54:
            if ( *(_QWORD *)(W32GetUserSessionState(v43, v42) + 15256) )
            {
              v56 = W32GetUserSessionState(v55, v54);
              if ( (*(_BYTE *)(HMPheFromObject(*(int **)(v56 + 15256), v57, v58) + 25) & 1) != 0 )
              {
                LODWORD(v255) = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1288);
              }
            }
            v59 = *(_QWORD *)(W32GetUserSessionState(v55, v54) + 15256);
            v247[0] = v11 + 480;
            v247[1] = v59;
            v41 = v247;
LABEL_58:
            HMAssignmentLock((__int64)v41, 0LL);
            *(_QWORD *)(v11 + 488) = v11 + 1104;
            if ( (*(_DWORD *)(v25 + 12) & 0x800000) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v11 + 536), 0x2000000u);
            }
            *(_QWORD *)(v11 + 464) = v25;
            *(_QWORD *)(v11 + 712) = *(_QWORD *)(v25 + 336);
            *(_QWORD *)(v25 + 336) = v11;
            ++*(_DWORD *)(v25 + 384);
            if ( Self )
            {
              Self[2].StackBase = PsGetThreadId(*(PETHREAD *)v11);
            }
            *(_QWORD *)(v11 + 528) = (char *)Self + 2048;
            *(_DWORD *)(*(_QWORD *)(v11 + 528) + 232LL) = *(_DWORD *)(v11 + 400);
            *(_DWORD *)(*(_QWORD *)(v11 + 528) + 236LL) = 0;
            *(_QWORD *)(v11 + 408) = *(_QWORD *)(v11 + 528) + 232LL;
            v63 = *(unsigned int *)(v11 + 404);
            *(_QWORD *)(*(_QWORD *)(v11 + 528) + 240LL) = (unsigned int)v63;
            *(_QWORD *)(v11 + 416) = *(_QWORD *)(v11 + 528) + 240LL;
            if ( (*(_DWORD *)(v25 + 12) & 0x2000000) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v11 + 536), 0x20000000u);
            }
            if ( !*(_DWORD *)(v11 + 680) )
            {
              if ( PsGetProcessPeb((__int64)Process) )
              {
                ProcessSectionBaseAddress = PsGetProcessSectionBaseAddress((__int64)Process);
                *(_DWORD *)(v11 + 680) = RtlGetExpWinVer(ProcessSectionBaseAddress);
              }
              else
              {
                *(_DWORD *)(v11 + 680) = 1536;
              }
            }
            v66 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v63, v60, v61, v62) + 48);
            v69 = *(__int64 (**)(void))(v66 + 1080);
            if ( v69 )
            {
              v70 = v69();
              v71 = -1073741637;
            }
            else
            {
              v71 = -1073741637;
              v70 = -1073741637;
            }
            if ( v70 >= 0 )
            {
              v66 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v66, v65, v67, v68) + 48);
              v72 = *(void (**)(void))(v66 + 1088);
              if ( v72 )
              {
                v72();
              }
            }
            LODWORD(ProcessPeb) = ProcessPeb & 0xC;
            if ( !(_DWORD)ProcessPeb )
            {
              v74 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v66, v65, v67, v68) + 48);
              v77 = *(__int64 (**)(void))(v74 + 1096);
              v78 = v77 ? v77() : -1073741637;
              if ( v78 >= 0 )
              {
                v79 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v74, v73, v75, v76)
                                                                    + 48)
                                                        + 1104LL);
                if ( v79 ? v79(v11) : 0 )
                {
                  *(_DWORD *)(v25 + 12) |= 0x1000000u;
                }
              }
            }
            v81 = (HANDLE *)(v11 + 768);
            Event = ZwCreateEvent((PHANDLE)(v11 + 768), 0x1F0003u, 0LL, SynchronizationEvent, 0);
            if ( Event >= 0 )
            {
              v83 = *v81;
              Object = 0LL;
              Event = ObReferenceObjectByHandle(v83, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
              *(_QWORD *)(v11 + 776) = Object;
              if ( Event < 0 )
              {
                if ( Event != -1073741816 )
                {
                  ObCloseHandle(*v81, 1);
                }
              }
              else
              {
                Event = ProtectHandle(*v81, v84, (_OBJECT_TYPE *)ExEventObjectType, 1);
              }
            }
            if ( Event < 0 )
            {
              *v81 = 0LL;
LABEL_234:
              v119 = 0LL;
              goto LABEL_235;
            }
            v255 = (_QWORD *)(v11 + 1728);
            LOBYTE(v226) = 0;
            LODWORD(v225) = 2;
            LODWORD(HandleInformation) = 512;
            LODWORD(BugCheckParameter4) = 0;
            Event = ObDuplicateObject(
                      (__int64)Process,
                      (__int64)*v81,
                      (__int64)Process,
                      v11 + 1728,
                      BugCheckParameter4,
                      (__int64)HandleInformation,
                      v225,
                      v226);
            if ( Event < 0 )
            {
              *v255 = 0LL;
              goto LABEL_234;
            }
            Event = InitializeThreadInfoIocp(Process, (HANDLE *)v11);
            if ( Event < 0 )
            {
              goto LABEL_234;
            }
            v86 = *(_DWORD *)(v25 + 12);
            v87 = 0x4000LL;
            LODWORD(v255) = v86 & 0x4000;
            *(_DWORD *)(v25 + 12) = v86 | 0x4000;
            if ( !*(_DWORD *)(v25 + 776) && LODWORD(v239[4]) )
            {
              *(_DWORD *)(v25 + 776) = 28;
              *(_QWORD *)(v25 + 780) = v239[2];
              *(_QWORD *)(v25 + 788) = v239[3];
              *(_DWORD *)(v25 + 796) = v239[4];
              *(_WORD *)(v25 + 800) = WORD2(v239[4]);
            }
            if ( (v86 & 0x4000) == 0 )
            {
              if ( (v239[4] & 0x200) != 0 )
              {
                v88 = v239[0];
              }
              else
              {
                v88 = LOWORD(v239[7]) ? ParseReserved((const wchar_t *)v239[8], (const unsigned __int16 *)0x4000) : 0;
              }
              *(_DWORD *)(v25 + 692) = v88;
              if ( (v232[4] & 0x400) != 0 )
              {
                v89 = v232[1];
                if ( HMValidateSharedHandle(v89, v87, v85) )
                {
                  *(_QWORD *)(v25 + 696) = v89;
                }
              }
            }
            if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
            {
              v91 = tagQ::Alloc((const struct tagTHREADINFO *)v11, v90);
            }
            else
            {
              v91 = (struct tagQ *)AllocQueue(0LL, 0LL);
            }
            v92 = v91;
            v231 = v91;
            if ( !v91 )
            {
              Event = -1073741801;
              goto LABEL_234;
            }
            tagTHREADINFO::AssignQueue((tagTHREADINFO *)v11, v91);
            *((_QWORD *)v92 + 15) = v11;
            *((_QWORD *)v92 + 14) = v11;
            ApiSetEditionUpdateRawMouseMode((__int64)v92, v93, v94, v95);
            if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
            {
              tagQ::InitUIPIFromThread(v92, (const struct tagTHREADINFO *)v11);
            }
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 536), 0, 0) & 0xC) != 0
              || !*(_QWORD *)(W32GetUserSessionState(v97, v96) + 51032) )
            {
              *(_QWORD *)(v11 + 1376) |= 0x10uLL;
              if ( (int)IsEditionSetProcessWindowStationAtProcessInitSupported(v97, v96, v98, v99) >= 0 )
              {
                Event = ApiSetEditionSetProcessWindowStationAtProcessInit(
                          (__int64)(v232 + 5),
                          v232[4] & 0x40000000,
                          v140,
                          v141);
                if ( Event < 0 )
                {
                  goto LABEL_234;
                }
                *(_DWORD *)(v25 + 12) |= 0x40010u;
              }
              if ( (int)IsEditionSetThreadDesktopAtThreadInitSupported(v139, v138, v140, v141) >= 0
                && (int)IsEditionSetThreadDesktopAtThreadInitSupported(v143, v142, v144, v145) >= 0 )
              {
                v150 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v147, v146, v148, v149) + 48) + 992LL);
                if ( v150 )
                {
                  v150();
                }
              }
            }
            else
            {
              v101 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v97, v96, v98, v99) + 48);
              v103 = *(__int64 (**)(void))(v101 + 1128);
              if ( v103 )
              {
                Event = v103();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0
                || (Event = xxxResolveDesktop(
                              (__int64)v232,
                              (__int64)(v232 + 5),
                              (__int64)&v233,
                              v232[4] & 0x40000000,
                              (__int64)&Handle),
                    Event < 0) )
              {
                if ( Event == -1073741205 )
                {
                  UserSessionSwitchLeaveCritWithNonPaged(v101, v100, v102);
                  ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_DLL_INIT_FAILED_LOGOFF);
                  v107 = W32GetUserSessionState(v106, v105);
                  v108 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                           (struct _FAST_ERESOURCE **)v107,
                           1,
                           0,
                           (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
                  *(_QWORD *)(v107 + 16) = v108;
                  if ( v108 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v108) )
                  {
                    DestroySharedUserCritDeferredUnlockList(v107 + 20872, v109, v110);
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v107 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v107 + 20912));
                  }
                }
                else
                {
                  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
                  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
                  {
                    LODWORD(BugCheckParameter4a) = Event;
                    McTemplateK0dq_EtwWriteTransfer(
                      Microsoft_Windows_Win32kEnableBits,
                      &DesktopResolutionFailure,
                      v112,
                      CurrentProcessId,
                      BugCheckParameter4a);
                  }
                  Event = -1073741502;
                }
                goto LABEL_234;
              }
              v113 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v101, v100, v102, v104) + 48) + 1144LL);
              if ( v113 )
              {
                Event = v113();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0 )
              {
                goto LABEL_134;
              }
              AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v248, v114, v115);
              Event = xxxSetProcessWindowStation((__int64)v233, v116, v117, v118);
              if ( v248[0] )
              {
                --*(_DWORD *)(v249 + 28);
              }
              if ( Event < 0 )
              {
LABEL_134:
                CloseProtectedHandle(Handle);
                CloseProtectedHandle(v233);
                Handle = 0LL;
                v233 = 0LL;
                goto LABEL_234;
              }
              v241 = 0LL;
              Event = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &v241, 0LL);
              v119 = v241;
              v227 = v241;
              if ( Event < 0 )
              {
LABEL_235:
                if ( v119 )
                {
                  Win32RawLockedItemBase<tagDESKTOP,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
                    (ULONG_PTR)v243,
                    0);
                }
                if ( v242 )
                {
                  Win32RawLockedItemBase<void,&void Win32FreePool(void *),1,1,1>::UnlockWorker(
                    (ULONG_PTR)BugCheckParameter2,
                    0);
                }
                xxxDestroyThreadInfo();
LABEL_229:
                Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v243);
                Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
                return (unsigned int)Event;
              }
              v120 = v241;
              Win32RawLockedNtObject<tagDESKTOP>::ManualLock(v243, (ULONG_PTR)v241);
              ObfDereferenceObject(v120);
              LODWORD(v251) = 1;
              *((_QWORD *)&v251 + 1) = PsGetCurrentProcess(v122, v121, v123, v124);
              *(_QWORD *)&v252 = v120;
              *((_QWORD *)&v252 + 1) = 0x100000000LL;
              v130 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v126, v125, v127, v128) + 48);
              v133 = *(__int64 (**)(void))(v130 + 1160);
              if ( v133 )
              {
                Event = v133();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0 )
              {
                goto LABEL_162;
              }
              v135 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v130, v129, v131, v132) + 48);
              v136 = *(__int64 (__fastcall **)(__int128 *))(v135 + 1168);
              Event = v136 ? v136(&v250) : -1073741637;
              if ( Event < 0 )
              {
                goto LABEL_162;
              }
              if ( !*(_QWORD *)(v25 + 392) )
              {
                v137 = *(HANDLE *)(W32GetUserSessionState(v135, v134) + 51056);
                if ( PsGetProcessId(Process) != v137 )
                {
                  LockObjectAssignment((void **)(v25 + 352), v227);
                  *(_QWORD *)(v25 + 392) = Handle;
                }
              }
            }
            if ( (unsigned int)InitClientInfo(v11) )
            {
              AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v237, v151, v152);
              v157 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v154, v153, v155, v156) + 48) + 1176LL);
              if ( v157 )
              {
                Event = v157();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0 || (Event = zzzSetDesktop(v11, (__int64)v227, (__int64)Handle, v158), Event < 0) )
              {
                if ( v237[0] )
                {
                  --*(_DWORD *)(v238 + 28);
                  v238 = 0LL;
                }
                goto LABEL_162;
              }
              if ( v237[0] )
              {
                --*(_DWORD *)(v238 + 28);
              }
              W32GetUserSessionState(v160, v159);
              if ( *((int *)v232 + 8) < 0 )
              {
                if ( (_DWORD)v255 )
                {
LABEL_170:
                  _InterlockedOr((volatile signed __int32 *)(v11 + 536), 0x2000000u);
                  goto LABEL_171;
                }
                if ( *(_QWORD *)(W32GetUserSessionState(v162, v161) + 51056) )
                {
                  v165 = *(_QWORD *)(W32GetUserSessionState(v162, v161) + 51056);
                  if ( PsGetProcessInheritedFromUniqueProcessId((__int64)Process) == v165 )
                  {
                    *(_QWORD *)(W32GetUserSessionState(v162, v161) + 50336) = v25;
                    v168 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v167, v166) + 21056) + 4960LL);
                    *(_QWORD *)(W32GetUserSessionState(v170, v169) + 37408) = v168;
                    *(_DWORD *)(v25 + 12) |= 0x200000u;
                    EtwTraceScreenSaverProcessEvent(1LL, v171, v172);
                    ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(*(_QWORD *)(v11 + 464), 1LL, 8LL);
                    *(_DWORD *)(v25 + 12) |= 0x400000u;
                    goto LABEL_170;
                  }
                }
                *((_DWORD *)v232 + 8) &= ~0x80000000;
              }
LABEL_171:
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 536), 0, 0) & 0xC) == 0
                && !(_DWORD)v255 )
              {
                if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
                {
                  CWinEventNoopDeferral::CWinEventNoopDeferral((CWinEventNoopDeferral *)&v253, v173);
                  ProcessWin32Process = PsGetProcessWin32Process((__int64)Process);
                  v180 = ProcessWin32Process;
                  if ( ProcessWin32Process )
                  {
                    v177 = -*(_QWORD *)ProcessWin32Process;
                    v176 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
                    v180 = v176 & ProcessWin32Process;
                  }
                  v181 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                 v177,
                                                                                 v176,
                                                                                 v178,
                                                                                 v179)
                                                                             + 48)
                                                                 + 1048LL);
                  if ( v181 )
                  {
                    v181(v180, 5000LL);
                  }
                  CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)&v253, v182);
                }
                else
                {
                  v185 = W32GetUserSessionState(v174, v173);
                  ++*(_DWORD *)(v185 + 58088);
                  if ( (int)IszzzCalcStartCursorHideSupported(v187, v186, v188, v189) >= 0 )
                  {
                    v192 = PsGetProcessWin32Process((__int64)Process);
                    if ( v192 )
                    {
                      v192 &= -(__int64)(*(_QWORD *)v192 != 0LL);
                    }
                    zzzCalcStartCursorHide(v192, 5000LL, v193, v194);
                  }
                  if ( !*(_DWORD *)(W32GetUserSessionState(v191, v190) + 58088) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1739);
                  }
                  v197 = W32GetUserSessionState(v196, v195);
                  --*(_DWORD *)(v197 + 58088);
                }
                if ( *(_QWORD *)(W32GetUserSessionState(v184, v183) + 51032) && !*(_QWORD *)(v25 + 664) )
                {
                  UserSetLastError(1003);
LABEL_190:
                  Event = -1073741823;
                  goto LABEL_162;
                }
              }
              ApiSetEditionInitInputHangInfo(v162, v161, v163, v164);
              if ( *(_QWORD *)(v11 + 472) )
              {
                SetUnavailableInputSource((_DWORD *)v231 + 68);
              }
              if ( (*(_DWORD *)(v25 + 12) & 0x20000) != 0 )
              {
                _InterlockedOr((volatile signed __int32 *)(v11 + 536), 0x4000u);
              }
              _InterlockedOr((volatile signed __int32 *)(v11 + 536), 0x1000000u);
              if ( (*(_DWORD *)(v25 + 12) & 0x140) == 0
                && (*(_BYTE *)(v25 + 808) & 0x30) != 0x10
                && ((v200 = *(_QWORD *)(W32GetUserSessionState(v199, v198) + 20080)) != 0
                 && *(_QWORD *)(v200 + 464) == v25
                 || (unsigned int)LastWokenThread::Test(v25, 0) == 3) )
              {
                tagTHREADINFO::SetForegroundActivate(v11, 1);
              }
              v202 = *(_QWORD *)(W32GetUserSessionState(v199, v198) + 21056);
              if ( (*(_DWORD *)v202 & 4) != 0 )
              {
                v202 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v202, v201, v203, v204) + 48);
                v205 = *(__int64 (**)(void))(v202 + 1232);
                v206 = v205 ? v205() : -1073741637;
                if ( v206 >= 0 )
                {
                  v202 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v202, v201, v203, v204) + 48);
                  v207 = *(void (__fastcall **)(_QWORD))(v202 + 1240);
                  if ( v207 )
                  {
                    v207(0LL);
                  }
                }
              }
              if ( !(_DWORD)ProcessPeb )
              {
                v209 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v202, v201, v203, v204) + 48);
                v212 = *(__int64 (**)(void))(v209 + 1248);
                Event = v212 ? v212() : -1073741637;
                if ( Event < 0 )
                {
                  goto LABEL_162;
                }
                v202 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v209, v208, v210, v211) + 48);
                v213 = *(__int64 (**)(void))(v202 + 1256);
                Event = v213 ? v213() : -1073741637;
                if ( Event < 0 )
                {
                  goto LABEL_162;
                }
              }
              if ( !(_DWORD)v255 && (*(_DWORD *)(v25 + 12) & 1) == 0 )
              {
                v215 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v202, v201, v203, v204) + 48);
                v218 = *(__int64 (**)(void))(v215 + 1264);
                if ( v218 )
                {
                  v71 = v218();
                }
                if ( v71 >= 0 )
                {
                  v219 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                        v215,
                                                                        v214,
                                                                        v216,
                                                                        v217)
                                                                    + 48)
                                                        + 1272LL);
                  if ( v219 )
                  {
                    v219(7LL);
                  }
                }
              }
              if ( v227 )
              {
                if ( (v227[12] & 8) != 0 )
                {
                  goto LABEL_190;
                }
                Win32RawLockedItemBase<tagDESKTOP,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
                  (ULONG_PTR)v243,
                  0);
              }
              v220 = *(_QWORD *)(v11 + 1376);
              if ( (v220 & 1) != 0 )
              {
                *(_QWORD *)(v11 + 1376) = v220 & 0xFFFFFFFFFFFFFFFEuLL;
              }
              goto LABEL_229;
            }
LABEL_162:
            v119 = v227;
            goto LABEL_235;
          }
          LODWORD(ProcessPeb) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1229);
LABEL_232:
          ExRaiseAccessViolation();
        }
        v253 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1206);
LABEL_26:
        ExRaiseAccessViolation();
      }
    }
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v243);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  return 3221225738LL;
}
