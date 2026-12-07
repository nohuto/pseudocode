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

__int64 __fastcall xxxCallHook2Core(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int a5,
        char a6)
{
  unsigned int v7; // ebx
  __int64 Valid; // r14
  int InputHookDecision; // esi
  int v10; // r13d
  struct tagTHREADINFO *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // r12d
  BOOL v18; // edi
  __int64 v19; // rdx
  __int64 **v20; // rcx
  __int16 ProcessMachine; // bx
  __int64 *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 UserSessionState; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 *v32; // rcx
  __int64 v33; // xmm6_8
  int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  char v40; // si
  __int64 v41; // rdx
  __int64 v42; // rcx
  struct tagTHREADINFO *v43; // rax
  bool v44; // zf
  __int64 v45; // rcx
  __int64 CurrentProcess; // rax
  unsigned int v47; // ebx
  __int64 v48; // rdx
  __int64 HmodIndex; // rbx
  __int64 v50; // r12
  __int64 v51; // rdi
  __int64 v52; // rbx
  __int64 *v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rdx
  PETHREAD **v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rbx
  int v62; // edi
  __int64 v63; // rsi
  char v64; // r13
  __int64 *v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  char v69; // bl
  __int64 v70; // rdx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rdx
  __int64 v74; // rax
  __int64 v75; // rdx
  PULONG ReturnLength; // [rsp+20h] [rbp-318h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-318h]
  struct tagTHREADINFO *v78; // [rsp+28h] [rbp-310h]
  struct tagTHREADINFO *v79; // [rsp+28h] [rbp-310h]
  __int64 v80; // [rsp+38h] [rbp-300h]
  char v81; // [rsp+60h] [rbp-2D8h]
  char v82; // [rsp+60h] [rbp-2D8h]
  __int64 v84; // [rsp+70h] [rbp-2C8h] BYREF
  __int64 v85; // [rsp+78h] [rbp-2C0h]
  __int64 v86[2]; // [rsp+80h] [rbp-2B8h] BYREF
  __int64 v87; // [rsp+90h] [rbp-2A8h]
  ULONG_PTR v88[6]; // [rsp+98h] [rbp-2A0h] BYREF
  __int64 ProcessInformation; // [rsp+C8h] [rbp-270h] BYREF
  __int64 v90; // [rsp+E0h] [rbp-258h] BYREF
  int v91; // [rsp+E8h] [rbp-250h]
  __int64 v92; // [rsp+F0h] [rbp-248h] BYREF
  int v93; // [rsp+F8h] [rbp-240h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+100h] [rbp-238h] BYREF
  _QWORD v95[2]; // [rsp+110h] [rbp-228h] BYREF
  _QWORD v96[2]; // [rsp+120h] [rbp-218h] BYREF
  _QWORD v97[2]; // [rsp+130h] [rbp-208h] BYREF
  ULONG_PTR v98[2]; // [rsp+140h] [rbp-1F8h] BYREF
  _DWORD v99[5]; // [rsp+150h] [rbp-1E8h] BYREF
  __int64 v100; // [rsp+164h] [rbp-1D4h]
  int v101; // [rsp+16Ch] [rbp-1CCh]
  int v102; // [rsp+170h] [rbp-1C8h]
  int v103; // [rsp+174h] [rbp-1C4h]
  __int64 *v104; // [rsp+178h] [rbp-1C0h]
  __int64 v105; // [rsp+1A0h] [rbp-198h] BYREF
  unsigned int v106; // [rsp+1A8h] [rbp-190h]
  __int64 v107; // [rsp+1B0h] [rbp-188h]
  int v108; // [rsp+1B8h] [rbp-180h]
  char v109; // [rsp+1BCh] [rbp-17Ch]
  __int64 v110; // [rsp+1C0h] [rbp-178h]
  int v111; // [rsp+1C8h] [rbp-170h]
  __int64 v112; // [rsp+1CCh] [rbp-16Ch]
  int v113; // [rsp+1D4h] [rbp-164h]
  __int64 v114; // [rsp+1D8h] [rbp-160h] BYREF
  int v115; // [rsp+1E0h] [rbp-158h]
  __int64 v116[3]; // [rsp+1E8h] [rbp-150h] BYREF
  unsigned int v117; // [rsp+200h] [rbp-138h]
  int v118; // [rsp+204h] [rbp-134h]
  _BYTE v119[56]; // [rsp+208h] [rbp-130h] BYREF
  _BYTE v120[56]; // [rsp+240h] [rbp-F8h] BYREF
  _BYTE v121[56]; // [rsp+278h] [rbp-C0h] BYREF
  _BYTE v122[56]; // [rsp+2B0h] [rbp-88h] BYREF

  v85 = (__int64)a4;
  v86[0] = a3;
  v7 = a2;
  Valid = a1;
  InputHookDecision = 0;
  v87 = 0LL;
  v84 = 0LL;
  v10 = *(_DWORD *)(a1 + 48);
  v11 = PtiCurrent();
  if ( v11 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v13, v12) + 19840) && v10 != 13 && v10 != 14
    || (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 0x10000001) != 0
    || !*((_QWORD *)v11 + 62) && *(_DWORD *)(Valid + 48) != 14
    || IsPointerInputHookCall(v10, a4) && v10 != 3 && v10 != 4 && v10 != 12 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v81 = a6;
    a6 = 0;
    SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v121);
    if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
    {
      Valid = PhkNextValid(Valid);
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v121);
      goto LABEL_174;
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v121);
    if ( (unsigned int)Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline()
      && (*(_DWORD *)(Valid + 64) & 8) != 0
      || v10 == 14 && (v14 = *(_QWORD *)(Valid + 16)) != 0 && (unsigned __int8)IsSpatialDelegationEnabledForThread(v14)
      || v10 == 13 && (v15 = *(_QWORD *)(Valid + 16)) != 0 && (unsigned __int8)IsKeyboardDelegationEnabledForThread(v15) )
    {
      Valid = PhkNextValid(Valid);
      goto LABEL_174;
    }
    v16 = *(int *)(Valid + 48);
    v17 = dword_140377E94[v16];
    if ( (_DWORD)v16 == 10
      && (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 8) != 0
      && ((v7 - 4) & 0xFFFFFFF3) == 0
      && v7 != 16 )
    {
      LOBYTE(v17) = v17 | 0x10;
    }
    if ( *(_DWORD *)(Valid + 48) == 10
      && (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 4) != 0
      && v7 == 11 )
    {
      LOBYTE(v17) = v17 | 0x10;
    }
    v18 = 0;
    if ( (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() && (v10 == 2 || v10 == 7) )
    {
      InputHookDecision = GetInputHookDecision((__int64)v11, Valid);
      if ( InputHookDecision == 3 )
      {
        LODWORD(v78) = v7;
        LODWORD(ReturnLength) = v10;
        LOBYTE(v19) = v17 & 0xEF;
        EtwTraceUIPIHookError(
          Valid,
          v19,
          *(_QWORD *)(Valid + 16),
          (__int64)v11,
          (__int64)ReturnLength,
          (__int64)v78,
          v86[0],
          v85);
        Valid = PhkNextValid(Valid);
        InputHookDecision = 0;
        goto LABEL_174;
      }
      v18 = InputHookDecision == 2;
    }
    v20 = *(__int64 ***)(Valid + 16);
    if ( v20 != (__int64 **)v11 )
    {
      if ( (v17 & 0x20) != 0 )
      {
        v18 = 1;
        goto LABEL_51;
      }
      ProcessMachine = PsGetProcessMachine(*v20[58]);
      if ( (unsigned __int16)PsGetProcessMachine(**((_QWORD **)v11 + 58)) != ProcessMachine
        || (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 0xC) != 0
        && *(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) != *((_QWORD *)v11 + 58)
        || (unsigned int)IsProcessDwm(**(_QWORD **)(*(_QWORD *)(Valid + 16) + 464LL)) )
      {
        v18 = 1;
LABEL_45:
        v7 = a2;
        goto LABEL_51;
      }
      v22 = *(__int64 **)(Valid + 16);
      if ( v22[58] != *((_QWORD *)v11 + 58) )
      {
        if ( (unsigned __int8)IsRestricted(*v22) )
        {
          v18 = 1;
        }
        goto LABEL_45;
      }
      v7 = a2;
    }
LABEL_51:
    if ( (unsigned int)(*(_DWORD *)(Valid + 48) - 13) <= 1 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !ShouldCallLowLevelHookOwner((__int64)v11, Valid, a5) )
        {
          LOBYTE(v17) = v17 & 0xEF;
        }
      }
      else
      {
        v114 = *(_QWORD *)((char *)v11 + 1596);
        v115 = *((_DWORD *)v11 + 401);
        if ( (a5 & 2) != 0
          || !*(_QWORD *)(W32GetUserSessionState(v26, v25) + 20064)
          || (UserSessionState = W32GetUserSessionState(v28, v27),
              (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                 (*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) + 296LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) != 0LL),
                                 *(_QWORD *)(UserSessionState + 20064),
                                 0LL))
          || (unsigned int)IsForegroundShellFrameQueueAccessible(*(const struct tagTHREADINFO **)(Valid + 16))
          || (v31 = *(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL), *(int *)(v31 + 12) < 0) )
        {
          if ( *(_DWORD *)(Valid + 48) == 14 )
          {
            if ( (unsigned __int8)UIPrivilegeIsolation::IsUIPIInfoValid((__int64)&v114) )
            {
              if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                       *(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) + 296LL,
                                       (__int64)&v114,
                                       0LL) )
              {
                v45 = *(_QWORD *)(Valid + 16);
                if ( *(int *)(*(_QWORD *)(v45 + 464) + 12LL) >= 0 )
                {
                  v92 = v114;
                  v93 = v115;
                  LODWORD(ReturnLength) = 6;
                  EtwTraceUIPIInputError(v45, 0LL, 0LL, (__int64)&v92, (__int64)ReturnLength);
                  LOBYTE(v17) = v17 & 0xEF;
                }
              }
            }
          }
        }
        else
        {
          v32 = *(__int64 **)(W32GetUserSessionState(v31, v30) + 20064);
          v33 = *v32;
          v34 = *((_DWORD *)v32 + 2);
          v36 = *(_QWORD *)(W32GetUserSessionState(v32, v35) + 20064);
          v37 = *(_QWORD *)(Valid + 16);
          v90 = v33;
          v91 = v34;
          LODWORD(ReturnLength) = 6;
          EtwTraceUIPIInputError(v37, 0LL, v36, (__int64)&v90, (__int64)ReturnLength);
          LOBYTE(v17) = v17 & 0xEF;
        }
      }
    }
    else if ( !InputHookDecision
           && !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                  (*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) + 296LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) != 0LL),
                                  (*((_QWORD *)v11 + 58) + 296LL) & -(__int64)(*((_QWORD *)v11 + 58) != 0LL),
                                  0LL) )
    {
      v24 = *(_QWORD *)(Valid + 16);
      if ( *(int *)(*(_QWORD *)(v24 + 464) + 12LL) >= 0 )
      {
        LOBYTE(v17) = v17 & 0xEF;
        LODWORD(v78) = v7;
        LODWORD(ReturnLength) = v10;
        LOBYTE(v23) = v17;
        EtwTraceUIPIHookError(Valid, v23, v24, (__int64)v11, (__int64)ReturnLength, (__int64)v78, v86[0], v85);
      }
      v18 = 1;
    }
    if ( !v18
      && (*(_DWORD *)(Valid + 64) & 1) != 0
      && !(unsigned int)IsImmersiveBroker(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL)) )
    {
      v38 = *(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL);
      if ( *(int *)(v38 + 12) >= 0 )
      {
        v39 = *((_QWORD *)v11 + 58);
        if ( v38 != v39 && (*(_DWORD *)(v38 + 808) & 0x100LL) == 0 )
        {
          if ( (unsigned int)IsImmersiveAppRestricted(v39)
            || (ProcessInformation = 6LL,
                ZwQueryInformationProcess(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  ProcessMitigationPolicy,
                  &ProcessInformation,
                  8u,
                  0LL) < 0)
            || (ProcessInformation & 0x100000000LL) != 0 )
          {
            v18 = 1;
          }
        }
      }
    }
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v88, (__int64)v11, Valid);
    v40 = v81;
    if ( (unsigned int)Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline()
      && (v17 & 0x20) != 0
      && !v81 )
    {
      v40 = ComputeLLHookTimeoutKind(Valid);
      v81 = v40;
    }
    if ( v18 )
    {
      break;
    }
    if ( *(_DWORD *)(Valid + 68) == -1 )
    {
      goto LABEL_98;
    }
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      v42 = *(unsigned int *)(*((_QWORD *)v11 + 58) + 304LL);
      v43 = *(struct tagTHREADINFO **)(Valid + 16);
      if ( v43 == v11 )
      {
        goto LABEL_93;
      }
      v41 = *((_QWORD *)v43 + 58);
      if ( !(_DWORD)v42 )
      {
        goto LABEL_93;
      }
      v44 = *(_DWORD *)(v41 + 304) == (_DWORD)v42;
    }
    else
    {
      CurrentProcess = PsGetCurrentProcess();
      v44 = (unsigned int)PsIsProtectedProcess(CurrentProcess) == 0;
    }
    if ( !v44 )
    {
      goto LABEL_167;
    }
LABEL_93:
    if ( (unsigned int)PsGetWin32KFilterSet(v42, v41) == 5
      || (v47 = *(_DWORD *)(Valid + 68),
          SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v122),
          HmodIndex = xxxLoadHmodIndex(v47, v48),
          SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v122),
          !HmodIndex) )
    {
LABEL_167:
      v7 = a2;
LABEL_168:
      InputHookDecision = 0;
LABEL_169:
      Valid = PhkNextValid(Valid);
      v74 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v88, v73);
      if ( v74 && (*(_DWORD *)(v74 + 64) & 0x10) != 0 )
      {
        FreeHook((PETHREAD **)v74);
      }
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v88, v75);
      goto LABEL_174;
    }
    SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v119);
    if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
    {
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v119);
      v7 = a2;
      InputHookDecision = 0;
      goto LABEL_169;
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v119);
LABEL_98:
    if ( ((*((_DWORD *)v11 + 182) | *(_DWORD *)(**((_QWORD **)v11 + 64) + 16LL)) & 0x400) == 0
      || *(_DWORD *)(Valid + 48) == 9 )
    {
      v50 = v86[0];
      v51 = v85;
    }
    else
    {
      v118 = 0;
      v116[0] = (unsigned int)PsGetThreadId(*(PETHREAD *)v11);
      v7 = a2;
      v117 = a2;
      v50 = v86[0];
      v116[2] = v86[0];
      v51 = v85;
      v116[1] = v85;
      if ( (unsigned int)xxxCallHook(0, *(int *)(Valid + 48), (__int64)v116, 9) )
      {
        goto LABEL_168;
      }
      SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v120);
      if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
      {
        SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v120);
        goto LABEL_168;
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v120);
    }
    v52 = *((_QWORD *)v11 + 92);
    Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, (__int64)v11, v52);
    if ( *((_QWORD *)v11 + 66) )
    {
      v53 = (__int64 *)PhkNextValid(Valid);
      v87 = *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL);
      v54 = 0LL;
      if ( v53 )
      {
        v54 = *v53;
      }
      *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v54;
    }
    v95[0] = (char *)v11 + 736;
    v95[1] = Valid;
    HMAssignmentLock((__int64)v95, 1LL);
    v84 = xxxHkCallHook(Valid, a2, v50, v51, v40);
    v96[0] = (char *)v11 + 736;
    v96[1] = v52;
    HMAssignmentLock((__int64)v96, 1LL);
    InputHookDecision = 0;
    if ( *((_QWORD *)v11 + 66) )
    {
      *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v87;
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v55);
    if ( (*(_DWORD *)(Valid + 64) & 0x10) == 0 )
    {
      v60 = v84;
      goto LABEL_118;
    }
    Valid = PhkNextValid(Valid);
    v58 = (PETHREAD **)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v88, v57);
    if ( v58 )
    {
      FreeHook(v58);
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v88, v59);
    v7 = a2;
LABEL_174:
    if ( !Valid )
    {
      return 0LL;
    }
  }
  v7 = a2;
  InputHookDecision = 0;
  if ( (v17 & 0x10) == 0 )
  {
    goto LABEL_169;
  }
  v110 = 0xFFFFFFFFLL;
  v111 = 0;
  v112 = 0xFFFFFFFFLL;
  v113 = 0;
  v62 = 200;
  v107 = v85;
  v105 = Valid;
  v106 = a2;
  v108 = 0;
  v109 = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() && (v10 == 2 || v10 == 7) )
  {
    HOOKMSGSTRUCT::CaptureRegularHookOriginalInputTargetFromThreadState((__int64)&v105);
  }
  if ( (unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL)) )
  {
    goto LABEL_169;
  }
  v63 = *((_QWORD *)v11 + 92);
  v85 = v63;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v98, (__int64)v11, v63);
  v97[0] = (char *)v11 + 736;
  v97[1] = Valid;
  HMAssignmentLock((__int64)v97, 0LL);
  v64 = 0;
  if ( *((_QWORD *)v11 + 66) )
  {
    v65 = (__int64 *)PhkNextValid(Valid);
    v87 = *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL);
    if ( v65 )
    {
      v66 = *v65;
    }
    else
    {
      v66 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v66;
  }
  if ( (v17 & 0x20) != 0 )
  {
    if ( (unsigned int)Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline() )
    {
      LOBYTE(v68) = v81;
      v109 = v81;
      v62 = LLHookTimeoutFromKind(v68, v67);
    }
    else
    {
      if ( (*(_DWORD *)(Valid + 64) & 0x40) != 0 )
      {
        v62 = 30000;
      }
      else
      {
        v62 = *(_DWORD *)(W32GetUserSessionState(v68, v67) + 51712);
      }
      if ( (*(_DWORD *)(Valid + 64) & 0x4000) != 0 )
      {
        v62 = 20;
      }
    }
    if ( (v17 & 0x20) != 0 )
    {
      goto LABEL_141;
    }
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 0xC) != 0 )
  {
LABEL_141:
    *(_OWORD *)&v99[1] = 0LL;
    v100 = 0LL;
    v101 = 0;
    v99[0] = 2;
    v102 = 2;
    v103 = v62;
    v104 = &v84;
    if ( (v17 & 0x20) != 0 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        HOOKMSGSTRUCT::CaptureFromThreadState((__int64)&v105);
      }
      else
      {
        HOOKMSGSTRUCT::CaptureFromDetachedStateLegacy((__int64)&v105, (__int64)v11 + 1584, (__int64)v11 + 1596);
        v107 = *((_QWORD *)v11 + 201);
      }
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 0x20000) != 0
      || IsThreadHung(*(const struct tagTHREADINFO **)(Valid + 16)) )
    {
      v84 = 0LL;
    }
    else
    {
      v69 = BoostHook((__int64)v11, Valid, a5);
      if ( v69 )
      {
        v108 |= 1u;
      }
      if ( !xxxInterSendMsgEx(0LL, 0x314u, 1, *(struct tagTHREADINFO **)(Valid + 16), (__int64)v99, 1, 0) )
      {
        v84 = 0LL;
        if ( (*(_DWORD *)(Valid + 64) & 0x80u) == 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v64 = 1;
          }
          v82 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v64 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            PsGetThreadId(**(PETHREAD **)(Valid + 16));
            v71 = W32GetUserSessionState(*(_QWORD *)(Valid + 16), v70);
            WPP_RECORDER_AND_TRACE_SF_DDd(
              WPP_GLOBAL_Control->Logger,
              v64,
              v82,
              *(void **)(v71 + 56744),
              (__int64)ReturnLengtha,
              (__int64)v79,
              0x28u,
              v80);
            v63 = v85;
          }
        }
      }
      if ( v69 )
      {
        DeBoostHook((struct tagHOOK *)Valid);
      }
    }
    if ( (v17 & 0x20) != 0 && v84 )
    {
      _InterlockedExchange(
        (volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 488LL) + 20LL),
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    }
  }
  else
  {
    v84 = xxxInterSendMsgEx(0LL, 0x314u, 1, *(struct tagTHREADINFO **)(Valid + 16), 0LL, 1, 0);
  }
  v86[0] = (__int64)v11 + 736;
  v86[1] = v63;
  HMAssignmentLock((__int64)v86, 1LL);
  if ( *((_QWORD *)v11 + 66) )
  {
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v87;
  }
  v60 = v84;
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v98, v72);
LABEL_118:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v88, v56);
  return v60;
}
