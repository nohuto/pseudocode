/*
 * XREFs of NtMITUninitMinuserThread
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ProtectHandle
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtMITUninitMinuserThread(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rsi
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rdi
  __int64 v13; // r8
  __int64 v14; // rax
  void *v15; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v4 = 0LL;
  *(_QWORD *)(UserSessionState + 16) = v3;
  if ( v3 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v3 + 1376) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
        {
          while ( 1 )
          {
            v9 = *(__int64 **)(UserSessionState + 20896);
            if ( !v9 )
            {
              break;
            }
            *(_QWORD *)(UserSessionState + 20896) = v9[2];
            v8 = *v9;
            v9[2] = 0LL;
            if ( !*(_DWORD *)(v8 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v9, v6, v7);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
        }
      }
    }
  }
  v12 = PtiCurrent();
  v14 = *((_QWORD *)v12 + 172);
  if ( (v14 & 0x1000000) != 0 )
  {
    v15 = (void *)*((_QWORD *)v12 + 96);
    *((_QWORD *)v12 + 172) = v14 & 0xFFFFFFFFFEFFFFFFuLL;
    ProtectHandle(v15, v10, (_OBJECT_TYPE *)ExEventObjectType, 0);
    ObfDereferenceObject(*((PVOID *)v12 + 97));
    *((_QWORD *)v12 + 96) = 0LL;
    *((_QWORD *)v12 + 97) = 0LL;
    v4 = 1LL;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v13);
  return v4;
}
