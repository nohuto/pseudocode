/*
 * XREFs of xxxProcessNotifyWinEvent
 * Callers:
 *     xxxFlushDeferredWindowEvents
 *     xxxProcessEventMessage
 *     xxxWindowEvent
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_WINEVENT@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_CLIENTLIB@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetPID@tagPROCESSINFO@@QEBAKXZ
 *     ?IsCompartmentUIAccessAllowed@@YA_NPEBUtagPROCESSINFO@@0@Z
 *     ?LockAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 *     __security_check_cookie
 *     DestroyNotify
 *     Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_DDDDD
 *     xxxClientCallWinEventProc
 */

tagPROCESSINFO *__fastcall xxxProcessNotifyWinEvent(__int64 a1)
{
  char v2; // r12
  struct tagTHREADINFO *v3; // rsi
  int v4; // r14d
  __int64 v5; // rdx
  __int64 v6; // rcx
  ULONG_PTR v7; // rdi
  tagPROCESSINFO *v8; // r15
  __int64 v9; // rax
  PEPROCESS *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 *v15; // rcx
  __int16 ProcessMachine; // bx
  __int64 v17; // rbx
  __int64 v18; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  char IsUIPIAccessAllowed; // al
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  void (*EventProc)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int); // rsi
  unsigned int v27; // ebx
  __int64 v28; // rbx
  __int64 v30; // rdx
  struct tagQ *v31; // r15
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // eax
  signed __int32 v36; // ecx
  __int16 v37; // bx
  PULONG ReturnLength; // [rsp+28h] [rbp-89h]
  unsigned __int64 v39; // [rsp+30h] [rbp-81h]
  struct tagINPUT_MESSAGE_SOURCE *v40; // [rsp+40h] [rbp-71h]
  char v41; // [rsp+78h] [rbp-39h]
  __int64 ProcessInformation; // [rsp+80h] [rbp-31h] BYREF
  tagPROCESSINFO *v43; // [rsp+88h] [rbp-29h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-21h] BYREF
  _BYTE v45[8]; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-9h]
  _BYTE v47[48]; // [rsp+B0h] [rbp-1h] BYREF

  v2 = 0;
  v3 = PtiCurrent();
  v4 = 0;
  BugCheckParameter3[0] = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 43520);
  LockAssertOwned((PERESOURCE *)BugCheckParameter3);
  v7 = *(_QWORD *)(a1 + 16);
  if ( (unsigned int)Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (*(_DWORD *)(v7 + 40) & 8) != 0 )
    {
      v8 = (tagPROCESSINFO *)*((_QWORD *)v3 + 58);
      v9 = *(_QWORD *)(v7 + 16);
      v43 = v8;
      v10 = *(PEPROCESS **)(v9 + 464);
      if ( !(unsigned __int8)UIPrivilegeIsolation::IsAntiTamperAccessAllowed((__int64)(v10 + 37), (__int64)v8 + 296) )
      {
        if ( !IsCompartmentUIAccessAllowed((const struct tagPROCESSINFO *)v10, v8) )
        {
          ProcessInformation = *(_QWORD *)(v7 + 24);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
          {
            v2 = WPP_GLOBAL_Control->Level >= 3u;
          }
          v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            tagPROCESSINFO::GetPID((PEPROCESS *)v43);
            tagPROCESSINFO::GetPID(v10);
            UserSessionState = W32GetUserSessionState(v13, v12);
            WPP_RECORDER_AND_TRACE_SF_DDDDD(
              WPP_GLOBAL_Control->Logger,
              v2,
              v41,
              *(void **)(UserSessionState + 56744),
              (__int64)ReturnLength,
              v39,
              0xAu,
              (__int64)v40);
          }
LABEL_39:
          DestroyNotify((_QWORD *)a1, v11);
          return (tagPROCESSINFO *)ProcessInformation;
        }
        *(_DWORD *)(a1 + 56) |= 4u;
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 56) & 0xC) != 4
    && (_InterlockedCompareExchange((volatile signed __int32 *)v3 + 134, 0, 0) & 0xD) == 0 )
  {
    v15 = *(__int64 **)(v7 + 16);
    if ( v15[58] == *((_QWORD *)v3 + 58) || !(unsigned __int8)IsRestricted(*v15) )
    {
      ProcessMachine = PsGetProcessMachine(**(_QWORD **)(*(_QWORD *)(v7 + 16) + 464LL));
      if ( (unsigned __int16)PsGetProcessMachine(**((_QWORD **)v3 + 58)) == ProcessMachine )
      {
        v17 = *((_QWORD *)v3 + 58);
        v18 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL);
        IsEnabledDeviceUsageNoInline = Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline();
        v20 = v17 + 296;
        v21 = v18 + 296;
        if ( IsEnabledDeviceUsageNoInline )
        {
          IsUIPIAccessAllowed = UIPrivilegeIsolation::IsUIPIAccessAllowed(v21, v20, 0LL);
        }
        else
        {
          IsUIPIAccessAllowed = UIPrivilegeIsolation::CheckAccess(v21, v20, 0LL);
        }
        if ( IsUIPIAccessAllowed )
        {
          if ( *(_DWORD *)(v7 + 56) && *(_QWORD *)(v7 + 48)
            || (unsigned int)IsImmersiveBroker(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL))
            || (v23 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL), *(int *)(v23 + 12) < 0)
            || (v24 = *((_QWORD *)v3 + 58), v23 == v24)
            || (*(_DWORD *)(v23 + 808) & 0x100LL) != 0
            || !(unsigned int)IsImmersiveAppRestricted(v24)
            && (ProcessInformation = 6LL,
                ZwQueryInformationProcess(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  ProcessMitigationPolicy,
                  &ProcessInformation,
                  8u,
                  0LL) >= 0)
            && (ProcessInformation & 0x100000000LL) == 0 )
          {
            if ( (*(_DWORD *)(v7 + 40) & 1) != 0 )
            {
              ProcessInformation = *(_QWORD *)(v7 + 24);
            }
            else
            {
              Win32HM_LockIntoThread<0>((__int64)v3, v7, BugCheckParameter3);
              *(_QWORD *)(a1 + 64) = v3;
              if ( (*(_DWORD *)(v7 + 40) & 8) != 0 )
              {
                EventProc = xxxGetEventProc(v7, v25);
              }
              else
              {
                EventProc = *(void (**)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int))(v7 + 64);
              }
              if ( EventProc )
              {
                v27 = W32SetCurrentThreadDpiAwarenessContext(*(unsigned int *)(v7 + 76));
                UnlockDomainShared<>::UnlockDomainExclusive<DLT_WINEVENT>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v47);
                xxxClientCallWinEventProc((__int64)EventProc, (__int64 *)v7, a1);
                UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v47);
                W32SetCurrentThreadDpiAwarenessContext(v27);
              }
              *(_QWORD *)(a1 + 64) = 0LL;
              v28 = *(_QWORD *)(v7 + 24);
              Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v25);
              ProcessInformation = v28;
            }
            goto LABEL_39;
          }
        }
        else
        {
          v4 = 1;
        }
      }
    }
  }
  v30 = *(_QWORD *)(v7 + 16);
  v43 = *(tagPROCESSINFO **)(v7 + 24);
  v31 = *(struct tagQ **)(v30 + 472);
  if ( v4 )
  {
    EtwTraceUIPIEventHookError(a1, v30, (__int64)v3);
  }
  v45[0] = 0;
  v46 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v45);
  *(_DWORD *)(a1 + 56) |= 0xCu;
  if ( !v31
    || (v34 = W32GetUserSessionState(v33, v32), v32 = *(_QWORD *)(v7 + 16), v32 == *(_QWORD *)(v34 + 19840))
    || (v35 = *(_DWORD *)(v7 + 40), (v35 & 1) != 0)
    || (v35 & 0x10) != 0
    && ((v36 = _InterlockedCompareExchange((volatile signed __int32 *)(v32 + 536), 0, 0),
         ((v36 ^ _InterlockedCompareExchange((volatile signed __int32 *)v3 + 134, 0, 0)) & 0x100) != 0)
     || (_InterlockedCompareExchange((volatile signed __int32 *)v3 + 134, 0, 0) & 0x100) != 0
     && (v37 = PsWow64GetProcessMachine(**(_QWORD **)(*(_QWORD *)(v7 + 16) + 464LL)),
         (unsigned __int16)PsWow64GetProcessMachine(**((_QWORD **)v3 + 58)) != v37))
    || !(unsigned int)PostEventMessageEx(*(struct tagTHREADINFO **)(v7 + 16), v31, 0xCu, 0LL, 0, 0LL, a1, 0LL) )
  {
    DestroyNotify((_QWORD *)a1, v32);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v45);
  return v43;
}
