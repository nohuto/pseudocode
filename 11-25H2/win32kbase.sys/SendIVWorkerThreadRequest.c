/*
 * XREFs of ?SendIVWorkerThreadRequest@@YAJPEAU_IVWORKER_INIT@@@Z
 * Callers:
 *     IVStartupWorkerThread
 * Callees:
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     GreDeleteFastMutex
 *     HMUnlockObject
 *     InitCreateSystemThreadsMsg
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall SendIVWorkerThreadRequest(struct _IVWORKER_INIT *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // esi
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 *v18; // rbx
  __int64 v19; // [rsp+38h] [rbp-3E0h] BYREF
  _DWORD v20[240]; // [rsp+40h] [rbp-3D8h] BYREF

  memset(v20, 0, 0x3B8uLL);
  if ( (unsigned int)InitCreateSystemThreadsMsg(v20, 8u, (__int64)a1) )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v3, v2, v4);
    v19 = 952LL;
    UserSessionState = W32GetUserSessionState(v7, v6);
    v11 = LpcSendWaitReceivePort(
            *(_QWORD *)(UserSessionState + 58776),
            0x20000LL,
            (__int64)v20,
            (__int64)v20,
            (__int64)&v19,
            0LL);
    if ( v11 >= 0 )
    {
      KeWaitForSingleObject(*(PVOID *)a1, WrUserRequest, 0, 0, 0LL);
    }
    v12 = W32GetUserSessionState(v10, v9);
    v13 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v12,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v12 + 16) = v13;
    if ( v13 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v13 + 536), 0, 0) & 0x1000000) != 0
        && *(char *)(v13 + 1376) >= 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
        if ( CurrentProcessWin32Process )
        {
          if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
          {
            while ( 1 )
            {
              v18 = *(__int64 **)(v12 + 20896);
              if ( !v18 )
              {
                break;
              }
              *(_QWORD *)(v12 + 20896) = v18[2];
              v17 = *v18;
              v18[2] = 0LL;
              if ( !*(_DWORD *)(v17 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
              }
              HMUnlockObject(*v18, v15, v16);
            }
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v12 + 20928));
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v12 + 20912));
          }
        }
      }
    }
    return (unsigned int)v11;
  }
  else
  {
    GreDeleteFastMutex(*(char **)a1);
    *(_QWORD *)a1 = 0LL;
    GreDeleteFastMutex(*((char **)a1 + 1));
    result = 3221225495LL;
    *((_QWORD *)a1 + 1) = 0LL;
  }
  return result;
}
