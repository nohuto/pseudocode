/*
 * XREFs of ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 * Callers:
 *     ?xxxCallHook2WithTimeoutKind@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HANDLEMANAGER@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@$$V@?$UnlockDomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@$$V@?$UnlockDomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?BoostHook@@YA_NPEAUtagTHREADINFO@@PEAUtagHOOK@@W4CallHookHints@@@Z
 *     ?ComputeLLHookTimeoutKind@@YA?AW4LowLevelHookTimeoutKind@@PEBUtagHOOK@@@Z
 *     ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 *     ?GetInputHookDecision@@YA?AW4InputHookDecision@@PEBUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ?IsForegroundShellFrameQueueAccessible@@YAHPEBUtagTHREADINFO@@@Z
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?LLHookTimeoutFromKind@@YAIW4LowLevelHookTimeoutKind@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ShouldCallLowLevelHookOwner@@YA_NPEAUtagTHREADINFO@@PEAUtagHOOK@@W4CallHookHints@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline
 *     Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline
 *     FreeHook
 *     IsPointerInputHookCall
 *     PhkNextValid
 *     SetLastNtError
 *     WPP_RECORDER_AND_TRACE_SF_DDd
 *     xxxHkCallHook
 *     xxxInterSendMsgEx
 *     xxxLoadHmodIndex
 */

__int64 __fastcall xxxCallHook2Core(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, char a5, char a6)
{
  int v7; // ebx
  __int64 Valid; // r14
  int InputHookDecision; // esi
  int v10; // r13d
  struct tagTHREADINFO *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // r12d
  BOOL v17; // edi
  __int64 v18; // rdx
  __int64 **v19; // rcx
  __int16 ProcessMachine; // bx
  __int64 *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 UserSessionState; // rax
  __int64 v27; // rcx
  __int64 *v28; // rcx
  __int64 v29; // xmm6_8
  int v30; // ebx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  char v35; // si
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rcx
  struct tagTHREADINFO *v41; // rax
  bool v42; // zf
  __int64 v43; // rcx
  __int64 CurrentProcess; // rax
  unsigned int v45; // ebx
  __int64 v46; // rdx
  __int64 HmodIndex; // rbx
  __int64 v48; // r12
  unsigned int *v49; // rdi
  __int64 v50; // rbx
  __int64 *v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rdx
  PETHREAD **v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rbx
  int v60; // edi
  unsigned int *v61; // rsi
  char v62; // r13
  __int64 *v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rcx
  char v66; // bl
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // rax
  __int64 v71; // rdx
  PULONG ReturnLength; // [rsp+20h] [rbp-318h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-318h]
  struct tagTHREADINFO *v74; // [rsp+28h] [rbp-310h]
  struct tagTHREADINFO *v75; // [rsp+28h] [rbp-310h]
  __int64 v76; // [rsp+38h] [rbp-300h]
  char v77; // [rsp+60h] [rbp-2D8h]
  char v78; // [rsp+60h] [rbp-2D8h]
  int v79; // [rsp+64h] [rbp-2D4h]
  __int64 v80; // [rsp+70h] [rbp-2C8h] BYREF
  unsigned int *v81; // [rsp+78h] [rbp-2C0h]
  __int64 v82[2]; // [rsp+80h] [rbp-2B8h] BYREF
  __int64 v83; // [rsp+90h] [rbp-2A8h]
  ULONG_PTR v84[6]; // [rsp+98h] [rbp-2A0h] BYREF
  __int64 ProcessInformation; // [rsp+C8h] [rbp-270h] BYREF
  __int64 v86; // [rsp+E0h] [rbp-258h] BYREF
  int v87; // [rsp+E8h] [rbp-250h]
  __int64 v88; // [rsp+F0h] [rbp-248h] BYREF
  int v89; // [rsp+F8h] [rbp-240h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+100h] [rbp-238h] BYREF
  _QWORD v91[2]; // [rsp+110h] [rbp-228h] BYREF
  _QWORD v92[2]; // [rsp+120h] [rbp-218h] BYREF
  _QWORD v93[2]; // [rsp+130h] [rbp-208h] BYREF
  ULONG_PTR v94[2]; // [rsp+140h] [rbp-1F8h] BYREF
  _DWORD v95[5]; // [rsp+150h] [rbp-1E8h] BYREF
  __int64 v96; // [rsp+164h] [rbp-1D4h]
  int v97; // [rsp+16Ch] [rbp-1CCh]
  int v98; // [rsp+170h] [rbp-1C8h]
  int v99; // [rsp+174h] [rbp-1C4h]
  __int64 *v100; // [rsp+178h] [rbp-1C0h]
  __int64 v101; // [rsp+1A0h] [rbp-198h] BYREF
  int v102; // [rsp+1A8h] [rbp-190h]
  unsigned int *v103; // [rsp+1B0h] [rbp-188h]
  int v104; // [rsp+1B8h] [rbp-180h]
  char v105; // [rsp+1BCh] [rbp-17Ch]
  __int64 v106; // [rsp+1C0h] [rbp-178h]
  int v107; // [rsp+1C8h] [rbp-170h]
  __int64 v108; // [rsp+1CCh] [rbp-16Ch]
  int v109; // [rsp+1D4h] [rbp-164h]
  __int64 v110; // [rsp+1D8h] [rbp-160h] BYREF
  int v111; // [rsp+1E0h] [rbp-158h]
  __int64 v112[3]; // [rsp+1E8h] [rbp-150h] BYREF
  int v113; // [rsp+200h] [rbp-138h]
  int v114; // [rsp+204h] [rbp-134h]
  _BYTE v115[56]; // [rsp+208h] [rbp-130h] BYREF
  _BYTE v116[56]; // [rsp+240h] [rbp-F8h] BYREF
  _BYTE v117[56]; // [rsp+278h] [rbp-C0h] BYREF
  _BYTE v118[56]; // [rsp+2B0h] [rbp-88h] BYREF

  v81 = a4;
  v82[0] = a3;
  v7 = a2;
  v79 = a2;
  Valid = a1;
  InputHookDecision = 0;
  v83 = 0LL;
  v80 = 0LL;
  v10 = *(_DWORD *)(a1 + 48);
  v11 = PtiCurrent(a1, a2);
  if ( v11 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v12) + 19840) && v10 != 13 && v10 != 14
    || (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 0x10000001) != 0
    || !*((_QWORD *)v11 + 62) && *(_DWORD *)(Valid + 48) != 14
    || IsPointerInputHookCall(v10, a4) && v10 != 3 && v10 != 4 && v10 != 12 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v77 = a6;
    a6 = 0;
    SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v117);
    if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
    {
      Valid = PhkNextValid(Valid);
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v117);
      goto LABEL_174;
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v117);
    if ( (unsigned int)Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline()
      && (*(_DWORD *)(Valid + 64) & 8) != 0
      || v10 == 14 && (v13 = *(_QWORD *)(Valid + 16)) != 0 && (unsigned __int8)IsSpatialDelegationEnabledForThread(v13)
      || v10 == 13 && (v14 = *(_QWORD *)(Valid + 16)) != 0 && (unsigned __int8)IsKeyboardDelegationEnabledForThread(v14) )
    {
      Valid = PhkNextValid(Valid);
      goto LABEL_174;
    }
    v15 = *(int *)(Valid + 48);
    v16 = dword_140376D84[v15];
    if ( (_DWORD)v15 == 10
      && (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 8) != 0
      && ((v7 - 4) & 0xFFFFFFF3) == 0
      && v7 != 16 )
    {
      LOBYTE(v16) = v16 | 0x10;
    }
    if ( *(_DWORD *)(Valid + 48) == 10
      && (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 4) != 0
      && v7 == 11 )
    {
      LOBYTE(v16) = v16 | 0x10;
    }
    v17 = 0;
    if ( (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() && (v10 == 2 || v10 == 7) )
    {
      InputHookDecision = GetInputHookDecision((__int64)v11, Valid);
      if ( InputHookDecision == 3 )
      {
        LODWORD(v74) = v7;
        LODWORD(ReturnLength) = v10;
        LOBYTE(v18) = v16 & 0xEF;
        EtwTraceUIPIHookError(
          Valid,
          v18,
          *(_QWORD *)(Valid + 16),
          (__int64)v11,
          (__int64)ReturnLength,
          (__int64)v74,
          v82[0],
          (__int64)v81);
        Valid = PhkNextValid(Valid);
        InputHookDecision = 0;
        goto LABEL_174;
      }
      v17 = InputHookDecision == 2;
    }
    v19 = *(__int64 ***)(Valid + 16);
    if ( v19 != (__int64 **)v11 )
    {
      if ( (v16 & 0x20) != 0 )
      {
        v17 = 1;
        goto LABEL_51;
      }
      ProcessMachine = PsGetProcessMachine(*v19[58]);
      if ( (unsigned __int16)PsGetProcessMachine(**((_QWORD **)v11 + 58)) != ProcessMachine
        || (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 0xC) != 0
        && *(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) != *((_QWORD *)v11 + 58)
        || (unsigned int)IsProcessDwm(**(_QWORD **)(*(_QWORD *)(Valid + 16) + 464LL)) )
      {
        v17 = 1;
LABEL_45:
        v7 = v79;
        goto LABEL_51;
      }
      v21 = *(__int64 **)(Valid + 16);
      if ( v21[58] != *((_QWORD *)v11 + 58) )
      {
        if ( (unsigned __int8)IsRestricted(*v21) )
        {
          v17 = 1;
        }
        goto LABEL_45;
      }
      v7 = v79;
    }
LABEL_51:
    if ( (unsigned int)(*(_DWORD *)(Valid + 48) - 13) <= 1 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !ShouldCallLowLevelHookOwner((__int64)v11, Valid, a5) )
        {
          LOBYTE(v16) = v16 & 0xEF;
        }
      }
      else
      {
        v110 = *(_QWORD *)((char *)v11 + 1596);
        v111 = *((_DWORD *)v11 + 401);
        if ( (a5 & 2) != 0
          || !*(_QWORD *)(W32GetUserSessionState(v24) + 20064)
          || (UserSessionState = W32GetUserSessionState(v25),
              (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                 (*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) + 296LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) != 0LL),
                                 *(_QWORD *)(UserSessionState + 20064),
                                 0LL))
          || (unsigned int)IsForegroundShellFrameQueueAccessible(*(const struct tagTHREADINFO **)(Valid + 16))
          || (v27 = *(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL), *(int *)(v27 + 12) < 0) )
        {
          if ( *(_DWORD *)(Valid + 48) == 14 )
          {
            if ( (unsigned __int8)UIPrivilegeIsolation::IsUIPIInfoValid((__int64)&v110) )
            {
              if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                       *(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) + 296LL,
                                       (__int64)&v110,
                                       0LL) )
              {
                v43 = *(_QWORD *)(Valid + 16);
                if ( *(int *)(*(_QWORD *)(v43 + 464) + 12LL) >= 0 )
                {
                  v88 = v110;
                  v89 = v111;
                  LODWORD(ReturnLength) = 6;
                  EtwTraceUIPIInputError(v43, 0LL, 0LL, (__int64)&v88, (__int64)ReturnLength);
                  LOBYTE(v16) = v16 & 0xEF;
                }
              }
            }
          }
        }
        else
        {
          v28 = *(__int64 **)(W32GetUserSessionState(v27) + 20064);
          v29 = *v28;
          v30 = *((_DWORD *)v28 + 2);
          v31 = *(_QWORD *)(W32GetUserSessionState(v28) + 20064);
          v32 = *(_QWORD *)(Valid + 16);
          v86 = v29;
          v87 = v30;
          LODWORD(ReturnLength) = 6;
          EtwTraceUIPIInputError(v32, 0LL, v31, (__int64)&v86, (__int64)ReturnLength);
          LOBYTE(v16) = v16 & 0xEF;
        }
      }
    }
    else if ( !InputHookDecision
           && !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                  (*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) + 296LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) != 0LL),
                                  (*((_QWORD *)v11 + 58) + 296LL) & -(__int64)(*((_QWORD *)v11 + 58) != 0LL),
                                  0LL) )
    {
      v23 = *(_QWORD *)(Valid + 16);
      if ( *(int *)(*(_QWORD *)(v23 + 464) + 12LL) >= 0 )
      {
        LOBYTE(v16) = v16 & 0xEF;
        LODWORD(v74) = v7;
        LODWORD(ReturnLength) = v10;
        LOBYTE(v22) = v16;
        EtwTraceUIPIHookError(Valid, v22, v23, (__int64)v11, (__int64)ReturnLength, (__int64)v74, v82[0], (__int64)v81);
      }
      v17 = 1;
    }
    if ( !v17
      && (*(_DWORD *)(Valid + 64) & 1) != 0
      && !(unsigned int)IsImmersiveBroker(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL)) )
    {
      v33 = *(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL);
      if ( *(int *)(v33 + 12) >= 0 )
      {
        v34 = *((_QWORD *)v11 + 58);
        if ( v33 != v34 && (*(_DWORD *)(v33 + 808) & 0x100LL) == 0 )
        {
          if ( (unsigned int)IsImmersiveAppRestricted(v34)
            || (ProcessInformation = 6LL,
                ZwQueryInformationProcess(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  ProcessMitigationPolicy,
                  &ProcessInformation,
                  8u,
                  0LL) < 0)
            || (ProcessInformation & 0x100000000LL) != 0 )
          {
            v17 = 1;
          }
        }
      }
    }
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v84, (__int64)v11, Valid);
    v35 = v77;
    if ( (unsigned int)Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline()
      && (v16 & 0x20) != 0
      && !v77 )
    {
      v35 = ComputeLLHookTimeoutKind(Valid);
      v77 = v35;
    }
    if ( v17 )
    {
      break;
    }
    if ( *(_DWORD *)(Valid + 68) == -1 )
    {
      goto LABEL_98;
    }
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      v40 = *(unsigned int *)(*((_QWORD *)v11 + 58) + 304LL);
      v41 = *(struct tagTHREADINFO **)(Valid + 16);
      if ( v41 == v11 )
      {
        goto LABEL_93;
      }
      v36 = *((_QWORD *)v41 + 58);
      if ( !(_DWORD)v40 )
      {
        goto LABEL_93;
      }
      v42 = *(_DWORD *)(v36 + 304) == (_DWORD)v40;
    }
    else
    {
      CurrentProcess = PsGetCurrentProcess(v37, v36, v38, v39);
      v42 = (unsigned int)PsIsProtectedProcess(CurrentProcess) == 0;
    }
    if ( !v42 )
    {
      goto LABEL_167;
    }
LABEL_93:
    if ( (unsigned int)PsGetWin32KFilterSet(v40, v36, v38) == 5
      || (v45 = *(_DWORD *)(Valid + 68),
          SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v118),
          HmodIndex = xxxLoadHmodIndex(v45, v46),
          SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v118),
          !HmodIndex) )
    {
LABEL_167:
      v7 = v79;
LABEL_168:
      InputHookDecision = 0;
LABEL_169:
      Valid = PhkNextValid(Valid);
      v70 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v84, v69);
      if ( v70 && (*(_DWORD *)(v70 + 64) & 0x10) != 0 )
      {
        FreeHook((PETHREAD **)v70);
      }
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v84, v71);
      goto LABEL_174;
    }
    SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v115);
    if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
    {
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v115);
      v7 = v79;
      InputHookDecision = 0;
      goto LABEL_169;
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v115);
LABEL_98:
    if ( ((*((_DWORD *)v11 + 182) | *(_DWORD *)(**((_QWORD **)v11 + 64) + 16LL)) & 0x400) == 0
      || *(_DWORD *)(Valid + 48) == 9 )
    {
      v48 = v82[0];
      v49 = v81;
    }
    else
    {
      v114 = 0;
      v112[0] = (unsigned int)PsGetThreadId(*(PETHREAD *)v11);
      v7 = v79;
      v113 = v79;
      v48 = v82[0];
      v112[2] = v82[0];
      v49 = v81;
      v112[1] = (__int64)v81;
      if ( (unsigned int)xxxCallHook(0LL, *(int *)(Valid + 48), (__int64)v112, 9) )
      {
        goto LABEL_168;
      }
      SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v116);
      if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
      {
        SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v116);
        goto LABEL_168;
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v116);
    }
    v50 = *((_QWORD *)v11 + 92);
    Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, (__int64)v11, v50);
    if ( *((_QWORD *)v11 + 66) )
    {
      v51 = (__int64 *)PhkNextValid(Valid);
      v83 = *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL);
      v52 = 0LL;
      if ( v51 )
      {
        v52 = *v51;
      }
      *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v52;
    }
    v91[0] = (char *)v11 + 736;
    v91[1] = Valid;
    HMAssignmentLock((__int64)v91, 1LL);
    v80 = xxxHkCallHook(Valid, v79, v48, (__int64)v49, v35);
    v92[0] = (char *)v11 + 736;
    v92[1] = v50;
    HMAssignmentLock((__int64)v92, 1LL);
    InputHookDecision = 0;
    if ( *((_QWORD *)v11 + 66) )
    {
      *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v83;
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v53);
    if ( (*(_DWORD *)(Valid + 64) & 0x10) == 0 )
    {
      v58 = v80;
      goto LABEL_118;
    }
    Valid = PhkNextValid(Valid);
    v56 = (PETHREAD **)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v84, v55);
    if ( v56 )
    {
      FreeHook(v56);
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v84, v57);
    v7 = v79;
LABEL_174:
    if ( !Valid )
    {
      return 0LL;
    }
  }
  v7 = v79;
  InputHookDecision = 0;
  if ( (v16 & 0x10) == 0 )
  {
    goto LABEL_169;
  }
  v106 = 0xFFFFFFFFLL;
  v107 = 0;
  v108 = 0xFFFFFFFFLL;
  v109 = 0;
  v60 = 200;
  v103 = v81;
  v101 = Valid;
  v102 = v79;
  v104 = 0;
  v105 = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() && (v10 == 2 || v10 == 7) )
  {
    HOOKMSGSTRUCT::CaptureRegularHookOriginalInputTargetFromThreadState((__int64)&v101);
  }
  if ( (unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL)) )
  {
    goto LABEL_169;
  }
  v61 = (unsigned int *)*((_QWORD *)v11 + 92);
  v81 = v61;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v94, (__int64)v11, (__int64)v61);
  v93[0] = (char *)v11 + 736;
  v93[1] = Valid;
  HMAssignmentLock((__int64)v93, 0LL);
  v62 = 0;
  if ( *((_QWORD *)v11 + 66) )
  {
    v63 = (__int64 *)PhkNextValid(Valid);
    v83 = *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL);
    if ( v63 )
    {
      v64 = *v63;
    }
    else
    {
      v64 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v64;
  }
  if ( (v16 & 0x20) != 0 )
  {
    if ( (unsigned int)Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline() )
    {
      LOBYTE(v65) = v77;
      v105 = v77;
      v60 = LLHookTimeoutFromKind(v65);
    }
    else
    {
      if ( (*(_DWORD *)(Valid + 64) & 0x40) != 0 )
      {
        v60 = 30000;
      }
      else
      {
        v60 = *(_DWORD *)(W32GetUserSessionState(v65) + 51712);
      }
      if ( (*(_DWORD *)(Valid + 64) & 0x4000) != 0 )
      {
        v60 = 20;
      }
    }
    if ( (v16 & 0x20) != 0 )
    {
      goto LABEL_141;
    }
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 0xC) != 0 )
  {
LABEL_141:
    *(_OWORD *)&v95[1] = 0LL;
    v96 = 0LL;
    v97 = 0;
    v95[0] = 2;
    v98 = 2;
    v99 = v60;
    v100 = &v80;
    if ( (v16 & 0x20) != 0 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        HOOKMSGSTRUCT::CaptureFromThreadState((__int64)&v101);
      }
      else
      {
        HOOKMSGSTRUCT::CaptureFromDetachedStateLegacy((__int64)&v101, (__int64)v11 + 1584, (__int64)v11 + 1596);
        v103 = (unsigned int *)*((_QWORD *)v11 + 201);
      }
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 0x20000) != 0
      || IsThreadHung(*(const struct tagTHREADINFO **)(Valid + 16)) )
    {
      v80 = 0LL;
    }
    else
    {
      v66 = BoostHook((__int64)v11, Valid);
      if ( v66 )
      {
        v104 |= 1u;
      }
      if ( !xxxInterSendMsgEx(
              0LL,
              0x314u,
              v82[0],
              (void **)&v101,
              1,
              *(_SLIST_HEADER **)(Valid + 16),
              (__int64)v95,
              1,
              0) )
      {
        v80 = 0LL;
        if ( (*(_DWORD *)(Valid + 64) & 0x80u) == 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v62 = 1;
          }
          v78 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v62 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            PsGetThreadId(**(PETHREAD **)(Valid + 16));
            v67 = W32GetUserSessionState(*(_QWORD *)(Valid + 16));
            WPP_RECORDER_AND_TRACE_SF_DDd(
              WPP_GLOBAL_Control->Logger,
              v62,
              v78,
              *(void **)(v67 + 56744),
              (__int64)ReturnLengtha,
              (__int64)v75,
              0x28u,
              v76);
            v61 = v81;
          }
        }
      }
      if ( v66 )
      {
        DeBoostHook((struct tagHOOK *)Valid);
      }
    }
    if ( (v16 & 0x20) != 0 && v80 )
    {
      _InterlockedExchange(
        (volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 488LL) + 20LL),
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    }
  }
  else
  {
    v80 = xxxInterSendMsgEx(0LL, 0x314u, v82[0], (void **)&v101, 1, *(_SLIST_HEADER **)(Valid + 16), 0LL, 1, 0);
  }
  v82[0] = (__int64)v11 + 736;
  v82[1] = (__int64)v61;
  HMAssignmentLock((__int64)v82, 1LL);
  if ( *((_QWORD *)v11 + 66) )
  {
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v83;
  }
  v58 = v80;
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v94, v68);
LABEL_118:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v84, v54);
  return v58;
}
