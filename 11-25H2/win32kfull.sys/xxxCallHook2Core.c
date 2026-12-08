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

__int64 __fastcall xxxCallHook2Core(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4, char a5, char a6)
{
  unsigned int v7; // ebx
  __int64 Valid; // r14
  int InputHookDecision; // esi
  int v10; // r13d
  struct tagTHREADINFO *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // r12d
  BOOL v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 **v23; // rcx
  __int16 ProcessMachine; // bx
  __int64 *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 UserSessionState; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 *v35; // rcx
  __int64 v36; // xmm6_8
  int v37; // ebx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdx
  char v44; // si
  __int64 v45; // rcx
  __int64 *v46; // rax
  bool v47; // zf
  __int64 v48; // rcx
  __int64 CurrentProcess; // rax
  unsigned int v50; // ebx
  __int64 v51; // rdx
  __int64 HmodIndex; // rbx
  __int64 v53; // r12
  __int64 v54; // rdi
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 *v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // rdx
  PETHREAD **v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rbx
  int v66; // edi
  __int64 v67; // rsi
  __int64 v68; // rdx
  char v69; // r13
  __int64 *v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rcx
  char v73; // bl
  __int64 v74; // rdx
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rdx
  __int64 v78; // rax
  __int64 v79; // rdx
  PULONG ReturnLength; // [rsp+20h] [rbp-318h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-318h]
  struct tagTHREADINFO *v82; // [rsp+28h] [rbp-310h]
  struct tagTHREADINFO *v83; // [rsp+28h] [rbp-310h]
  __int64 v84; // [rsp+38h] [rbp-300h]
  char v85; // [rsp+60h] [rbp-2D8h]
  char v86; // [rsp+60h] [rbp-2D8h]
  __int64 v88; // [rsp+70h] [rbp-2C8h] BYREF
  __int64 v89; // [rsp+78h] [rbp-2C0h]
  __int64 v90[2]; // [rsp+80h] [rbp-2B8h] BYREF
  __int64 v91; // [rsp+90h] [rbp-2A8h]
  ULONG_PTR v92[6]; // [rsp+98h] [rbp-2A0h] BYREF
  __int64 ProcessInformation; // [rsp+C8h] [rbp-270h] BYREF
  __int64 v94; // [rsp+E0h] [rbp-258h] BYREF
  int v95; // [rsp+E8h] [rbp-250h]
  __int64 v96; // [rsp+F0h] [rbp-248h] BYREF
  int v97; // [rsp+F8h] [rbp-240h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+100h] [rbp-238h] BYREF
  _QWORD v99[2]; // [rsp+110h] [rbp-228h] BYREF
  _QWORD v100[2]; // [rsp+120h] [rbp-218h] BYREF
  _QWORD v101[2]; // [rsp+130h] [rbp-208h] BYREF
  ULONG_PTR v102[2]; // [rsp+140h] [rbp-1F8h] BYREF
  _DWORD v103[5]; // [rsp+150h] [rbp-1E8h] BYREF
  __int64 v104; // [rsp+164h] [rbp-1D4h]
  int v105; // [rsp+16Ch] [rbp-1CCh]
  int v106; // [rsp+170h] [rbp-1C8h]
  int v107; // [rsp+174h] [rbp-1C4h]
  __int64 *v108; // [rsp+178h] [rbp-1C0h]
  __int64 v109; // [rsp+1A0h] [rbp-198h] BYREF
  unsigned int v110; // [rsp+1A8h] [rbp-190h]
  __int64 v111; // [rsp+1B0h] [rbp-188h]
  int v112; // [rsp+1B8h] [rbp-180h]
  char v113; // [rsp+1BCh] [rbp-17Ch]
  __int64 v114; // [rsp+1C0h] [rbp-178h]
  int v115; // [rsp+1C8h] [rbp-170h]
  __int64 v116; // [rsp+1CCh] [rbp-16Ch]
  int v117; // [rsp+1D4h] [rbp-164h]
  __int64 v118; // [rsp+1D8h] [rbp-160h] BYREF
  int v119; // [rsp+1E0h] [rbp-158h]
  __int64 v120[3]; // [rsp+1E8h] [rbp-150h] BYREF
  unsigned int v121; // [rsp+200h] [rbp-138h]
  int v122; // [rsp+204h] [rbp-134h]
  _BYTE v123[56]; // [rsp+208h] [rbp-130h] BYREF
  _BYTE v124[56]; // [rsp+240h] [rbp-F8h] BYREF
  _BYTE v125[56]; // [rsp+278h] [rbp-C0h] BYREF
  _BYTE v126[56]; // [rsp+2B0h] [rbp-88h] BYREF

  v89 = (__int64)a4;
  v90[0] = a3;
  v7 = a2;
  Valid = a1;
  InputHookDecision = 0;
  v91 = 0LL;
  v88 = 0LL;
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
    v85 = a6;
    a6 = 0;
    SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v125);
    if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
    {
      Valid = PhkNextValid(Valid, v14);
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v125);
      goto LABEL_174;
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v125);
    if ( (unsigned int)Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline()
      && (*(_DWORD *)(Valid + 64) & 8) != 0
      || v10 == 14 && (v16 = *(_QWORD *)(Valid + 16)) != 0 && (unsigned __int8)IsSpatialDelegationEnabledForThread(v16)
      || v10 == 13 && (v17 = *(_QWORD *)(Valid + 16)) != 0 && (unsigned __int8)IsKeyboardDelegationEnabledForThread(v17) )
    {
      Valid = PhkNextValid(Valid, v15);
      goto LABEL_174;
    }
    v18 = *(int *)(Valid + 48);
    v19 = dword_140377E94[v18];
    if ( (_DWORD)v18 == 10
      && (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 8) != 0
      && ((v7 - 4) & 0xFFFFFFF3) == 0
      && v7 != 16 )
    {
      LOBYTE(v19) = v19 | 0x10;
    }
    if ( *(_DWORD *)(Valid + 48) == 10
      && (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 4) != 0
      && v7 == 11 )
    {
      LOBYTE(v19) = v19 | 0x10;
    }
    v20 = 0;
    if ( (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() && (v10 == 2 || v10 == 7) )
    {
      InputHookDecision = GetInputHookDecision((__int64)v11, Valid);
      if ( InputHookDecision == 3 )
      {
        LODWORD(v82) = v7;
        LODWORD(ReturnLength) = v10;
        LOBYTE(v21) = v19 & 0xEF;
        EtwTraceUIPIHookError(
          Valid,
          v21,
          *(_QWORD *)(Valid + 16),
          (__int64)v11,
          (__int64)ReturnLength,
          (__int64)v82,
          v90[0],
          v89);
        Valid = PhkNextValid(Valid, v22);
        InputHookDecision = 0;
        goto LABEL_174;
      }
      v20 = InputHookDecision == 2;
    }
    v23 = *(__int64 ***)(Valid + 16);
    if ( v23 != (__int64 **)v11 )
    {
      if ( (v19 & 0x20) != 0 )
      {
        v20 = 1;
        goto LABEL_51;
      }
      ProcessMachine = PsGetProcessMachine(*v23[58]);
      if ( (unsigned __int16)PsGetProcessMachine(**((_QWORD **)v11 + 58)) != ProcessMachine
        || (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 0xC) != 0
        && *(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) != *((_QWORD *)v11 + 58)
        || (unsigned int)IsProcessDwm(**(_QWORD **)(*(_QWORD *)(Valid + 16) + 464LL)) )
      {
        v20 = 1;
LABEL_45:
        v7 = a2;
        goto LABEL_51;
      }
      v25 = *(__int64 **)(Valid + 16);
      if ( v25[58] != *((_QWORD *)v11 + 58) )
      {
        if ( (unsigned __int8)IsRestricted(*v25) )
        {
          v20 = 1;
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
          LOBYTE(v19) = v19 & 0xEF;
        }
      }
      else
      {
        v118 = *(_QWORD *)((char *)v11 + 1596);
        v119 = *((_DWORD *)v11 + 401);
        if ( (a5 & 2) != 0
          || !*(_QWORD *)(W32GetUserSessionState(v29, v28) + 20064)
          || (UserSessionState = W32GetUserSessionState(v31, v30),
              (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                 (*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) + 296LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) != 0LL),
                                 *(_QWORD *)(UserSessionState + 20064),
                                 0LL))
          || (unsigned int)IsForegroundShellFrameQueueAccessible(*(const struct tagTHREADINFO **)(Valid + 16))
          || (v34 = *(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL), *(int *)(v34 + 12) < 0) )
        {
          if ( *(_DWORD *)(Valid + 48) == 14 )
          {
            if ( (unsigned __int8)UIPrivilegeIsolation::IsUIPIInfoValid((__int64)&v118) )
            {
              if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                       *(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) + 296LL,
                                       (__int64)&v118,
                                       0LL) )
              {
                v48 = *(_QWORD *)(Valid + 16);
                if ( *(int *)(*(_QWORD *)(v48 + 464) + 12LL) >= 0 )
                {
                  v96 = v118;
                  v97 = v119;
                  LODWORD(ReturnLength) = 6;
                  EtwTraceUIPIInputError(v48, 0LL, 0LL, (__int64)&v96, (__int64)ReturnLength);
                  LOBYTE(v19) = v19 & 0xEF;
                }
              }
            }
          }
        }
        else
        {
          v35 = *(__int64 **)(W32GetUserSessionState(v34, v33) + 20064);
          v36 = *v35;
          v37 = *((_DWORD *)v35 + 2);
          v39 = *(_QWORD *)(W32GetUserSessionState(v35, v38) + 20064);
          v40 = *(_QWORD *)(Valid + 16);
          v94 = v36;
          v95 = v37;
          LODWORD(ReturnLength) = 6;
          EtwTraceUIPIInputError(v40, 0LL, v39, (__int64)&v94, (__int64)ReturnLength);
          LOBYTE(v19) = v19 & 0xEF;
        }
      }
    }
    else if ( !InputHookDecision
           && !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                  (*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) + 296LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) != 0LL),
                                  (*((_QWORD *)v11 + 58) + 296LL) & -(__int64)(*((_QWORD *)v11 + 58) != 0LL),
                                  0LL) )
    {
      v27 = *(_QWORD *)(Valid + 16);
      if ( *(int *)(*(_QWORD *)(v27 + 464) + 12LL) >= 0 )
      {
        LOBYTE(v19) = v19 & 0xEF;
        LODWORD(v82) = v7;
        LODWORD(ReturnLength) = v10;
        LOBYTE(v26) = v19;
        EtwTraceUIPIHookError(Valid, v26, v27, (__int64)v11, (__int64)ReturnLength, (__int64)v82, v90[0], v89);
      }
      v20 = 1;
    }
    if ( !v20
      && (*(_DWORD *)(Valid + 64) & 1) != 0
      && !(unsigned int)IsImmersiveBroker(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL)) )
    {
      v41 = *(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL);
      if ( *(int *)(v41 + 12) >= 0 )
      {
        v42 = *((_QWORD *)v11 + 58);
        if ( v41 != v42 && (*(_DWORD *)(v41 + 808) & 0x100LL) == 0 )
        {
          if ( (unsigned int)IsImmersiveAppRestricted(v42)
            || (ProcessInformation = 6LL,
                ZwQueryInformationProcess(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  ProcessMitigationPolicy,
                  &ProcessInformation,
                  8u,
                  0LL) < 0)
            || (ProcessInformation & 0x100000000LL) != 0 )
          {
            v20 = 1;
          }
        }
      }
    }
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v92, (__int64)v11, Valid);
    v44 = v85;
    if ( (unsigned int)Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline()
      && (v19 & 0x20) != 0
      && !v85 )
    {
      v44 = ComputeLLHookTimeoutKind(Valid);
      v85 = v44;
    }
    if ( v20 )
    {
      break;
    }
    if ( *(_DWORD *)(Valid + 68) == -1 )
    {
      goto LABEL_98;
    }
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      v45 = *(unsigned int *)(*((_QWORD *)v11 + 58) + 304LL);
      v46 = *(__int64 **)(Valid + 16);
      if ( v46 == (__int64 *)v11 )
      {
        goto LABEL_93;
      }
      v43 = v46[58];
      if ( !(_DWORD)v45 )
      {
        goto LABEL_93;
      }
      v47 = *(_DWORD *)(v43 + 304) == (_DWORD)v45;
    }
    else
    {
      CurrentProcess = PsGetCurrentProcess();
      v47 = (unsigned int)PsIsProtectedProcess(CurrentProcess) == 0;
    }
    if ( !v47 )
    {
      goto LABEL_167;
    }
LABEL_93:
    if ( (unsigned int)PsGetWin32KFilterSet(v45, v43) == 5
      || (v50 = *(_DWORD *)(Valid + 68),
          SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v126),
          HmodIndex = xxxLoadHmodIndex(v50, v51),
          SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v126),
          !HmodIndex) )
    {
LABEL_167:
      v7 = a2;
LABEL_168:
      InputHookDecision = 0;
LABEL_169:
      Valid = PhkNextValid(Valid, v43);
      v78 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v92, v77);
      if ( v78 && (*(_DWORD *)(v78 + 64) & 0x10) != 0 )
      {
        FreeHook((PETHREAD **)v78);
      }
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v92, v79);
      goto LABEL_174;
    }
    SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v123);
    if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
    {
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v123);
      v7 = a2;
      InputHookDecision = 0;
      goto LABEL_169;
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v123);
LABEL_98:
    if ( ((*((_DWORD *)v11 + 182) | *(_DWORD *)(**((_QWORD **)v11 + 64) + 16LL)) & 0x400) == 0
      || *(_DWORD *)(Valid + 48) == 9 )
    {
      v53 = v90[0];
      v54 = v89;
    }
    else
    {
      v122 = 0;
      v120[0] = (unsigned int)PsGetThreadId(*(PETHREAD *)v11);
      v7 = a2;
      v121 = a2;
      v53 = v90[0];
      v120[2] = v90[0];
      v54 = v89;
      v120[1] = v89;
      if ( (unsigned int)xxxCallHook(0, *(int *)(Valid + 48), (__int64)v120, 9) )
      {
        goto LABEL_168;
      }
      SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v124);
      if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
      {
        SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v124);
        goto LABEL_168;
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v124);
    }
    v55 = *((_QWORD *)v11 + 92);
    Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, (__int64)v11, v55);
    if ( *((_QWORD *)v11 + 66) )
    {
      v57 = (__int64 *)PhkNextValid(Valid, v56);
      v91 = *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL);
      v58 = 0LL;
      if ( v57 )
      {
        v58 = *v57;
      }
      *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v58;
    }
    v99[0] = (char *)v11 + 736;
    v99[1] = Valid;
    HMAssignmentLock((__int64)v99, 1LL);
    v88 = xxxHkCallHook(Valid, a2, v53, v54, v44);
    v100[0] = (char *)v11 + 736;
    v100[1] = v55;
    HMAssignmentLock((__int64)v100, 1LL);
    InputHookDecision = 0;
    if ( *((_QWORD *)v11 + 66) )
    {
      *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v91;
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v59);
    if ( (*(_DWORD *)(Valid + 64) & 0x10) == 0 )
    {
      v64 = v88;
      goto LABEL_118;
    }
    Valid = PhkNextValid(Valid, v60);
    v62 = (PETHREAD **)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v92, v61);
    if ( v62 )
    {
      FreeHook(v62);
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v92, v63);
    v7 = a2;
LABEL_174:
    if ( !Valid )
    {
      return 0LL;
    }
  }
  v7 = a2;
  InputHookDecision = 0;
  if ( (v19 & 0x10) == 0 )
  {
    goto LABEL_169;
  }
  v114 = 0xFFFFFFFFLL;
  v115 = 0;
  v116 = 0xFFFFFFFFLL;
  v117 = 0;
  v66 = 200;
  v111 = v89;
  v109 = Valid;
  v110 = a2;
  v112 = 0;
  v113 = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() && (v10 == 2 || v10 == 7) )
  {
    HOOKMSGSTRUCT::CaptureRegularHookOriginalInputTargetFromThreadState((__int64)&v109);
  }
  if ( (unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL)) )
  {
    goto LABEL_169;
  }
  v67 = *((_QWORD *)v11 + 92);
  v89 = v67;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v102, (__int64)v11, v67);
  v101[0] = (char *)v11 + 736;
  v101[1] = Valid;
  HMAssignmentLock((__int64)v101, 0LL);
  v69 = 0;
  if ( *((_QWORD *)v11 + 66) )
  {
    v70 = (__int64 *)PhkNextValid(Valid, v68);
    v68 = *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL);
    v91 = v68;
    if ( v70 )
    {
      v71 = *v70;
    }
    else
    {
      v71 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v71;
  }
  if ( (v19 & 0x20) != 0 )
  {
    if ( (unsigned int)Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline() )
    {
      LOBYTE(v72) = v85;
      v113 = v85;
      v66 = LLHookTimeoutFromKind(v72, v68);
    }
    else
    {
      if ( (*(_DWORD *)(Valid + 64) & 0x40) != 0 )
      {
        v66 = 30000;
      }
      else
      {
        v66 = *(_DWORD *)(W32GetUserSessionState(v72, v68) + 51712);
      }
      if ( (*(_DWORD *)(Valid + 64) & 0x4000) != 0 )
      {
        v66 = 20;
      }
    }
    if ( (v19 & 0x20) != 0 )
    {
      goto LABEL_141;
    }
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 0xC) != 0 )
  {
LABEL_141:
    *(_OWORD *)&v103[1] = 0LL;
    v104 = 0LL;
    v105 = 0;
    v103[0] = 2;
    v106 = 2;
    v107 = v66;
    v108 = &v88;
    if ( (v19 & 0x20) != 0 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        HOOKMSGSTRUCT::CaptureFromThreadState((__int64)&v109);
      }
      else
      {
        HOOKMSGSTRUCT::CaptureFromDetachedStateLegacy((__int64)&v109, (__int64)v11 + 1584, (__int64)v11 + 1596);
        v111 = *((_QWORD *)v11 + 201);
      }
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 0x20000) != 0
      || IsThreadHung(*(const struct tagTHREADINFO **)(Valid + 16), v68) )
    {
      v88 = 0LL;
    }
    else
    {
      v73 = BoostHook((__int64)v11, Valid);
      if ( v73 )
      {
        v112 |= 1u;
      }
      if ( !xxxInterSendMsgEx(0LL, 0x314u, 1, *(struct tagTHREADINFO **)(Valid + 16), (__int64)v103, 1, 0) )
      {
        v88 = 0LL;
        if ( (*(_DWORD *)(Valid + 64) & 0x80u) == 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v69 = 1;
          }
          v86 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v69 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            PsGetThreadId(**(PETHREAD **)(Valid + 16));
            v75 = W32GetUserSessionState(*(_QWORD *)(Valid + 16), v74);
            WPP_RECORDER_AND_TRACE_SF_DDd(
              WPP_GLOBAL_Control->Logger,
              v69,
              v86,
              *(void **)(v75 + 56744),
              (__int64)ReturnLengtha,
              (__int64)v83,
              0x28u,
              v84);
            v67 = v89;
          }
        }
      }
      if ( v73 )
      {
        DeBoostHook((struct tagHOOK *)Valid);
      }
    }
    if ( (v19 & 0x20) != 0 && v88 )
    {
      _InterlockedExchange(
        (volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 488LL) + 20LL),
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    }
  }
  else
  {
    v88 = xxxInterSendMsgEx(0LL, 0x314u, 1, *(struct tagTHREADINFO **)(Valid + 16), 0LL, 1, 0);
  }
  v90[0] = (__int64)v11 + 736;
  v90[1] = v67;
  HMAssignmentLock((__int64)v90, 1LL);
  if ( *((_QWORD *)v11 + 66) )
  {
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v91;
  }
  v64 = v88;
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v102, v76);
LABEL_118:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v92, v60);
  return v64;
}
