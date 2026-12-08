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
  __int64 v61; // rcx
  __int64 ProcessSectionBaseAddress; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 (*v65)(void); // rax
  int v66; // eax
  int v67; // r12d
  void (*v68)(void); // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 (*v71)(void); // rax
  int v72; // eax
  __int64 (__fastcall *v73)(__int64); // rax
  HANDLE *v75; // rbx
  int Event; // edi
  HANDLE v77; // rcx
  int v78; // edx
  int v79; // eax
  __int64 v80; // rdx
  int v81; // eax
  __int64 v82; // rbx
  __int64 v83; // rdx
  struct tagQ *v84; // rax
  tagQ *v85; // rbx
  __int64 v86; // rdx
  __int64 v87; // r8
  __int64 v88; // r9
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // r9
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // r8
  __int64 (*v96)(void); // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rbx
  __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // r8
  int CurrentProcessId; // eax
  __int64 v104; // r8
  __int64 (*v105)(void); // rax
  __int64 v106; // rdx
  __int64 v107; // r8
  __int64 v108; // rdx
  __int64 v109; // r8
  __int64 v110; // r9
  PVOID v111; // rax
  PVOID v112; // rdi
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // r8
  __int64 v116; // r9
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 (*v121)(void); // rax
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 (__fastcall *v124)(__int128 *); // rax
  HANDLE v125; // rbx
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // r8
  __int64 v129; // r9
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // r8
  __int64 v133; // r9
  __int64 v134; // rdx
  __int64 v135; // rcx
  void (*v136)(void); // rax
  __int64 v137; // rdx
  __int64 v138; // r8
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 (*v141)(void); // rax
  __int64 v142; // r9
  __int64 v143; // rdx
  __int64 v144; // rcx
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // r8
  __int64 v148; // r9
  __int64 v149; // rbx
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // rbx
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // rdx
  __int64 v156; // r8
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 ProcessWin32Process; // rax
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // rbx
  void (__fastcall *v163)(__int64, __int64); // rax
  __int64 v164; // rdx
  __int64 v165; // rdx
  __int64 v166; // rcx
  __int64 v167; // rax
  __int64 v168; // rdx
  __int64 v169; // rcx
  __int64 v170; // r8
  __int64 v171; // r9
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // rax
  __int64 v175; // r8
  __int64 v176; // r9
  __int64 v177; // rdx
  __int64 v178; // rcx
  __int64 v179; // rax
  __int64 v180; // rdx
  __int64 v181; // rcx
  __int64 v182; // rcx
  __int64 v183; // rdx
  __int64 v184; // rcx
  __int64 (*v185)(void); // rax
  int v186; // eax
  void (__fastcall *v187)(_QWORD); // rax
  __int64 v188; // rdx
  __int64 v189; // rcx
  __int64 (*v190)(void); // rax
  __int64 (*v191)(void); // rax
  __int64 v192; // rdx
  __int64 v193; // rcx
  __int64 (*v194)(void); // rax
  void (__fastcall *v195)(__int64); // rax
  __int64 v196; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-1E8h]
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-1E8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-1E0h]
  __int64 v201; // [rsp+30h] [rbp-1D8h]
  __int64 v202; // [rsp+38h] [rbp-1D0h]
  _DWORD *v203; // [rsp+40h] [rbp-1C8h]
  _QWORD *v204; // [rsp+48h] [rbp-1C0h]
  struct _EPROCESS *Process; // [rsp+50h] [rbp-1B8h]
  HANDLE Handle; // [rsp+58h] [rbp-1B0h] BYREF
  struct tagQ *v207; // [rsp+60h] [rbp-1A8h]
  _QWORD *v208; // [rsp+68h] [rbp-1A0h]
  HANDLE v209; // [rsp+70h] [rbp-198h] BYREF
  _NT_TIB *Self; // [rsp+78h] [rbp-190h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+80h] [rbp-188h] BYREF
  void (__fastcall *v212)(char *); // [rsp+90h] [rbp-178h]
  char v213[8]; // [rsp+98h] [rbp-170h] BYREF
  __int64 v214; // [rsp+A0h] [rbp-168h]
  _QWORD v215[10]; // [rsp+B0h] [rbp-158h] BYREF
  PVOID Object; // [rsp+100h] [rbp-108h] BYREF
  PVOID v217; // [rsp+108h] [rbp-100h] BYREF
  ULONG_PTR v218; // [rsp+110h] [rbp-F8h]
  ULONG_PTR v219[3]; // [rsp+118h] [rbp-F0h] BYREF
  _QWORD v220[2]; // [rsp+130h] [rbp-D8h] BYREF
  _QWORD v221[2]; // [rsp+140h] [rbp-C8h] BYREF
  _QWORD v222[2]; // [rsp+150h] [rbp-B8h] BYREF
  _QWORD v223[2]; // [rsp+160h] [rbp-A8h] BYREF
  char v224[8]; // [rsp+170h] [rbp-98h] BYREF
  __int64 v225; // [rsp+178h] [rbp-90h]
  __int128 v226; // [rsp+180h] [rbp-88h] BYREF
  __int128 v227; // [rsp+190h] [rbp-78h]
  __int128 v228; // [rsp+1A0h] [rbp-68h]
  int v229; // [rsp+218h] [rbp+10h] BYREF
  __int64 ProcessPeb; // [rsp+220h] [rbp+18h]
  _QWORD *v231; // [rsp+228h] [rbp+20h]

  ThreadProcess = PsGetThreadProcess(Thread);
  Process = ThreadProcess;
  memset(v215, 0, 0x48uLL);
  v203 = 0LL;
  Handle = 0LL;
  v209 = 0LL;
  Self = KeGetPcr()->NtTib.Self;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)v219);
  v218 = 0LL;
  v226 = 0LL;
  v227 = 0LL;
  v228 = 0LL;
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
        v204 = *(_QWORD **)(ProcessPeb + 32);
        v208 = v215;
        v215[0] = v204[4];
        v215[1] = v204[5];
        v215[2] = v204[17];
        v215[3] = v204[18];
        v215[4] = *(_QWORD *)((char *)v204 + 164);
        v13 = (unsigned int *)(v204 + 24);
        if ( (unsigned __int64)(v204 + 24) >= MmUserProbeAddress )
        {
          v13 = (unsigned int *)MmUserProbeAddress;
        }
        v14 = *v13;
        LODWORD(ProcessPeb) = v14;
        LODWORD(v215[5]) = v14;
        v15 = (const void *)*((_QWORD *)v13 + 1);
        v215[6] = v15;
        if ( !(_WORD)v14 )
        {
          v215[6] = 0LL;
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
          v218 = v17;
          v215[6] = v17;
          if ( !v17 )
          {
            ExRaiseStatus(STATUS_NO_MEMORY);
          }
          if ( v212 != (void (__fastcall *)(char *))-1LL )
          {
            v18 = PtiCurrent();
            KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v17, (ULONG_PTR)v18);
          }
          v19 = PtiCurrent();
          BugCheckParameter2[0] = *((_QWORD *)v19 + 48);
          *((_QWORD *)v19 + 48) = BugCheckParameter2;
          BugCheckParameter2[1] = v17;
          v212 = GreDeleteFastMutex;
          memmove((void *)v215[6], v15, LOWORD(v215[5]));
LABEL_29:
          v20 = (unsigned int *)(v204 + 26);
          if ( (unsigned __int64)(v204 + 26) >= MmUserProbeAddress )
          {
            v20 = (unsigned int *)MmUserProbeAddress;
          }
          v21 = *v20;
          LODWORD(ProcessPeb) = v21;
          LODWORD(v215[7]) = v21;
          v22 = *((_QWORD *)v20 + 1);
          v215[8] = v22;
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
                  LODWORD(v231) = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1270);
                }
              }
              v40 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 15288);
              v220[0] = v11 + 480;
              v220[1] = v40;
              v41 = v220;
              goto LABEL_58;
            }
            if ( !*(_QWORD *)(W32GetUserSessionState(v34, v33) + 15256) )
            {
              if ( *(_QWORD *)(W32GetUserSessionState(v43, v42) + 15288) )
              {
                v46 = *(_QWORD *)(W32GetUserSessionState(v45, v44) + 15288);
                v221[0] = W32GetUserSessionState(v48, v47) + 15256;
                v221[1] = v46;
                v49 = 1LL;
                v50 = v221;
              }
              else
              {
                if ( !*(_QWORD *)(W32GetUserSessionState(v45, v44) + 15736) )
                {
                  goto LABEL_54;
                }
                v51 = *(_QWORD *)(W32GetUserSessionState(v43, v42) + 15736);
                v222[0] = W32GetUserSessionState(v53, v52) + 15256;
                v222[1] = v51;
                v49 = 0LL;
                v50 = v222;
              }
              HMAssignmentLock((__int64)v50, v49);
            }
LABEL_54:
            if ( *(_QWORD *)(W32GetUserSessionState(v43, v42) + 15256) )
            {
              v56 = W32GetUserSessionState(v55, v54);
              if ( (*(_BYTE *)(HMPheFromObject(*(int **)(v56 + 15256), v57, v58) + 25) & 1) != 0 )
              {
                LODWORD(v231) = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1288);
              }
            }
            v59 = *(_QWORD *)(W32GetUserSessionState(v55, v54) + 15256);
            v223[0] = v11 + 480;
            v223[1] = v59;
            v41 = v223;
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
            v61 = *(unsigned int *)(v11 + 404);
            *(_QWORD *)(*(_QWORD *)(v11 + 528) + 240LL) = (unsigned int)v61;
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
            v64 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v61, v60) + 48);
            v65 = *(__int64 (**)(void))(v64 + 1080);
            if ( v65 )
            {
              v66 = v65();
              v67 = -1073741637;
            }
            else
            {
              v67 = -1073741637;
              v66 = -1073741637;
            }
            if ( v66 >= 0 )
            {
              v64 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v64, v63) + 48);
              v68 = *(void (**)(void))(v64 + 1088);
              if ( v68 )
              {
                v68();
              }
            }
            LODWORD(ProcessPeb) = ProcessPeb & 0xC;
            if ( !(_DWORD)ProcessPeb )
            {
              v70 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v64, v63) + 48);
              v71 = *(__int64 (**)(void))(v70 + 1096);
              v72 = v71 ? v71() : -1073741637;
              if ( v72 >= 0 )
              {
                v73 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v70, v69) + 48)
                                                        + 1104LL);
                if ( v73 ? v73(v11) : 0 )
                {
                  *(_DWORD *)(v25 + 12) |= 0x1000000u;
                }
              }
            }
            v75 = (HANDLE *)(v11 + 768);
            Event = ZwCreateEvent((PHANDLE)(v11 + 768), 0x1F0003u, 0LL, SynchronizationEvent, 0);
            if ( Event >= 0 )
            {
              v77 = *v75;
              Object = 0LL;
              Event = ObReferenceObjectByHandle(v77, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
              *(_QWORD *)(v11 + 776) = Object;
              if ( Event < 0 )
              {
                if ( Event != -1073741816 )
                {
                  ObCloseHandle(*v75, 1);
                }
              }
              else
              {
                Event = ProtectHandle(*v75, v78, (_OBJECT_TYPE *)ExEventObjectType, 1);
              }
            }
            if ( Event < 0 )
            {
              *v75 = 0LL;
LABEL_234:
              v111 = 0LL;
              goto LABEL_235;
            }
            v231 = (_QWORD *)(v11 + 1728);
            LOBYTE(v202) = 0;
            LODWORD(v201) = 2;
            LODWORD(HandleInformation) = 512;
            LODWORD(BugCheckParameter4) = 0;
            Event = ObDuplicateObject(
                      (__int64)Process,
                      (__int64)*v75,
                      (__int64)Process,
                      v11 + 1728,
                      BugCheckParameter4,
                      (__int64)HandleInformation,
                      v201,
                      v202);
            if ( Event < 0 )
            {
              *v231 = 0LL;
              goto LABEL_234;
            }
            Event = InitializeThreadInfoIocp(Process, (HANDLE *)v11);
            if ( Event < 0 )
            {
              goto LABEL_234;
            }
            v79 = *(_DWORD *)(v25 + 12);
            v80 = 0x4000LL;
            LODWORD(v231) = v79 & 0x4000;
            *(_DWORD *)(v25 + 12) = v79 | 0x4000;
            if ( !*(_DWORD *)(v25 + 776) && LODWORD(v215[4]) )
            {
              *(_DWORD *)(v25 + 776) = 28;
              *(_QWORD *)(v25 + 780) = v215[2];
              *(_QWORD *)(v25 + 788) = v215[3];
              *(_DWORD *)(v25 + 796) = v215[4];
              *(_WORD *)(v25 + 800) = WORD2(v215[4]);
            }
            if ( (v79 & 0x4000) == 0 )
            {
              if ( (v215[4] & 0x200) != 0 )
              {
                v81 = v215[0];
              }
              else
              {
                v81 = LOWORD(v215[7]) ? ParseReserved((const wchar_t *)v215[8], (const unsigned __int16 *)0x4000) : 0;
              }
              *(_DWORD *)(v25 + 692) = v81;
              if ( (v208[4] & 0x400) != 0 )
              {
                v82 = v208[1];
                if ( HMValidateSharedHandle(v82, v80) )
                {
                  *(_QWORD *)(v25 + 696) = v82;
                }
              }
            }
            if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
            {
              v84 = tagQ::Alloc((const struct tagTHREADINFO *)v11, v83);
            }
            else
            {
              v84 = (struct tagQ *)AllocQueue(0LL, 0LL);
            }
            v85 = v84;
            v207 = v84;
            if ( !v84 )
            {
              Event = -1073741801;
              goto LABEL_234;
            }
            tagTHREADINFO::AssignQueue((tagTHREADINFO *)v11, v84);
            *((_QWORD *)v85 + 15) = v11;
            *((_QWORD *)v85 + 14) = v11;
            ApiSetEditionUpdateRawMouseMode((__int64)v85, v86, v87, v88);
            if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
            {
              tagQ::InitUIPIFromThread(v85, (const struct tagTHREADINFO *)v11);
            }
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 536), 0, 0) & 0xC) != 0
              || !*(_QWORD *)(W32GetUserSessionState(v90, v89) + 51032) )
            {
              *(_QWORD *)(v11 + 1376) |= 0x10uLL;
              if ( (int)IsEditionSetProcessWindowStationAtProcessInitSupported(v90, v89, v91, v92) >= 0 )
              {
                Event = ApiSetEditionSetProcessWindowStationAtProcessInit(
                          (__int64)(v208 + 5),
                          v208[4] & 0x40000000,
                          v128,
                          v129);
                if ( Event < 0 )
                {
                  goto LABEL_234;
                }
                *(_DWORD *)(v25 + 12) |= 0x40010u;
              }
              if ( (int)IsEditionSetThreadDesktopAtThreadInitSupported(v127, v126, v128, v129) >= 0
                && (int)IsEditionSetThreadDesktopAtThreadInitSupported(v131, v130, v132, v133) >= 0 )
              {
                v136 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v135, v134) + 48) + 992LL);
                if ( v136 )
                {
                  v136();
                }
              }
            }
            else
            {
              v94 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v90, v89) + 48);
              v96 = *(__int64 (**)(void))(v94 + 1128);
              if ( v96 )
              {
                Event = v96();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0
                || (Event = xxxResolveDesktop(
                              (__int64)v208,
                              (__int64)(v208 + 5),
                              (__int64)&v209,
                              v208[4] & 0x40000000,
                              (__int64)&Handle),
                    Event < 0) )
              {
                if ( Event == -1073741205 )
                {
                  UserSessionSwitchLeaveCritWithNonPaged(v94, v93, v95);
                  ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_DLL_INIT_FAILED_LOGOFF);
                  v99 = W32GetUserSessionState(v98, v97);
                  v100 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                           (struct _FAST_ERESOURCE **)v99,
                           1,
                           0,
                           (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
                  *(_QWORD *)(v99 + 16) = v100;
                  if ( v100 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v100) )
                  {
                    DestroySharedUserCritDeferredUnlockList(v99 + 20872, v101, v102);
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v99 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v99 + 20912));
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
                      v104,
                      CurrentProcessId,
                      BugCheckParameter4a);
                  }
                  Event = -1073741502;
                }
                goto LABEL_234;
              }
              v105 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v94, v93) + 48) + 1144LL);
              if ( v105 )
              {
                Event = v105();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0 )
              {
                goto LABEL_134;
              }
              AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v224, v106, v107);
              Event = xxxSetProcessWindowStation((__int64)v209, v108, v109, v110);
              if ( v224[0] )
              {
                --*(_DWORD *)(v225 + 28);
              }
              if ( Event < 0 )
              {
LABEL_134:
                CloseProtectedHandle(Handle);
                CloseProtectedHandle(v209);
                Handle = 0LL;
                v209 = 0LL;
                goto LABEL_234;
              }
              v217 = 0LL;
              Event = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &v217, 0LL);
              v111 = v217;
              v203 = v217;
              if ( Event < 0 )
              {
LABEL_235:
                if ( v111 )
                {
                  Win32RawLockedItemBase<tagDESKTOP,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
                    (ULONG_PTR)v219,
                    0);
                }
                if ( v218 )
                {
                  Win32RawLockedItemBase<void,&void Win32FreePool(void *),1,1,1>::UnlockWorker(
                    (ULONG_PTR)BugCheckParameter2,
                    0);
                }
                xxxDestroyThreadInfo();
LABEL_229:
                Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v219);
                Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
                return (unsigned int)Event;
              }
              v112 = v217;
              Win32RawLockedNtObject<tagDESKTOP>::ManualLock(v219, (ULONG_PTR)v217);
              ObfDereferenceObject(v112);
              LODWORD(v227) = 1;
              *((_QWORD *)&v227 + 1) = PsGetCurrentProcess(v114, v113, v115, v116);
              *(_QWORD *)&v228 = v112;
              *((_QWORD *)&v228 + 1) = 0x100000000LL;
              v120 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v118, v117) + 48);
              v121 = *(__int64 (**)(void))(v120 + 1160);
              if ( v121 )
              {
                Event = v121();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0 )
              {
                goto LABEL_162;
              }
              v123 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v120, v119) + 48);
              v124 = *(__int64 (__fastcall **)(__int128 *))(v123 + 1168);
              Event = v124 ? v124(&v226) : -1073741637;
              if ( Event < 0 )
              {
                goto LABEL_162;
              }
              if ( !*(_QWORD *)(v25 + 392) )
              {
                v125 = *(HANDLE *)(W32GetUserSessionState(v123, v122) + 51056);
                if ( PsGetProcessId(Process) != v125 )
                {
                  LockObjectAssignment((void **)(v25 + 352), v203);
                  *(_QWORD *)(v25 + 392) = Handle;
                }
              }
            }
            if ( (unsigned int)InitClientInfo(v11) )
            {
              AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v213, v137, v138);
              v141 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v140, v139) + 48) + 1176LL);
              if ( v141 )
              {
                Event = v141();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0 || (Event = zzzSetDesktop(v11, (__int64)v203, (__int64)Handle, v142), Event < 0) )
              {
                if ( v213[0] )
                {
                  --*(_DWORD *)(v214 + 28);
                  v214 = 0LL;
                }
                goto LABEL_162;
              }
              if ( v213[0] )
              {
                --*(_DWORD *)(v214 + 28);
              }
              W32GetUserSessionState(v144, v143);
              if ( *((int *)v208 + 8) < 0 )
              {
                if ( (_DWORD)v231 )
                {
LABEL_170:
                  _InterlockedOr((volatile signed __int32 *)(v11 + 536), 0x2000000u);
                  goto LABEL_171;
                }
                if ( *(_QWORD *)(W32GetUserSessionState(v146, v145) + 51056) )
                {
                  v149 = *(_QWORD *)(W32GetUserSessionState(v146, v145) + 51056);
                  if ( PsGetProcessInheritedFromUniqueProcessId((__int64)Process) == v149 )
                  {
                    *(_QWORD *)(W32GetUserSessionState(v146, v145) + 50336) = v25;
                    v152 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v151, v150) + 21056) + 4960LL);
                    *(_QWORD *)(W32GetUserSessionState(v154, v153) + 37408) = v152;
                    *(_DWORD *)(v25 + 12) |= 0x200000u;
                    EtwTraceScreenSaverProcessEvent(1LL, v155, v156);
                    ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(*(_QWORD *)(v11 + 464), 1LL, 8LL);
                    *(_DWORD *)(v25 + 12) |= 0x400000u;
                    goto LABEL_170;
                  }
                }
                *((_DWORD *)v208 + 8) &= ~0x80000000;
              }
LABEL_171:
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 536), 0, 0) & 0xC) == 0
                && !(_DWORD)v231 )
              {
                if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
                {
                  CWinEventNoopDeferral::CWinEventNoopDeferral((CWinEventNoopDeferral *)&v229, v157);
                  ProcessWin32Process = PsGetProcessWin32Process((__int64)Process);
                  v162 = ProcessWin32Process;
                  if ( ProcessWin32Process )
                  {
                    v161 = -*(_QWORD *)ProcessWin32Process;
                    v160 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
                    v162 = v160 & ProcessWin32Process;
                  }
                  v163 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v161, v160)
                                                                             + 48)
                                                                 + 1048LL);
                  if ( v163 )
                  {
                    v163(v162, 5000LL);
                  }
                  CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)&v229, v164);
                }
                else
                {
                  v167 = W32GetUserSessionState(v158, v157);
                  ++*(_DWORD *)(v167 + 58088);
                  if ( (int)IszzzCalcStartCursorHideSupported(v169, v168, v170, v171) >= 0 )
                  {
                    v174 = PsGetProcessWin32Process((__int64)Process);
                    if ( v174 )
                    {
                      v174 &= -(__int64)(*(_QWORD *)v174 != 0LL);
                    }
                    zzzCalcStartCursorHide(v174, 5000LL, v175, v176);
                  }
                  if ( !*(_DWORD *)(W32GetUserSessionState(v173, v172) + 58088) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1739);
                  }
                  v179 = W32GetUserSessionState(v178, v177);
                  --*(_DWORD *)(v179 + 58088);
                }
                if ( *(_QWORD *)(W32GetUserSessionState(v166, v165) + 51032) && !*(_QWORD *)(v25 + 664) )
                {
                  UserSetLastError(1003);
LABEL_190:
                  Event = -1073741823;
                  goto LABEL_162;
                }
              }
              ApiSetEditionInitInputHangInfo(v146, v145, v147, v148);
              if ( *(_QWORD *)(v11 + 472) )
              {
                SetUnavailableInputSource((_DWORD *)v207 + 68);
              }
              if ( (*(_DWORD *)(v25 + 12) & 0x20000) != 0 )
              {
                _InterlockedOr((volatile signed __int32 *)(v11 + 536), 0x4000u);
              }
              _InterlockedOr((volatile signed __int32 *)(v11 + 536), 0x1000000u);
              if ( (*(_DWORD *)(v25 + 12) & 0x140) == 0
                && (*(_BYTE *)(v25 + 808) & 0x30) != 0x10
                && ((v182 = *(_QWORD *)(W32GetUserSessionState(v181, v180) + 20080)) != 0
                 && *(_QWORD *)(v182 + 464) == v25
                 || (unsigned int)LastWokenThread::Test(v25, 0) == 3) )
              {
                tagTHREADINFO::SetForegroundActivate(v11, 1);
              }
              v184 = *(_QWORD *)(W32GetUserSessionState(v181, v180) + 21056);
              if ( (*(_DWORD *)v184 & 4) != 0 )
              {
                v184 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v184, v183) + 48);
                v185 = *(__int64 (**)(void))(v184 + 1232);
                v186 = v185 ? v185() : -1073741637;
                if ( v186 >= 0 )
                {
                  v184 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v184, v183) + 48);
                  v187 = *(void (__fastcall **)(_QWORD))(v184 + 1240);
                  if ( v187 )
                  {
                    v187(0LL);
                  }
                }
              }
              if ( !(_DWORD)ProcessPeb )
              {
                v189 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v184, v183) + 48);
                v190 = *(__int64 (**)(void))(v189 + 1248);
                Event = v190 ? v190() : -1073741637;
                if ( Event < 0 )
                {
                  goto LABEL_162;
                }
                v184 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v189, v188) + 48);
                v191 = *(__int64 (**)(void))(v184 + 1256);
                Event = v191 ? v191() : -1073741637;
                if ( Event < 0 )
                {
                  goto LABEL_162;
                }
              }
              if ( !(_DWORD)v231 && (*(_DWORD *)(v25 + 12) & 1) == 0 )
              {
                v193 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v184, v183) + 48);
                v194 = *(__int64 (**)(void))(v193 + 1264);
                if ( v194 )
                {
                  v67 = v194();
                }
                if ( v67 >= 0 )
                {
                  v195 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v193, v192) + 48)
                                                        + 1272LL);
                  if ( v195 )
                  {
                    v195(7LL);
                  }
                }
              }
              if ( v203 )
              {
                if ( (v203[12] & 8) != 0 )
                {
                  goto LABEL_190;
                }
                Win32RawLockedItemBase<tagDESKTOP,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
                  (ULONG_PTR)v219,
                  0);
              }
              v196 = *(_QWORD *)(v11 + 1376);
              if ( (v196 & 1) != 0 )
              {
                *(_QWORD *)(v11 + 1376) = v196 & 0xFFFFFFFFFFFFFFFEuLL;
              }
              goto LABEL_229;
            }
LABEL_162:
            v111 = v203;
            goto LABEL_235;
          }
          LODWORD(ProcessPeb) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1229);
LABEL_232:
          ExRaiseAccessViolation();
        }
        v229 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1206);
LABEL_26:
        ExRaiseAccessViolation();
      }
    }
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v219);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  return 3221225738LL;
}
