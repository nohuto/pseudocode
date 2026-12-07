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

tagPROCESSINFO *__fastcall xxxProcessNotifyWinEvent(__int64 a1, __int64 a2)
{
  char v3; // r12
  struct tagTHREADINFO *v4; // rsi
  int v5; // r14d
  __int64 v6; // rcx
  ULONG_PTR v7; // rdi
  tagPROCESSINFO *v8; // r15
  __int64 v9; // rax
  PEPROCESS *v10; // rbx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 *v13; // rcx
  __int16 ProcessMachine; // bx
  __int64 v15; // rbx
  __int64 v16; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  char IsUIPIAccessAllowed; // al
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  void (*EventProc)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int); // rsi
  unsigned int v25; // ebx
  __int64 v26; // rbx
  __int64 v28; // rdx
  struct tagQ *v29; // r15
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  int v33; // eax
  signed __int32 v34; // ecx
  __int16 v35; // bx
  PULONG ReturnLength; // [rsp+28h] [rbp-89h]
  unsigned __int64 v37; // [rsp+30h] [rbp-81h]
  struct tagINPUT_MESSAGE_SOURCE *v38; // [rsp+40h] [rbp-71h]
  char v39; // [rsp+78h] [rbp-39h]
  __int64 ProcessInformation; // [rsp+80h] [rbp-31h] BYREF
  tagPROCESSINFO *v41; // [rsp+88h] [rbp-29h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-21h] BYREF
  _BYTE v43[8]; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-9h]
  _BYTE v45[48]; // [rsp+B0h] [rbp-1h] BYREF

  v3 = 0;
  v4 = PtiCurrent(a1, a2);
  v5 = 0;
  BugCheckParameter3[0] = *(_QWORD *)(W32GetUserSessionState(v6) + 43520);
  LockAssertOwned((PERESOURCE *)BugCheckParameter3);
  v7 = *(_QWORD *)(a1 + 16);
  if ( (unsigned int)Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (*(_DWORD *)(v7 + 40) & 8) != 0 )
    {
      v8 = (tagPROCESSINFO *)*((_QWORD *)v4 + 58);
      v9 = *(_QWORD *)(v7 + 16);
      v41 = v8;
      v10 = *(PEPROCESS **)(v9 + 464);
      if ( !(unsigned __int8)UIPrivilegeIsolation::IsAntiTamperAccessAllowed((__int64)(v10 + 37), (__int64)v8 + 296) )
      {
        if ( !IsCompartmentUIAccessAllowed((const struct tagPROCESSINFO *)v10, v8) )
        {
          ProcessInformation = *(_QWORD *)(v7 + 24);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
          {
            v3 = WPP_GLOBAL_Control->Level >= 3u;
          }
          v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            tagPROCESSINFO::GetPID((PEPROCESS *)v41);
            tagPROCESSINFO::GetPID(v10);
            UserSessionState = W32GetUserSessionState(v11);
            WPP_RECORDER_AND_TRACE_SF_DDDDD(
              WPP_GLOBAL_Control->Logger,
              v3,
              v39,
              *(void **)(UserSessionState + 56744),
              (__int64)ReturnLength,
              v37,
              0xAu,
              (__int64)v38);
          }
LABEL_39:
          DestroyNotify((_QWORD *)a1);
          return (tagPROCESSINFO *)ProcessInformation;
        }
        *(_DWORD *)(a1 + 56) |= 4u;
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 56) & 0xC) != 4
    && (_InterlockedCompareExchange((volatile signed __int32 *)v4 + 134, 0, 0) & 0xD) == 0 )
  {
    v13 = *(__int64 **)(v7 + 16);
    if ( v13[58] == *((_QWORD *)v4 + 58) || !(unsigned __int8)IsRestricted(*v13) )
    {
      ProcessMachine = PsGetProcessMachine(**(_QWORD **)(*(_QWORD *)(v7 + 16) + 464LL));
      if ( (unsigned __int16)PsGetProcessMachine(**((_QWORD **)v4 + 58)) == ProcessMachine )
      {
        v15 = *((_QWORD *)v4 + 58);
        v16 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL);
        IsEnabledDeviceUsageNoInline = Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline();
        v18 = v15 + 296;
        v19 = v16 + 296;
        if ( IsEnabledDeviceUsageNoInline )
        {
          IsUIPIAccessAllowed = UIPrivilegeIsolation::IsUIPIAccessAllowed(v19, v18, 0LL);
        }
        else
        {
          IsUIPIAccessAllowed = UIPrivilegeIsolation::CheckAccess(v19, v18, 0LL);
        }
        if ( IsUIPIAccessAllowed )
        {
          if ( *(_DWORD *)(v7 + 56) && *(_QWORD *)(v7 + 48)
            || (unsigned int)IsImmersiveBroker(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL))
            || (v21 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL), *(int *)(v21 + 12) < 0)
            || (v22 = *((_QWORD *)v4 + 58), v21 == v22)
            || (*(_DWORD *)(v21 + 808) & 0x100LL) != 0
            || !(unsigned int)IsImmersiveAppRestricted(v22)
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
              Win32HM_LockIntoThread<0>((__int64)v4, v7, BugCheckParameter3);
              *(_QWORD *)(a1 + 64) = v4;
              if ( (*(_DWORD *)(v7 + 40) & 8) != 0 )
              {
                EventProc = xxxGetEventProc(v7);
              }
              else
              {
                EventProc = *(void (**)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int))(v7 + 64);
              }
              if ( EventProc )
              {
                v25 = W32SetCurrentThreadDpiAwarenessContext(*(unsigned int *)(v7 + 76));
                UnlockDomainShared<>::UnlockDomainExclusive<DLT_WINEVENT>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v45);
                xxxClientCallWinEventProc((__int64)EventProc, (__int64 *)v7, a1);
                UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v45);
                W32SetCurrentThreadDpiAwarenessContext(v25);
              }
              *(_QWORD *)(a1 + 64) = 0LL;
              v26 = *(_QWORD *)(v7 + 24);
              Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v23);
              ProcessInformation = v26;
            }
            goto LABEL_39;
          }
        }
        else
        {
          v5 = 1;
        }
      }
    }
  }
  v28 = *(_QWORD *)(v7 + 16);
  v41 = *(tagPROCESSINFO **)(v7 + 24);
  v29 = *(struct tagQ **)(v28 + 472);
  if ( v5 )
  {
    EtwTraceUIPIEventHookError(a1, v28, (__int64)v4);
  }
  v43[0] = 0;
  v44 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v43);
  *(_DWORD *)(a1 + 56) |= 0xCu;
  if ( !v29
    || (v31 = W32GetUserSessionState(v30), v32 = *(_QWORD *)(v7 + 16), v32 == *(_QWORD *)(v31 + 19840))
    || (v33 = *(_DWORD *)(v7 + 40), (v33 & 1) != 0)
    || (v33 & 0x10) != 0
    && ((v34 = _InterlockedCompareExchange((volatile signed __int32 *)(v32 + 536), 0, 0),
         ((v34 ^ _InterlockedCompareExchange((volatile signed __int32 *)v4 + 134, 0, 0)) & 0x100) != 0)
     || (_InterlockedCompareExchange((volatile signed __int32 *)v4 + 134, 0, 0) & 0x100) != 0
     && (v35 = PsWow64GetProcessMachine(**(_QWORD **)(*(_QWORD *)(v7 + 16) + 464LL)),
         (unsigned __int16)PsWow64GetProcessMachine(**((_QWORD **)v4 + 58)) != v35))
    || !(unsigned int)PostEventMessageEx(*(struct tagTHREADINFO **)(v7 + 16), v29, 0xCu, 0LL, 0, 0LL, a1, 0LL) )
  {
    DestroyNotify((_QWORD *)a1);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v43);
  return v41;
}
