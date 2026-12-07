/*
 * XREFs of ?Terminated@Win32JobObject@@YAXK@Z
 * Callers:
 *     JobTerminateNotify
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     Win32JobObject::_anonymous_namespace_::DeleteW32Job
 *     Win32JobObject::_anonymous_namespace_::FindW32Job
 */

void __fastcall Win32JobObject::Terminated(Win32JobObject *this)
{
  unsigned int v1; // esi
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 *v11; // rbx
  __int64 v12; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 *W32Job; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  _BYTE v23[192]; // [rsp+30h] [rbp-C8h] BYREF

  v1 = (unsigned int)this;
  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v23);
  UserSessionState = W32GetUserSessionState(v3, v2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v5;
  v7 = v5;
  if ( v5 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v5 + 1376) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
        {
          while ( 1 )
          {
            v11 = *(__int64 **)(UserSessionState + 20896);
            if ( !v11 )
            {
              break;
            }
            *(_QWORD *)(UserSessionState + 20896) = v11[2];
            v10 = *v11;
            v11[2] = 0LL;
            if ( !*(_DWORD *)(v10 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v11, v7, v9);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
        }
      }
    }
  }
  if ( !*(_QWORD *)W32GetUserSessionState(v6, v7) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v12);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  W32Job = Win32JobObject::_anonymous_namespace_::FindW32Job(v1, v14, v15);
  if ( W32Job )
  {
    Win32JobObject::_anonymous_namespace_::DeleteW32Job((char *)W32Job, v17);
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCritWithNonPaged(v18, v17, v19);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v23, v20, v21, v22);
}
