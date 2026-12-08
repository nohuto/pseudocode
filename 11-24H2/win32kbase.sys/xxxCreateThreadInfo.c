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
  __int64 v60; // rcx
  __int64 ProcessSectionBaseAddress; // rax
  __int64 v62; // rcx
  __int64 (*v63)(void); // rax
  int v64; // eax
  int v65; // r12d
  void (*v66)(void); // rax
  __int64 v67; // rcx
  __int64 (*v68)(void); // rax
  int v69; // eax
  __int64 (__fastcall *v70)(__int64); // rax
  HANDLE *v72; // rbx
  int Event; // edi
  HANDLE v74; // rcx
  int v75; // edx
  __int64 v76; // r8
  int v77; // eax
  __int64 v78; // rdx
  int v79; // eax
  __int64 v80; // rbx
  __int64 v81; // rdx
  struct tagQ *v82; // rax
  tagQ *v83; // rbx
  __int64 v84; // rdx
  __int64 v85; // r8
  __int64 v86; // r9
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // r9
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 (*v94)(void); // rax
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rbx
  __int64 v98; // rax
  __int64 v99; // rdx
  __int64 v100; // r8
  int CurrentProcessId; // eax
  __int64 v102; // r8
  __int64 (*v103)(void); // rax
  __int64 v104; // rdx
  __int64 v105; // r8
  __int64 v106; // rdx
  __int64 v107; // r8
  __int64 v108; // r9
  PVOID v109; // rax
  PVOID v110; // rdi
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // r8
  __int64 v114; // r9
  __int64 v115; // rcx
  __int64 v116; // rcx
  __int64 (*v117)(void); // rax
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 (__fastcall *v120)(__int128 *); // rax
  HANDLE v121; // rbx
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // r8
  __int64 v125; // r9
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // r8
  __int64 v129; // r9
  __int64 v130; // rcx
  void (*v131)(void); // rax
  __int64 v132; // rdx
  __int64 v133; // r8
  __int64 v134; // rcx
  __int64 (*v135)(void); // rax
  __int64 v136; // r9
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // r8
  __int64 v142; // r9
  __int64 v143; // rbx
  __int64 v144; // rdx
  __int64 v145; // rcx
  __int64 v146; // rbx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rdx
  __int64 v150; // r8
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 ProcessWin32Process; // rax
  __int64 v154; // rcx
  __int64 v155; // rbx
  void (__fastcall *v156)(__int64, __int64); // rax
  __int64 v157; // rdx
  __int64 v158; // rdx
  __int64 v159; // rcx
  __int64 v160; // rax
  __int64 v161; // rdx
  __int64 v162; // rcx
  __int64 v163; // r8
  __int64 v164; // r9
  __int64 v165; // rdx
  __int64 v166; // rcx
  __int64 v167; // rax
  __int64 v168; // r8
  __int64 v169; // r9
  __int64 v170; // rdx
  __int64 v171; // rcx
  __int64 v172; // rax
  __int64 v173; // rdx
  __int64 v174; // rcx
  __int64 v175; // rcx
  __int64 v176; // rcx
  __int64 (*v177)(void); // rax
  int v178; // eax
  void (__fastcall *v179)(_QWORD); // rax
  __int64 v180; // rcx
  __int64 (*v181)(void); // rax
  __int64 (*v182)(void); // rax
  __int64 v183; // rcx
  __int64 (*v184)(void); // rax
  void (__fastcall *v185)(__int64); // rax
  __int64 v186; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-1E8h]
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-1E8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-1E0h]
  __int64 v191; // [rsp+30h] [rbp-1D8h]
  __int64 v192; // [rsp+38h] [rbp-1D0h]
  _DWORD *v193; // [rsp+40h] [rbp-1C8h]
  _QWORD *v194; // [rsp+48h] [rbp-1C0h]
  struct _EPROCESS *Process; // [rsp+50h] [rbp-1B8h]
  HANDLE Handle; // [rsp+58h] [rbp-1B0h] BYREF
  struct tagQ *v197; // [rsp+60h] [rbp-1A8h]
  _QWORD *v198; // [rsp+68h] [rbp-1A0h]
  HANDLE v199; // [rsp+70h] [rbp-198h] BYREF
  _NT_TIB *Self; // [rsp+78h] [rbp-190h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+80h] [rbp-188h] BYREF
  void (__fastcall *v202)(char *); // [rsp+90h] [rbp-178h]
  char v203[8]; // [rsp+98h] [rbp-170h] BYREF
  __int64 v204; // [rsp+A0h] [rbp-168h]
  _QWORD v205[10]; // [rsp+B0h] [rbp-158h] BYREF
  PVOID Object; // [rsp+100h] [rbp-108h] BYREF
  PVOID v207; // [rsp+108h] [rbp-100h] BYREF
  ULONG_PTR v208; // [rsp+110h] [rbp-F8h]
  ULONG_PTR v209[3]; // [rsp+118h] [rbp-F0h] BYREF
  _QWORD v210[2]; // [rsp+130h] [rbp-D8h] BYREF
  _QWORD v211[2]; // [rsp+140h] [rbp-C8h] BYREF
  _QWORD v212[2]; // [rsp+150h] [rbp-B8h] BYREF
  _QWORD v213[2]; // [rsp+160h] [rbp-A8h] BYREF
  char v214[8]; // [rsp+170h] [rbp-98h] BYREF
  __int64 v215; // [rsp+178h] [rbp-90h]
  __int128 v216; // [rsp+180h] [rbp-88h] BYREF
  __int128 v217; // [rsp+190h] [rbp-78h]
  __int128 v218; // [rsp+1A0h] [rbp-68h]
  int v219; // [rsp+218h] [rbp+10h] BYREF
  __int64 ProcessPeb; // [rsp+220h] [rbp+18h]
  _QWORD *v221; // [rsp+228h] [rbp+20h]

  ThreadProcess = PsGetThreadProcess(Thread);
  Process = ThreadProcess;
  memset(v205, 0, 0x48uLL);
  v193 = 0LL;
  Handle = 0LL;
  v199 = 0LL;
  Self = KeGetPcr()->NtTib.Self;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)v209);
  v208 = 0LL;
  v216 = 0LL;
  v217 = 0LL;
  v218 = 0LL;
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
        v194 = *(_QWORD **)(ProcessPeb + 32);
        v198 = v205;
        v205[0] = v194[4];
        v205[1] = v194[5];
        v205[2] = v194[17];
        v205[3] = v194[18];
        v205[4] = *(_QWORD *)((char *)v194 + 164);
        v13 = (unsigned int *)(v194 + 24);
        if ( (unsigned __int64)(v194 + 24) >= MmUserProbeAddress )
        {
          v13 = (unsigned int *)MmUserProbeAddress;
        }
        v14 = *v13;
        LODWORD(ProcessPeb) = v14;
        LODWORD(v205[5]) = v14;
        v15 = (const void *)*((_QWORD *)v13 + 1);
        v205[6] = v15;
        if ( !(_WORD)v14 )
        {
          v205[6] = 0LL;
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
          v208 = v17;
          v205[6] = v17;
          if ( !v17 )
          {
            ExRaiseStatus(STATUS_NO_MEMORY);
          }
          if ( v202 != (void (__fastcall *)(char *))-1LL )
          {
            v18 = PtiCurrent();
            KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v17, (ULONG_PTR)v18);
          }
          v19 = PtiCurrent();
          BugCheckParameter2[0] = *((_QWORD *)v19 + 48);
          *((_QWORD *)v19 + 48) = BugCheckParameter2;
          BugCheckParameter2[1] = v17;
          v202 = GreDeleteFastMutex;
          memmove((void *)v205[6], v15, LOWORD(v205[5]));
LABEL_29:
          v20 = (unsigned int *)(v194 + 26);
          if ( (unsigned __int64)(v194 + 26) >= MmUserProbeAddress )
          {
            v20 = (unsigned int *)MmUserProbeAddress;
          }
          v21 = *v20;
          LODWORD(ProcessPeb) = v21;
          LODWORD(v205[7]) = v21;
          v22 = *((_QWORD *)v20 + 1);
          v205[8] = v22;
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
                  LODWORD(v221) = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1270);
                }
              }
              v40 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 15288);
              v210[0] = v11 + 480;
              v210[1] = v40;
              v41 = v210;
              goto LABEL_58;
            }
            if ( !*(_QWORD *)(W32GetUserSessionState(v34, v33) + 15256) )
            {
              if ( *(_QWORD *)(W32GetUserSessionState(v43, v42) + 15288) )
              {
                v46 = *(_QWORD *)(W32GetUserSessionState(v45, v44) + 15288);
                v211[0] = W32GetUserSessionState(v48, v47) + 15256;
                v211[1] = v46;
                v49 = 1LL;
                v50 = v211;
              }
              else
              {
                if ( !*(_QWORD *)(W32GetUserSessionState(v45, v44) + 15736) )
                {
                  goto LABEL_54;
                }
                v51 = *(_QWORD *)(W32GetUserSessionState(v43, v42) + 15736);
                v212[0] = W32GetUserSessionState(v53, v52) + 15256;
                v212[1] = v51;
                v49 = 0LL;
                v50 = v212;
              }
              HMAssignmentLock((__int64)v50, v49);
            }
LABEL_54:
            if ( *(_QWORD *)(W32GetUserSessionState(v43, v42) + 15256) )
            {
              v56 = W32GetUserSessionState(v55, v54);
              if ( (*(_BYTE *)(HMPheFromObject(*(int **)(v56 + 15256), v57, v58) + 25) & 1) != 0 )
              {
                LODWORD(v221) = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1288);
              }
            }
            v59 = *(_QWORD *)(W32GetUserSessionState(v55, v54) + 15256);
            v213[0] = v11 + 480;
            v213[1] = v59;
            v41 = v213;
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
            v60 = *(unsigned int *)(v11 + 404);
            *(_QWORD *)(*(_QWORD *)(v11 + 528) + 240LL) = (unsigned int)v60;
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
            v62 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v60) + 48);
            v63 = *(__int64 (**)(void))(v62 + 1080);
            if ( v63 )
            {
              v64 = v63();
              v65 = -1073741637;
            }
            else
            {
              v65 = -1073741637;
              v64 = -1073741637;
            }
            if ( v64 >= 0 )
            {
              v62 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v62) + 48);
              v66 = *(void (**)(void))(v62 + 1088);
              if ( v66 )
              {
                v66();
              }
            }
            LODWORD(ProcessPeb) = ProcessPeb & 0xC;
            if ( !(_DWORD)ProcessPeb )
            {
              v67 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v62) + 48);
              v68 = *(__int64 (**)(void))(v67 + 1096);
              v69 = v68 ? v68() : -1073741637;
              if ( v69 >= 0 )
              {
                v70 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v67) + 48) + 1104LL);
                if ( v70 ? v70(v11) : 0 )
                {
                  *(_DWORD *)(v25 + 12) |= 0x1000000u;
                }
              }
            }
            v72 = (HANDLE *)(v11 + 768);
            Event = ZwCreateEvent((PHANDLE)(v11 + 768), 0x1F0003u, 0LL, SynchronizationEvent, 0);
            if ( Event >= 0 )
            {
              v74 = *v72;
              Object = 0LL;
              Event = ObReferenceObjectByHandle(v74, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
              *(_QWORD *)(v11 + 776) = Object;
              if ( Event < 0 )
              {
                if ( Event != -1073741816 )
                {
                  ObCloseHandle(*v72, 1);
                }
              }
              else
              {
                Event = ProtectHandle(*v72, v75, (_OBJECT_TYPE *)ExEventObjectType, 1);
              }
            }
            if ( Event < 0 )
            {
              *v72 = 0LL;
LABEL_234:
              v109 = 0LL;
              goto LABEL_235;
            }
            v221 = (_QWORD *)(v11 + 1728);
            LOBYTE(v192) = 0;
            LODWORD(v191) = 2;
            LODWORD(HandleInformation) = 512;
            LODWORD(BugCheckParameter4) = 0;
            Event = ObDuplicateObject(
                      (__int64)Process,
                      (__int64)*v72,
                      (__int64)Process,
                      v11 + 1728,
                      BugCheckParameter4,
                      (__int64)HandleInformation,
                      v191,
                      v192);
            if ( Event < 0 )
            {
              *v221 = 0LL;
              goto LABEL_234;
            }
            Event = InitializeThreadInfoIocp(Process, (HANDLE *)v11);
            if ( Event < 0 )
            {
              goto LABEL_234;
            }
            v77 = *(_DWORD *)(v25 + 12);
            v78 = 0x4000LL;
            LODWORD(v221) = v77 & 0x4000;
            *(_DWORD *)(v25 + 12) = v77 | 0x4000;
            if ( !*(_DWORD *)(v25 + 776) && LODWORD(v205[4]) )
            {
              *(_DWORD *)(v25 + 776) = 28;
              *(_QWORD *)(v25 + 780) = v205[2];
              *(_QWORD *)(v25 + 788) = v205[3];
              *(_DWORD *)(v25 + 796) = v205[4];
              *(_WORD *)(v25 + 800) = WORD2(v205[4]);
            }
            if ( (v77 & 0x4000) == 0 )
            {
              if ( (v205[4] & 0x200) != 0 )
              {
                v79 = v205[0];
              }
              else
              {
                v79 = LOWORD(v205[7]) ? ParseReserved((const wchar_t *)v205[8], (const unsigned __int16 *)0x4000) : 0;
              }
              *(_DWORD *)(v25 + 692) = v79;
              if ( (v198[4] & 0x400) != 0 )
              {
                v80 = v198[1];
                if ( HMValidateSharedHandle(v80, v78, v76) )
                {
                  *(_QWORD *)(v25 + 696) = v80;
                }
              }
            }
            if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
            {
              v82 = tagQ::Alloc((const struct tagTHREADINFO *)v11, v81);
            }
            else
            {
              v82 = (struct tagQ *)AllocQueue(0LL, 0LL);
            }
            v83 = v82;
            v197 = v82;
            if ( !v82 )
            {
              Event = -1073741801;
              goto LABEL_234;
            }
            tagTHREADINFO::AssignQueue((tagTHREADINFO *)v11, v82);
            *((_QWORD *)v83 + 15) = v11;
            *((_QWORD *)v83 + 14) = v11;
            ApiSetEditionUpdateRawMouseMode((__int64)v83, v84, v85, v86);
            if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
            {
              tagQ::InitUIPIFromThread(v83, (const struct tagTHREADINFO *)v11);
            }
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 536), 0, 0) & 0xC) != 0
              || !*(_QWORD *)(W32GetUserSessionState(v88, v87) + 51032) )
            {
              *(_QWORD *)(v11 + 1376) |= 0x10uLL;
              if ( (int)IsEditionSetProcessWindowStationAtProcessInitSupported(v88, v87, v89, v90) >= 0 )
              {
                Event = ApiSetEditionSetProcessWindowStationAtProcessInit(
                          (__int64)(v198 + 5),
                          v198[4] & 0x40000000,
                          v124,
                          v125);
                if ( Event < 0 )
                {
                  goto LABEL_234;
                }
                *(_DWORD *)(v25 + 12) |= 0x40010u;
              }
              if ( (int)IsEditionSetThreadDesktopAtThreadInitSupported(v123, v122, v124, v125) >= 0
                && (int)IsEditionSetThreadDesktopAtThreadInitSupported(v127, v126, v128, v129) >= 0 )
              {
                v131 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v130) + 48) + 992LL);
                if ( v131 )
                {
                  v131();
                }
              }
            }
            else
            {
              v92 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v88) + 48);
              v94 = *(__int64 (**)(void))(v92 + 1128);
              if ( v94 )
              {
                Event = v94();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0
                || (Event = xxxResolveDesktop(
                              (__int64)v198,
                              (__int64)(v198 + 5),
                              (__int64)&v199,
                              v198[4] & 0x40000000,
                              (__int64)&Handle),
                    Event < 0) )
              {
                if ( Event == -1073741205 )
                {
                  UserSessionSwitchLeaveCritWithNonPaged(v92, v91, v93);
                  ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_DLL_INIT_FAILED_LOGOFF);
                  v97 = W32GetUserSessionState(v96, v95);
                  v98 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                          (struct _FAST_ERESOURCE **)v97,
                          1,
                          0,
                          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
                  *(_QWORD *)(v97 + 16) = v98;
                  if ( v98 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v98) )
                  {
                    DestroySharedUserCritDeferredUnlockList(v97 + 20872, v99, v100);
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v97 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v97 + 20912));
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
                      v102,
                      CurrentProcessId,
                      BugCheckParameter4a);
                  }
                  Event = -1073741502;
                }
                goto LABEL_234;
              }
              v103 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v92) + 48) + 1144LL);
              if ( v103 )
              {
                Event = v103();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0 )
              {
                goto LABEL_134;
              }
              AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v214, v104, v105);
              Event = xxxSetProcessWindowStation((__int64)v199, v106, v107, v108);
              if ( v214[0] )
              {
                --*(_DWORD *)(v215 + 28);
              }
              if ( Event < 0 )
              {
LABEL_134:
                CloseProtectedHandle(Handle);
                CloseProtectedHandle(v199);
                Handle = 0LL;
                v199 = 0LL;
                goto LABEL_234;
              }
              v207 = 0LL;
              Event = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &v207, 0LL);
              v109 = v207;
              v193 = v207;
              if ( Event < 0 )
              {
LABEL_235:
                if ( v109 )
                {
                  Win32RawLockedItemBase<tagDESKTOP,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
                    (ULONG_PTR)v209,
                    0);
                }
                if ( v208 )
                {
                  Win32RawLockedItemBase<void,&void Win32FreePool(void *),1,1,1>::UnlockWorker(
                    (ULONG_PTR)BugCheckParameter2,
                    0);
                }
                xxxDestroyThreadInfo();
LABEL_229:
                Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v209);
                Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
                return (unsigned int)Event;
              }
              v110 = v207;
              Win32RawLockedNtObject<tagDESKTOP>::ManualLock(v209, (ULONG_PTR)v207);
              ObfDereferenceObject(v110);
              LODWORD(v217) = 1;
              *((_QWORD *)&v217 + 1) = PsGetCurrentProcess(v112, v111, v113, v114);
              *(_QWORD *)&v218 = v110;
              *((_QWORD *)&v218 + 1) = 0x100000000LL;
              v116 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v115) + 48);
              v117 = *(__int64 (**)(void))(v116 + 1160);
              if ( v117 )
              {
                Event = v117();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0 )
              {
                goto LABEL_162;
              }
              v119 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v116) + 48);
              v120 = *(__int64 (__fastcall **)(__int128 *))(v119 + 1168);
              Event = v120 ? v120(&v216) : -1073741637;
              if ( Event < 0 )
              {
                goto LABEL_162;
              }
              if ( !*(_QWORD *)(v25 + 392) )
              {
                v121 = *(HANDLE *)(W32GetUserSessionState(v119, v118) + 51056);
                if ( PsGetProcessId(Process) != v121 )
                {
                  LockObjectAssignment((void **)(v25 + 352), v193);
                  *(_QWORD *)(v25 + 392) = Handle;
                }
              }
            }
            if ( (unsigned int)InitClientInfo(v11) )
            {
              AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v203, v132, v133);
              v135 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v134) + 48) + 1176LL);
              if ( v135 )
              {
                Event = v135();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0 || (Event = zzzSetDesktop(v11, (__int64)v193, (__int64)Handle, v136), Event < 0) )
              {
                if ( v203[0] )
                {
                  --*(_DWORD *)(v204 + 28);
                  v204 = 0LL;
                }
                goto LABEL_162;
              }
              if ( v203[0] )
              {
                --*(_DWORD *)(v204 + 28);
              }
              W32GetUserSessionState(v138, v137);
              if ( *((int *)v198 + 8) < 0 )
              {
                if ( (_DWORD)v221 )
                {
LABEL_170:
                  _InterlockedOr((volatile signed __int32 *)(v11 + 536), 0x2000000u);
                  goto LABEL_171;
                }
                if ( *(_QWORD *)(W32GetUserSessionState(v140, v139) + 51056) )
                {
                  v143 = *(_QWORD *)(W32GetUserSessionState(v140, v139) + 51056);
                  if ( PsGetProcessInheritedFromUniqueProcessId((__int64)Process) == v143 )
                  {
                    *(_QWORD *)(W32GetUserSessionState(v140, v139) + 50336) = v25;
                    v146 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v145, v144) + 21056) + 4960LL);
                    *(_QWORD *)(W32GetUserSessionState(v148, v147) + 37408) = v146;
                    *(_DWORD *)(v25 + 12) |= 0x200000u;
                    EtwTraceScreenSaverProcessEvent(1LL, v149, v150);
                    ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(*(_QWORD *)(v11 + 464), 1LL, 8LL);
                    *(_DWORD *)(v25 + 12) |= 0x400000u;
                    goto LABEL_170;
                  }
                }
                *((_DWORD *)v198 + 8) &= ~0x80000000;
              }
LABEL_171:
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 536), 0, 0) & 0xC) == 0
                && !(_DWORD)v221 )
              {
                if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
                {
                  CWinEventNoopDeferral::CWinEventNoopDeferral((CWinEventNoopDeferral *)&v219, v151);
                  ProcessWin32Process = PsGetProcessWin32Process((__int64)Process);
                  v155 = ProcessWin32Process;
                  if ( ProcessWin32Process )
                  {
                    v154 = -*(_QWORD *)ProcessWin32Process;
                    v155 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
                  }
                  v156 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v154) + 48)
                                                                 + 1048LL);
                  if ( v156 )
                  {
                    v156(v155, 5000LL);
                  }
                  CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)&v219, v157);
                }
                else
                {
                  v160 = W32GetUserSessionState(v152, v151);
                  ++*(_DWORD *)(v160 + 58088);
                  if ( (int)IszzzCalcStartCursorHideSupported(v162, v161, v163, v164) >= 0 )
                  {
                    v167 = PsGetProcessWin32Process((__int64)Process);
                    if ( v167 )
                    {
                      v167 &= -(__int64)(*(_QWORD *)v167 != 0LL);
                    }
                    zzzCalcStartCursorHide(v167, 5000LL, v168, v169);
                  }
                  if ( !*(_DWORD *)(W32GetUserSessionState(v166, v165) + 58088) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1739);
                  }
                  v172 = W32GetUserSessionState(v171, v170);
                  --*(_DWORD *)(v172 + 58088);
                }
                if ( *(_QWORD *)(W32GetUserSessionState(v159, v158) + 51032) && !*(_QWORD *)(v25 + 664) )
                {
                  UserSetLastError(1003);
LABEL_190:
                  Event = -1073741823;
                  goto LABEL_162;
                }
              }
              ApiSetEditionInitInputHangInfo(v140, v139, v141, v142);
              if ( *(_QWORD *)(v11 + 472) )
              {
                SetUnavailableInputSource((_DWORD *)v197 + 68);
              }
              if ( (*(_DWORD *)(v25 + 12) & 0x20000) != 0 )
              {
                _InterlockedOr((volatile signed __int32 *)(v11 + 536), 0x4000u);
              }
              _InterlockedOr((volatile signed __int32 *)(v11 + 536), 0x1000000u);
              if ( (*(_DWORD *)(v25 + 12) & 0x140) == 0
                && (*(_BYTE *)(v25 + 808) & 0x30) != 0x10
                && ((v175 = *(_QWORD *)(W32GetUserSessionState(v174, v173) + 20080)) != 0
                 && *(_QWORD *)(v175 + 464) == v25
                 || (unsigned int)LastWokenThread::Test(v25, 0) == 3) )
              {
                tagTHREADINFO::SetForegroundActivate(v11, 1);
              }
              v176 = *(_QWORD *)(W32GetUserSessionState(v174, v173) + 21056);
              if ( (*(_DWORD *)v176 & 4) != 0 )
              {
                v176 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v176) + 48);
                v177 = *(__int64 (**)(void))(v176 + 1232);
                v178 = v177 ? v177() : -1073741637;
                if ( v178 >= 0 )
                {
                  v176 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v176) + 48);
                  v179 = *(void (__fastcall **)(_QWORD))(v176 + 1240);
                  if ( v179 )
                  {
                    v179(0LL);
                  }
                }
              }
              if ( !(_DWORD)ProcessPeb )
              {
                v180 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v176) + 48);
                v181 = *(__int64 (**)(void))(v180 + 1248);
                Event = v181 ? v181() : -1073741637;
                if ( Event < 0 )
                {
                  goto LABEL_162;
                }
                v176 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v180) + 48);
                v182 = *(__int64 (**)(void))(v176 + 1256);
                Event = v182 ? v182() : -1073741637;
                if ( Event < 0 )
                {
                  goto LABEL_162;
                }
              }
              if ( !(_DWORD)v221 && (*(_DWORD *)(v25 + 12) & 1) == 0 )
              {
                v183 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v176) + 48);
                v184 = *(__int64 (**)(void))(v183 + 1264);
                if ( v184 )
                {
                  v65 = v184();
                }
                if ( v65 >= 0 )
                {
                  v185 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v183) + 48) + 1272LL);
                  if ( v185 )
                  {
                    v185(7LL);
                  }
                }
              }
              if ( v193 )
              {
                if ( (v193[12] & 8) != 0 )
                {
                  goto LABEL_190;
                }
                Win32RawLockedItemBase<tagDESKTOP,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
                  (ULONG_PTR)v209,
                  0);
              }
              v186 = *(_QWORD *)(v11 + 1376);
              if ( (v186 & 1) != 0 )
              {
                *(_QWORD *)(v11 + 1376) = v186 & 0xFFFFFFFFFFFFFFFEuLL;
              }
              goto LABEL_229;
            }
LABEL_162:
            v109 = v193;
            goto LABEL_235;
          }
          LODWORD(ProcessPeb) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1229);
LABEL_232:
          ExRaiseAccessViolation();
        }
        v219 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1206);
LABEL_26:
        ExRaiseAccessViolation();
      }
    }
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v209);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  return 3221225738LL;
}
