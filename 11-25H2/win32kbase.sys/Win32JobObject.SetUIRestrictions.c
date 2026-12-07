/*
 * XREFs of ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 * Callers:
 *     JobSetUIRestrictionsNotify
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions
 */

void __fastcall Win32JobObject::SetUIRestrictions(Win32JobObject *this, struct _JOBOBJECT_BASIC_PROCESS_ID_LIST *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // edi
  unsigned __int64 ProcessInfo; // rax
  __int64 v21; // rsi
  __int16 ProcessEffectiveUILimits; // ax
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  _BYTE v28[80]; // [rsp+30h] [rbp-128h] BYREF
  _BYTE v29[192]; // [rsp+80h] [rbp-D8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v29);
  UserSessionState = W32GetUserSessionState(v4, v3);
  v6 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v6;
  v8 = v6;
  if ( v6 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v6 + 1376) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
        {
          while ( 1 )
          {
            v12 = *(__int64 **)(UserSessionState + 20896);
            if ( !v12 )
            {
              break;
            }
            *(_QWORD *)(UserSessionState + 20896) = v12[2];
            v11 = *v12;
            v12[2] = 0LL;
            if ( !*(_DWORD *)(v11 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v12, v8, v10);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
        }
      }
    }
  }
  if ( !*(_QWORD *)W32GetUserSessionState(v7, v8) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v13);
  v19 = 0;
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( *((_DWORD *)this + 1) )
  {
    do
    {
      CLockProcessByPid::CLockProcessByPid((__int64)v28, *((int *)this + 2 * v19 + 2), 0, v18, 1, 0LL);
      ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v28);
      v21 = ProcessInfo;
      if ( ProcessInfo && *(_BYTE *)(ProcessInfo + 1204) == 1 )
      {
        ProcessEffectiveUILimits = KfGetProcessEffectiveUILimits(*(_QWORD *)ProcessInfo);
        Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions(v21, ProcessEffectiveUILimits, v23, v24);
      }
      CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v28);
      ++v19;
    }
    while ( v19 < *((_DWORD *)this + 1) );
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v17);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v29, v25, v26, v27);
}
