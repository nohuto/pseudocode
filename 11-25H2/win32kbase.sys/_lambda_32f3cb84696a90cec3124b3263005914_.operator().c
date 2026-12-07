/*
 * XREFs of _lambda_32f3cb84696a90cec3124b3263005914_::operator()
 * Callers:
 *     _lambda_69228823fbc65be232edc551363dbcf2_::operator()
 *     W32AttachToProcessAndExecute__lambda_32f3cb84696a90cec3124b3263005914___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@_K@Z
 *     ?LogProcessInformation@ForegroundBoost@@YAXXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall lambda_32f3cb84696a90cec3124b3263005914_::operator()(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rdi
  __int64 v5; // rax
  ForegroundBoost *v6; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  _BYTE v19[192]; // [rsp+20h] [rbp-C8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v19);
  UserSessionState = W32GetUserSessionState(v3, v2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v5;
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
            HMUnlockObject(*v11, v8, v9);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    ForegroundBoost::LogProcessInformation(v6);
  }
  CitEtwEnableCallback(*(const struct _GUID **)a1, *(_QWORD *)(a1 + 8));
  UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v19, v15, v16, v17);
  return 0LL;
}
