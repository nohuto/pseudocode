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
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rcx
  __int64 *v49; // rax
  bool v50; // zf
  __int64 v51; // rcx
  __int64 CurrentProcess; // rax
  unsigned int v53; // ebx
  __int64 v54; // rdx
  __int64 HmodIndex; // rbx
  __int64 v56; // r12
  unsigned int *v57; // rdi
  __int64 v58; // rbx
  __int64 v59; // rdx
  __int64 *v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rdx
  PETHREAD **v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rbx
  int v69; // edi
  unsigned int *v70; // rsi
  __int64 v71; // rdx
  char v72; // r13
  __int64 *v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rcx
  char v76; // bl
  __int64 v77; // rdx
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rdx
  __int64 v81; // rax
  __int64 v82; // rdx
  PULONG ReturnLength; // [rsp+20h] [rbp-318h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-318h]
  struct tagTHREADINFO *v85; // [rsp+28h] [rbp-310h]
  struct tagTHREADINFO *v86; // [rsp+28h] [rbp-310h]
  __int64 v87; // [rsp+38h] [rbp-300h]
  char v88; // [rsp+60h] [rbp-2D8h]
  char v89; // [rsp+60h] [rbp-2D8h]
  __int64 v91; // [rsp+70h] [rbp-2C8h] BYREF
  unsigned int *v92; // [rsp+78h] [rbp-2C0h]
  __int64 v93[2]; // [rsp+80h] [rbp-2B8h] BYREF
  __int64 v94; // [rsp+90h] [rbp-2A8h]
  ULONG_PTR v95[6]; // [rsp+98h] [rbp-2A0h] BYREF
  __int64 ProcessInformation; // [rsp+C8h] [rbp-270h] BYREF
  __int64 v97; // [rsp+E0h] [rbp-258h] BYREF
  int v98; // [rsp+E8h] [rbp-250h]
  __int64 v99; // [rsp+F0h] [rbp-248h] BYREF
  int v100; // [rsp+F8h] [rbp-240h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+100h] [rbp-238h] BYREF
  _QWORD v102[2]; // [rsp+110h] [rbp-228h] BYREF
  _QWORD v103[2]; // [rsp+120h] [rbp-218h] BYREF
  _QWORD v104[2]; // [rsp+130h] [rbp-208h] BYREF
  ULONG_PTR v105[2]; // [rsp+140h] [rbp-1F8h] BYREF
  _DWORD v106[5]; // [rsp+150h] [rbp-1E8h] BYREF
  __int64 v107; // [rsp+164h] [rbp-1D4h]
  int v108; // [rsp+16Ch] [rbp-1CCh]
  int v109; // [rsp+170h] [rbp-1C8h]
  int v110; // [rsp+174h] [rbp-1C4h]
  __int64 *v111; // [rsp+178h] [rbp-1C0h]
  __int64 v112; // [rsp+1A0h] [rbp-198h] BYREF
  unsigned int v113; // [rsp+1A8h] [rbp-190h]
  unsigned int *v114; // [rsp+1B0h] [rbp-188h]
  int v115; // [rsp+1B8h] [rbp-180h]
  char v116; // [rsp+1BCh] [rbp-17Ch]
  __int64 v117; // [rsp+1C0h] [rbp-178h]
  int v118; // [rsp+1C8h] [rbp-170h]
  __int64 v119; // [rsp+1CCh] [rbp-16Ch]
  int v120; // [rsp+1D4h] [rbp-164h]
  __int64 v121; // [rsp+1D8h] [rbp-160h] BYREF
  int v122; // [rsp+1E0h] [rbp-158h]
  __int64 v123[3]; // [rsp+1E8h] [rbp-150h] BYREF
  unsigned int v124; // [rsp+200h] [rbp-138h]
  int v125; // [rsp+204h] [rbp-134h]
  _BYTE v126[56]; // [rsp+208h] [rbp-130h] BYREF
  _BYTE v127[56]; // [rsp+240h] [rbp-F8h] BYREF
  _BYTE v128[56]; // [rsp+278h] [rbp-C0h] BYREF
  _BYTE v129[56]; // [rsp+2B0h] [rbp-88h] BYREF

  v92 = a4;
  v93[0] = a3;
  v7 = a2;
  Valid = a1;
  InputHookDecision = 0;
  v94 = 0LL;
  v91 = 0LL;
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
    v88 = a6;
    a6 = 0;
    SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v128);
    if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
    {
      Valid = PhkNextValid(Valid, v14);
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v128);
      goto LABEL_174;
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v128);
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
        LODWORD(v85) = v7;
        LODWORD(ReturnLength) = v10;
        LOBYTE(v21) = v19 & 0xEF;
        EtwTraceUIPIHookError(
          Valid,
          v21,
          *(_QWORD *)(Valid + 16),
          (__int64)v11,
          (__int64)ReturnLength,
          (__int64)v85,
          v93[0],
          (__int64)v92);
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
        v121 = *(_QWORD *)((char *)v11 + 1596);
        v122 = *((_DWORD *)v11 + 401);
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
            if ( (unsigned __int8)UIPrivilegeIsolation::IsUIPIInfoValid((__int64)&v121) )
            {
              if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                       *(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) + 296LL,
                                       (__int64)&v121,
                                       0LL) )
              {
                v51 = *(_QWORD *)(Valid + 16);
                if ( *(int *)(*(_QWORD *)(v51 + 464) + 12LL) >= 0 )
                {
                  v99 = v121;
                  v100 = v122;
                  LODWORD(ReturnLength) = 6;
                  EtwTraceUIPIInputError(v51, 0LL, 0LL, (__int64)&v99, (__int64)ReturnLength);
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
          v97 = v36;
          v98 = v37;
          LODWORD(ReturnLength) = 6;
          EtwTraceUIPIInputError(v40, 0LL, v39, (__int64)&v97, (__int64)ReturnLength);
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
        LODWORD(v85) = v7;
        LODWORD(ReturnLength) = v10;
        LOBYTE(v26) = v19;
        EtwTraceUIPIHookError(Valid, v26, v27, (__int64)v11, (__int64)ReturnLength, (__int64)v85, v93[0], (__int64)v92);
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
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v95, (__int64)v11, Valid);
    v44 = v88;
    if ( (unsigned int)Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline()
      && (v19 & 0x20) != 0
      && !v88 )
    {
      v44 = ComputeLLHookTimeoutKind(Valid);
      v88 = v44;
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
      v48 = *(unsigned int *)(*((_QWORD *)v11 + 58) + 304LL);
      v49 = *(__int64 **)(Valid + 16);
      if ( v49 == (__int64 *)v11 )
      {
        goto LABEL_93;
      }
      v43 = v49[58];
      if ( !(_DWORD)v48 )
      {
        goto LABEL_93;
      }
      v50 = *(_DWORD *)(v43 + 304) == (_DWORD)v48;
    }
    else
    {
      CurrentProcess = PsGetCurrentProcess(v45, v43, v46, v47);
      v50 = (unsigned int)PsIsProtectedProcess(CurrentProcess) == 0;
    }
    if ( !v50 )
    {
      goto LABEL_167;
    }
LABEL_93:
    if ( (unsigned int)PsGetWin32KFilterSet(v48, v43) == 5
      || (v53 = *(_DWORD *)(Valid + 68),
          SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v129),
          HmodIndex = xxxLoadHmodIndex(v53, v54),
          SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v129),
          !HmodIndex) )
    {
LABEL_167:
      v7 = a2;
LABEL_168:
      InputHookDecision = 0;
LABEL_169:
      Valid = PhkNextValid(Valid, v43);
      v81 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v95, v80);
      if ( v81 && (*(_DWORD *)(v81 + 64) & 0x10) != 0 )
      {
        FreeHook((PETHREAD **)v81);
      }
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v95, v82);
      goto LABEL_174;
    }
    SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v126);
    if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
    {
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v126);
      v7 = a2;
      InputHookDecision = 0;
      goto LABEL_169;
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v126);
LABEL_98:
    if ( ((*((_DWORD *)v11 + 182) | *(_DWORD *)(**((_QWORD **)v11 + 64) + 16LL)) & 0x400) == 0
      || *(_DWORD *)(Valid + 48) == 9 )
    {
      v56 = v93[0];
      v57 = v92;
    }
    else
    {
      v125 = 0;
      v123[0] = (unsigned int)PsGetThreadId(*(PETHREAD *)v11);
      v7 = a2;
      v124 = a2;
      v56 = v93[0];
      v123[2] = v93[0];
      v57 = v92;
      v123[1] = (__int64)v92;
      if ( (unsigned int)xxxCallHook(0LL, *(int *)(Valid + 48), (__int64)v123, 9) )
      {
        goto LABEL_168;
      }
      SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v127);
      if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
      {
        SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v127);
        goto LABEL_168;
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v127);
    }
    v58 = *((_QWORD *)v11 + 92);
    Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, (__int64)v11, v58);
    if ( *((_QWORD *)v11 + 66) )
    {
      v60 = (__int64 *)PhkNextValid(Valid, v59);
      v94 = *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL);
      v61 = 0LL;
      if ( v60 )
      {
        v61 = *v60;
      }
      *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v61;
    }
    v102[0] = (char *)v11 + 736;
    v102[1] = Valid;
    HMAssignmentLock((__int64)v102, 1LL);
    v91 = xxxHkCallHook(Valid, a2, v56, (__int64)v57, v44);
    v103[0] = (char *)v11 + 736;
    v103[1] = v58;
    HMAssignmentLock((__int64)v103, 1LL);
    InputHookDecision = 0;
    if ( *((_QWORD *)v11 + 66) )
    {
      *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v94;
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v62);
    if ( (*(_DWORD *)(Valid + 64) & 0x10) == 0 )
    {
      v67 = v91;
      goto LABEL_118;
    }
    Valid = PhkNextValid(Valid, v63);
    v65 = (PETHREAD **)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v95, v64);
    if ( v65 )
    {
      FreeHook(v65);
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v95, v66);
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
  v117 = 0xFFFFFFFFLL;
  v118 = 0;
  v119 = 0xFFFFFFFFLL;
  v120 = 0;
  v69 = 200;
  v114 = v92;
  v112 = Valid;
  v113 = a2;
  v115 = 0;
  v116 = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() && (v10 == 2 || v10 == 7) )
  {
    HOOKMSGSTRUCT::CaptureRegularHookOriginalInputTargetFromThreadState((__int64)&v112);
  }
  if ( (unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL)) )
  {
    goto LABEL_169;
  }
  v70 = (unsigned int *)*((_QWORD *)v11 + 92);
  v92 = v70;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v105, (__int64)v11, (__int64)v70);
  v104[0] = (char *)v11 + 736;
  v104[1] = Valid;
  HMAssignmentLock((__int64)v104, 0LL);
  v72 = 0;
  if ( *((_QWORD *)v11 + 66) )
  {
    v73 = (__int64 *)PhkNextValid(Valid, v71);
    v71 = *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL);
    v94 = v71;
    if ( v73 )
    {
      v74 = *v73;
    }
    else
    {
      v74 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v74;
  }
  if ( (v19 & 0x20) != 0 )
  {
    if ( (unsigned int)Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline() )
    {
      LOBYTE(v75) = v88;
      v116 = v88;
      v69 = LLHookTimeoutFromKind(v75, v71);
    }
    else
    {
      if ( (*(_DWORD *)(Valid + 64) & 0x40) != 0 )
      {
        v69 = 30000;
      }
      else
      {
        v69 = *(_DWORD *)(W32GetUserSessionState(v75, v71) + 51712);
      }
      if ( (*(_DWORD *)(Valid + 64) & 0x4000) != 0 )
      {
        v69 = 20;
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
    *(_OWORD *)&v106[1] = 0LL;
    v107 = 0LL;
    v108 = 0;
    v106[0] = 2;
    v109 = 2;
    v110 = v69;
    v111 = &v91;
    if ( (v19 & 0x20) != 0 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        HOOKMSGSTRUCT::CaptureFromThreadState((__int64)&v112);
      }
      else
      {
        HOOKMSGSTRUCT::CaptureFromDetachedStateLegacy((__int64)&v112, (__int64)v11 + 1584, (__int64)v11 + 1596);
        v114 = (unsigned int *)*((_QWORD *)v11 + 201);
      }
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 0x20000) != 0
      || IsThreadHung(*(const struct tagTHREADINFO **)(Valid + 16), v71) )
    {
      v91 = 0LL;
    }
    else
    {
      v76 = BoostHook((__int64)v11, Valid);
      if ( v76 )
      {
        v115 |= 1u;
      }
      if ( !xxxInterSendMsgEx(
              0LL,
              0x314u,
              v93[0],
              (void **)&v112,
              1,
              *(_SLIST_HEADER **)(Valid + 16),
              (__int64)v106,
              1,
              0) )
      {
        v91 = 0LL;
        if ( (*(_DWORD *)(Valid + 64) & 0x80u) == 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v72 = 1;
          }
          v89 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v72 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            PsGetThreadId(**(PETHREAD **)(Valid + 16));
            v78 = W32GetUserSessionState(*(_QWORD *)(Valid + 16), v77);
            WPP_RECORDER_AND_TRACE_SF_DDd(
              WPP_GLOBAL_Control->Logger,
              v72,
              v89,
              *(void **)(v78 + 56744),
              (__int64)ReturnLengtha,
              (__int64)v86,
              0x28u,
              v87);
            v70 = v92;
          }
        }
      }
      if ( v76 )
      {
        DeBoostHook((struct tagHOOK *)Valid);
      }
    }
    if ( (v19 & 0x20) != 0 && v91 )
    {
      _InterlockedExchange(
        (volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 488LL) + 20LL),
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    }
  }
  else
  {
    v91 = xxxInterSendMsgEx(0LL, 0x314u, v93[0], (void **)&v112, 1, *(_SLIST_HEADER **)(Valid + 16), 0LL, 1, 0);
  }
  v93[0] = (__int64)v11 + 736;
  v93[1] = (__int64)v70;
  HMAssignmentLock((__int64)v93, 1LL);
  if ( *((_QWORD *)v11 + 66) )
  {
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 48LL) = v94;
  }
  v67 = v91;
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v105, v79);
LABEL_118:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v95, v63);
  return v67;
}
