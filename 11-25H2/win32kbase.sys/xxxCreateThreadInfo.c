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
  int v85; // eax
  __int64 v86; // rdx
  int v87; // eax
  __int64 v88; // rbx
  __int64 v89; // rdx
  struct tagQ *v90; // rax
  tagQ *v91; // rbx
  __int64 v92; // rdx
  __int64 v93; // r8
  __int64 v94; // r9
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // r8
  __int64 v98; // r9
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // r8
  __int64 (*v102)(void); // rax
  __int64 v103; // r9
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rbx
  __int64 v107; // rax
  __int64 v108; // rdx
  __int64 v109; // r8
  int CurrentProcessId; // eax
  __int64 v111; // r8
  __int64 (*v112)(void); // rax
  __int64 v113; // rdx
  __int64 v114; // r8
  __int64 v115; // rdx
  __int64 v116; // r8
  __int64 v117; // r9
  PVOID v118; // rax
  PVOID v119; // rdi
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // r8
  __int64 v123; // r9
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // r8
  __int64 v127; // r9
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // r8
  __int64 v131; // r9
  __int64 (*v132)(void); // rax
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 (__fastcall *v135)(__int128 *); // rax
  HANDLE v136; // rbx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // r8
  __int64 v140; // r9
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // r8
  __int64 v144; // r9
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // r8
  __int64 v148; // r9
  void (*v149)(void); // rax
  __int64 v150; // rdx
  __int64 v151; // r8
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // r8
  __int64 v155; // r9
  __int64 (*v156)(void); // rax
  __int64 v157; // r9
  __int64 v158; // rdx
  __int64 v159; // rcx
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // r8
  __int64 v163; // r9
  __int64 v164; // rbx
  __int64 v165; // rdx
  __int64 v166; // rcx
  __int64 v167; // rbx
  __int64 v168; // rdx
  __int64 v169; // rcx
  __int64 v170; // rdx
  __int64 v171; // r8
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 ProcessWin32Process; // rax
  __int64 v175; // rdx
  __int64 v176; // rcx
  __int64 v177; // r8
  __int64 v178; // r9
  __int64 v179; // rbx
  void (__fastcall *v180)(__int64, __int64); // rax
  __int64 v181; // rdx
  __int64 v182; // rdx
  __int64 v183; // rcx
  __int64 v184; // rax
  __int64 v185; // rdx
  __int64 v186; // rcx
  __int64 v187; // r8
  __int64 v188; // r9
  __int64 v189; // rdx
  __int64 v190; // rcx
  __int64 v191; // rax
  __int64 v192; // r8
  __int64 v193; // r9
  __int64 v194; // rdx
  __int64 v195; // rcx
  __int64 v196; // rax
  __int64 v197; // rdx
  __int64 v198; // rcx
  __int64 v199; // rcx
  __int64 v200; // rdx
  __int64 v201; // rcx
  __int64 v202; // r8
  __int64 v203; // r9
  __int64 (*v204)(void); // rax
  int v205; // eax
  void (__fastcall *v206)(_QWORD); // rax
  __int64 v207; // rdx
  __int64 v208; // rcx
  __int64 v209; // r8
  __int64 v210; // r9
  __int64 (*v211)(void); // rax
  __int64 (*v212)(void); // rax
  __int64 v213; // rdx
  __int64 v214; // rcx
  __int64 v215; // r8
  __int64 v216; // r9
  __int64 (*v217)(void); // rax
  void (__fastcall *v218)(__int64); // rax
  __int64 v219; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-1E8h]
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-1E8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-1E0h]
  __int64 v224; // [rsp+30h] [rbp-1D8h]
  __int64 v225; // [rsp+38h] [rbp-1D0h]
  _DWORD *v226; // [rsp+40h] [rbp-1C8h]
  _QWORD *v227; // [rsp+48h] [rbp-1C0h]
  struct _EPROCESS *Process; // [rsp+50h] [rbp-1B8h]
  HANDLE Handle; // [rsp+58h] [rbp-1B0h] BYREF
  struct tagQ *v230; // [rsp+60h] [rbp-1A8h]
  _QWORD *v231; // [rsp+68h] [rbp-1A0h]
  HANDLE v232; // [rsp+70h] [rbp-198h] BYREF
  _NT_TIB *Self; // [rsp+78h] [rbp-190h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+80h] [rbp-188h] BYREF
  void (__fastcall *v235)(char *); // [rsp+90h] [rbp-178h]
  char v236[8]; // [rsp+98h] [rbp-170h] BYREF
  __int64 v237; // [rsp+A0h] [rbp-168h]
  _QWORD v238[10]; // [rsp+B0h] [rbp-158h] BYREF
  PVOID Object; // [rsp+100h] [rbp-108h] BYREF
  PVOID v240; // [rsp+108h] [rbp-100h] BYREF
  ULONG_PTR v241; // [rsp+110h] [rbp-F8h]
  ULONG_PTR v242[3]; // [rsp+118h] [rbp-F0h] BYREF
  _QWORD v243[2]; // [rsp+130h] [rbp-D8h] BYREF
  _QWORD v244[2]; // [rsp+140h] [rbp-C8h] BYREF
  _QWORD v245[2]; // [rsp+150h] [rbp-B8h] BYREF
  _QWORD v246[2]; // [rsp+160h] [rbp-A8h] BYREF
  char v247[8]; // [rsp+170h] [rbp-98h] BYREF
  __int64 v248; // [rsp+178h] [rbp-90h]
  __int128 v249; // [rsp+180h] [rbp-88h] BYREF
  __int128 v250; // [rsp+190h] [rbp-78h]
  __int128 v251; // [rsp+1A0h] [rbp-68h]
  int v252; // [rsp+218h] [rbp+10h] BYREF
  __int64 ProcessPeb; // [rsp+220h] [rbp+18h]
  _QWORD *v254; // [rsp+228h] [rbp+20h]

  ThreadProcess = PsGetThreadProcess(Thread);
  Process = ThreadProcess;
  memset(v238, 0, 0x48uLL);
  v226 = 0LL;
  Handle = 0LL;
  v232 = 0LL;
  Self = KeGetPcr()->NtTib.Self;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)v242);
  v241 = 0LL;
  v249 = 0LL;
  v250 = 0LL;
  v251 = 0LL;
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
        v227 = *(_QWORD **)(ProcessPeb + 32);
        v231 = v238;
        v238[0] = v227[4];
        v238[1] = v227[5];
        v238[2] = v227[17];
        v238[3] = v227[18];
        v238[4] = *(_QWORD *)((char *)v227 + 164);
        v13 = (unsigned int *)(v227 + 24);
        if ( (unsigned __int64)(v227 + 24) >= MmUserProbeAddress )
        {
          v13 = (unsigned int *)MmUserProbeAddress;
        }
        v14 = *v13;
        LODWORD(ProcessPeb) = v14;
        LODWORD(v238[5]) = v14;
        v15 = (const void *)*((_QWORD *)v13 + 1);
        v238[6] = v15;
        if ( !(_WORD)v14 )
        {
          v238[6] = 0LL;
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
          v241 = v17;
          v238[6] = v17;
          if ( !v17 )
          {
            ExRaiseStatus(STATUS_NO_MEMORY);
          }
          if ( v235 != (void (__fastcall *)(char *))-1LL )
          {
            v18 = PtiCurrent();
            KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v17, (ULONG_PTR)v18);
          }
          v19 = PtiCurrent();
          BugCheckParameter2[0] = *((_QWORD *)v19 + 48);
          *((_QWORD *)v19 + 48) = BugCheckParameter2;
          BugCheckParameter2[1] = v17;
          v235 = GreDeleteFastMutex;
          memmove((void *)v238[6], v15, LOWORD(v238[5]));
LABEL_29:
          v20 = (unsigned int *)(v227 + 26);
          if ( (unsigned __int64)(v227 + 26) >= MmUserProbeAddress )
          {
            v20 = (unsigned int *)MmUserProbeAddress;
          }
          v21 = *v20;
          LODWORD(ProcessPeb) = v21;
          LODWORD(v238[7]) = v21;
          v22 = *((_QWORD *)v20 + 1);
          v238[8] = v22;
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
                  LODWORD(v254) = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1270);
                }
              }
              v40 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 15288);
              v243[0] = v11 + 480;
              v243[1] = v40;
              v41 = v243;
              goto LABEL_58;
            }
            if ( !*(_QWORD *)(W32GetUserSessionState(v34, v33) + 15256) )
            {
              if ( *(_QWORD *)(W32GetUserSessionState(v43, v42) + 15288) )
              {
                v46 = *(_QWORD *)(W32GetUserSessionState(v45, v44) + 15288);
                v244[0] = W32GetUserSessionState(v48, v47) + 15256;
                v244[1] = v46;
                v49 = 1LL;
                v50 = v244;
              }
              else
              {
                if ( !*(_QWORD *)(W32GetUserSessionState(v45, v44) + 15736) )
                {
                  goto LABEL_54;
                }
                v51 = *(_QWORD *)(W32GetUserSessionState(v43, v42) + 15736);
                v245[0] = W32GetUserSessionState(v53, v52) + 15256;
                v245[1] = v51;
                v49 = 0LL;
                v50 = v245;
              }
              HMAssignmentLock((__int64)v50, v49);
            }
LABEL_54:
            if ( *(_QWORD *)(W32GetUserSessionState(v43, v42) + 15256) )
            {
              v56 = W32GetUserSessionState(v55, v54);
              if ( (*(_BYTE *)(HMPheFromObject(*(int **)(v56 + 15256), v57, v58) + 25) & 1) != 0 )
              {
                LODWORD(v254) = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1288);
              }
            }
            v59 = *(_QWORD *)(W32GetUserSessionState(v55, v54) + 15256);
            v246[0] = v11 + 480;
            v246[1] = v59;
            v41 = v246;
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
              v118 = 0LL;
              goto LABEL_235;
            }
            v254 = (_QWORD *)(v11 + 1728);
            LOBYTE(v225) = 0;
            LODWORD(v224) = 2;
            LODWORD(HandleInformation) = 512;
            LODWORD(BugCheckParameter4) = 0;
            Event = ObDuplicateObject(
                      (__int64)Process,
                      (__int64)*v81,
                      (__int64)Process,
                      v11 + 1728,
                      BugCheckParameter4,
                      (__int64)HandleInformation,
                      v224,
                      v225);
            if ( Event < 0 )
            {
              *v254 = 0LL;
              goto LABEL_234;
            }
            Event = InitializeThreadInfoIocp(Process, (HANDLE *)v11);
            if ( Event < 0 )
            {
              goto LABEL_234;
            }
            v85 = *(_DWORD *)(v25 + 12);
            v86 = 0x4000LL;
            LODWORD(v254) = v85 & 0x4000;
            *(_DWORD *)(v25 + 12) = v85 | 0x4000;
            if ( !*(_DWORD *)(v25 + 776) && LODWORD(v238[4]) )
            {
              *(_DWORD *)(v25 + 776) = 28;
              *(_QWORD *)(v25 + 780) = v238[2];
              *(_QWORD *)(v25 + 788) = v238[3];
              *(_DWORD *)(v25 + 796) = v238[4];
              *(_WORD *)(v25 + 800) = WORD2(v238[4]);
            }
            if ( (v85 & 0x4000) == 0 )
            {
              if ( (v238[4] & 0x200) != 0 )
              {
                v87 = v238[0];
              }
              else
              {
                v87 = LOWORD(v238[7]) ? ParseReserved((const wchar_t *)v238[8], (const unsigned __int16 *)0x4000) : 0;
              }
              *(_DWORD *)(v25 + 692) = v87;
              if ( (v231[4] & 0x400) != 0 )
              {
                v88 = v231[1];
                if ( HMValidateSharedHandle(v88, v86) )
                {
                  *(_QWORD *)(v25 + 696) = v88;
                }
              }
            }
            if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
            {
              v90 = tagQ::Alloc((const struct tagTHREADINFO *)v11, v89);
            }
            else
            {
              v90 = (struct tagQ *)AllocQueue(0LL, 0LL);
            }
            v91 = v90;
            v230 = v90;
            if ( !v90 )
            {
              Event = -1073741801;
              goto LABEL_234;
            }
            tagTHREADINFO::AssignQueue((tagTHREADINFO *)v11, v90);
            *((_QWORD *)v91 + 15) = v11;
            *((_QWORD *)v91 + 14) = v11;
            ApiSetEditionUpdateRawMouseMode((__int64)v91, v92, v93, v94);
            if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
            {
              tagQ::InitUIPIFromThread(v91, (const struct tagTHREADINFO *)v11);
            }
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 536), 0, 0) & 0xC) != 0
              || !*(_QWORD *)(W32GetUserSessionState(v96, v95) + 51032) )
            {
              *(_QWORD *)(v11 + 1376) |= 0x10uLL;
              if ( (int)IsEditionSetProcessWindowStationAtProcessInitSupported(v96, v95, v97, v98) >= 0 )
              {
                Event = ApiSetEditionSetProcessWindowStationAtProcessInit(
                          (__int64)(v231 + 5),
                          v231[4] & 0x40000000,
                          v139,
                          v140);
                if ( Event < 0 )
                {
                  goto LABEL_234;
                }
                *(_DWORD *)(v25 + 12) |= 0x40010u;
              }
              if ( (int)IsEditionSetThreadDesktopAtThreadInitSupported(v138, v137, v139, v140) >= 0
                && (int)IsEditionSetThreadDesktopAtThreadInitSupported(v142, v141, v143, v144) >= 0 )
              {
                v149 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v146, v145, v147, v148) + 48) + 992LL);
                if ( v149 )
                {
                  v149();
                }
              }
            }
            else
            {
              v100 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v96, v95, v97, v98) + 48);
              v102 = *(__int64 (**)(void))(v100 + 1128);
              if ( v102 )
              {
                Event = v102();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0
                || (Event = xxxResolveDesktop(
                              (__int64)v231,
                              (__int64)(v231 + 5),
                              (__int64)&v232,
                              v231[4] & 0x40000000,
                              (__int64)&Handle),
                    Event < 0) )
              {
                if ( Event == -1073741205 )
                {
                  UserSessionSwitchLeaveCritWithNonPaged(v100, v99, v101);
                  ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_DLL_INIT_FAILED_LOGOFF);
                  v106 = W32GetUserSessionState(v105, v104);
                  v107 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                           (struct _FAST_ERESOURCE **)v106,
                           1,
                           0,
                           (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
                  *(_QWORD *)(v106 + 16) = v107;
                  if ( v107 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v107) )
                  {
                    DestroySharedUserCritDeferredUnlockList(v106 + 20872, v108, v109);
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v106 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v106 + 20912));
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
                      v111,
                      CurrentProcessId,
                      BugCheckParameter4a);
                  }
                  Event = -1073741502;
                }
                goto LABEL_234;
              }
              v112 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v100, v99, v101, v103) + 48) + 1144LL);
              if ( v112 )
              {
                Event = v112();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0 )
              {
                goto LABEL_134;
              }
              AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v247, v113, v114);
              Event = xxxSetProcessWindowStation((__int64)v232, v115, v116, v117);
              if ( v247[0] )
              {
                --*(_DWORD *)(v248 + 28);
              }
              if ( Event < 0 )
              {
LABEL_134:
                CloseProtectedHandle(Handle);
                CloseProtectedHandle(v232);
                Handle = 0LL;
                v232 = 0LL;
                goto LABEL_234;
              }
              v240 = 0LL;
              Event = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &v240, 0LL);
              v118 = v240;
              v226 = v240;
              if ( Event < 0 )
              {
LABEL_235:
                if ( v118 )
                {
                  Win32RawLockedItemBase<tagDESKTOP,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
                    (ULONG_PTR)v242,
                    0);
                }
                if ( v241 )
                {
                  Win32RawLockedItemBase<void,&void Win32FreePool(void *),1,1,1>::UnlockWorker(
                    (ULONG_PTR)BugCheckParameter2,
                    0);
                }
                xxxDestroyThreadInfo();
LABEL_229:
                Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v242);
                Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
                return (unsigned int)Event;
              }
              v119 = v240;
              Win32RawLockedNtObject<tagDESKTOP>::ManualLock(v242, (ULONG_PTR)v240);
              ObfDereferenceObject(v119);
              LODWORD(v250) = 1;
              *((_QWORD *)&v250 + 1) = PsGetCurrentProcess(v121, v120, v122, v123);
              *(_QWORD *)&v251 = v119;
              *((_QWORD *)&v251 + 1) = 0x100000000LL;
              v129 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v125, v124, v126, v127) + 48);
              v132 = *(__int64 (**)(void))(v129 + 1160);
              if ( v132 )
              {
                Event = v132();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0 )
              {
                goto LABEL_162;
              }
              v134 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v129, v128, v130, v131) + 48);
              v135 = *(__int64 (__fastcall **)(__int128 *))(v134 + 1168);
              Event = v135 ? v135(&v249) : -1073741637;
              if ( Event < 0 )
              {
                goto LABEL_162;
              }
              if ( !*(_QWORD *)(v25 + 392) )
              {
                v136 = *(HANDLE *)(W32GetUserSessionState(v134, v133) + 51056);
                if ( PsGetProcessId(Process) != v136 )
                {
                  LockObjectAssignment((void **)(v25 + 352), v226);
                  *(_QWORD *)(v25 + 392) = Handle;
                }
              }
            }
            if ( (unsigned int)InitClientInfo(v11) )
            {
              AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v236, v150, v151);
              v156 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v153, v152, v154, v155) + 48) + 1176LL);
              if ( v156 )
              {
                Event = v156();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0 || (Event = zzzSetDesktop(v11, (__int64)v226, (__int64)Handle, v157), Event < 0) )
              {
                if ( v236[0] )
                {
                  --*(_DWORD *)(v237 + 28);
                  v237 = 0LL;
                }
                goto LABEL_162;
              }
              if ( v236[0] )
              {
                --*(_DWORD *)(v237 + 28);
              }
              W32GetUserSessionState(v159, v158);
              if ( *((int *)v231 + 8) < 0 )
              {
                if ( (_DWORD)v254 )
                {
LABEL_170:
                  _InterlockedOr((volatile signed __int32 *)(v11 + 536), 0x2000000u);
                  goto LABEL_171;
                }
                if ( *(_QWORD *)(W32GetUserSessionState(v161, v160) + 51056) )
                {
                  v164 = *(_QWORD *)(W32GetUserSessionState(v161, v160) + 51056);
                  if ( PsGetProcessInheritedFromUniqueProcessId((__int64)Process) == v164 )
                  {
                    *(_QWORD *)(W32GetUserSessionState(v161, v160) + 50336) = v25;
                    v167 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v166, v165) + 21056) + 4960LL);
                    *(_QWORD *)(W32GetUserSessionState(v169, v168) + 37408) = v167;
                    *(_DWORD *)(v25 + 12) |= 0x200000u;
                    EtwTraceScreenSaverProcessEvent(1LL, v170, v171);
                    ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(*(_QWORD *)(v11 + 464), 1LL, 8LL);
                    *(_DWORD *)(v25 + 12) |= 0x400000u;
                    goto LABEL_170;
                  }
                }
                *((_DWORD *)v231 + 8) &= ~0x80000000;
              }
LABEL_171:
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 536), 0, 0) & 0xC) == 0
                && !(_DWORD)v254 )
              {
                if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
                {
                  CWinEventNoopDeferral::CWinEventNoopDeferral((CWinEventNoopDeferral *)&v252, v172);
                  ProcessWin32Process = PsGetProcessWin32Process((__int64)Process);
                  v179 = ProcessWin32Process;
                  if ( ProcessWin32Process )
                  {
                    v176 = -*(_QWORD *)ProcessWin32Process;
                    v175 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
                    v179 = v175 & ProcessWin32Process;
                  }
                  v180 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                 v176,
                                                                                 v175,
                                                                                 v177,
                                                                                 v178)
                                                                             + 48)
                                                                 + 1048LL);
                  if ( v180 )
                  {
                    v180(v179, 5000LL);
                  }
                  CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)&v252, v181);
                }
                else
                {
                  v184 = W32GetUserSessionState(v173, v172);
                  ++*(_DWORD *)(v184 + 58088);
                  if ( (int)IszzzCalcStartCursorHideSupported(v186, v185, v187, v188) >= 0 )
                  {
                    v191 = PsGetProcessWin32Process((__int64)Process);
                    if ( v191 )
                    {
                      v191 &= -(__int64)(*(_QWORD *)v191 != 0LL);
                    }
                    zzzCalcStartCursorHide(v191, 5000LL, v192, v193);
                  }
                  if ( !*(_DWORD *)(W32GetUserSessionState(v190, v189) + 58088) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1739);
                  }
                  v196 = W32GetUserSessionState(v195, v194);
                  --*(_DWORD *)(v196 + 58088);
                }
                if ( *(_QWORD *)(W32GetUserSessionState(v183, v182) + 51032) && !*(_QWORD *)(v25 + 664) )
                {
                  UserSetLastError(1003);
LABEL_190:
                  Event = -1073741823;
                  goto LABEL_162;
                }
              }
              ApiSetEditionInitInputHangInfo(v161, v160, v162, v163);
              if ( *(_QWORD *)(v11 + 472) )
              {
                SetUnavailableInputSource((_DWORD *)v230 + 68);
              }
              if ( (*(_DWORD *)(v25 + 12) & 0x20000) != 0 )
              {
                _InterlockedOr((volatile signed __int32 *)(v11 + 536), 0x4000u);
              }
              _InterlockedOr((volatile signed __int32 *)(v11 + 536), 0x1000000u);
              if ( (*(_DWORD *)(v25 + 12) & 0x140) == 0
                && (*(_BYTE *)(v25 + 808) & 0x30) != 0x10
                && ((v199 = *(_QWORD *)(W32GetUserSessionState(v198, v197) + 20080)) != 0
                 && *(_QWORD *)(v199 + 464) == v25
                 || (unsigned int)LastWokenThread::Test(v25, 0) == 3) )
              {
                tagTHREADINFO::SetForegroundActivate(v11, 1);
              }
              v201 = *(_QWORD *)(W32GetUserSessionState(v198, v197) + 21056);
              if ( (*(_DWORD *)v201 & 4) != 0 )
              {
                v201 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v201, v200, v202, v203) + 48);
                v204 = *(__int64 (**)(void))(v201 + 1232);
                v205 = v204 ? v204() : -1073741637;
                if ( v205 >= 0 )
                {
                  v201 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v201, v200, v202, v203) + 48);
                  v206 = *(void (__fastcall **)(_QWORD))(v201 + 1240);
                  if ( v206 )
                  {
                    v206(0LL);
                  }
                }
              }
              if ( !(_DWORD)ProcessPeb )
              {
                v208 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v201, v200, v202, v203) + 48);
                v211 = *(__int64 (**)(void))(v208 + 1248);
                Event = v211 ? v211() : -1073741637;
                if ( Event < 0 )
                {
                  goto LABEL_162;
                }
                v201 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v208, v207, v209, v210) + 48);
                v212 = *(__int64 (**)(void))(v201 + 1256);
                Event = v212 ? v212() : -1073741637;
                if ( Event < 0 )
                {
                  goto LABEL_162;
                }
              }
              if ( !(_DWORD)v254 && (*(_DWORD *)(v25 + 12) & 1) == 0 )
              {
                v214 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v201, v200, v202, v203) + 48);
                v217 = *(__int64 (**)(void))(v214 + 1264);
                if ( v217 )
                {
                  v71 = v217();
                }
                if ( v71 >= 0 )
                {
                  v218 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                        v214,
                                                                        v213,
                                                                        v215,
                                                                        v216)
                                                                    + 48)
                                                        + 1272LL);
                  if ( v218 )
                  {
                    v218(7LL);
                  }
                }
              }
              if ( v226 )
              {
                if ( (v226[12] & 8) != 0 )
                {
                  goto LABEL_190;
                }
                Win32RawLockedItemBase<tagDESKTOP,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
                  (ULONG_PTR)v242,
                  0);
              }
              v219 = *(_QWORD *)(v11 + 1376);
              if ( (v219 & 1) != 0 )
              {
                *(_QWORD *)(v11 + 1376) = v219 & 0xFFFFFFFFFFFFFFFEuLL;
              }
              goto LABEL_229;
            }
LABEL_162:
            v118 = v226;
            goto LABEL_235;
          }
          LODWORD(ProcessPeb) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1229);
LABEL_232:
          ExRaiseAccessViolation();
        }
        v252 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1206);
LABEL_26:
        ExRaiseAccessViolation();
      }
    }
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v242);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  return 3221225738LL;
}
