/*
 * XREFs of PowerResumeSuspendEvent
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall PowerResumeSuspendEvent(__int64 a1, __int64 a2, char a3)
{
  char v4; // di
  char v5; // si
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  NTSTATUS v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int32 v15; // esi
  __int64 UserSessionState; // rbx
  __int64 v17; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 *v22; // rdi
  __int64 InputBuffer; // [rsp+38h] [rbp-30h] BYREF
  int v24; // [rsp+40h] [rbp-28h]
  int v25; // [rsp+44h] [rbp-24h]
  int CurrentWin32kSessionId; // [rsp+48h] [rbp-20h]

  v4 = a2;
  v5 = a1;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2) + 56180) && v4 )
  {
    return *(_BYTE *)(W32GetUserSessionState(v7, v6) + 520) != 0 ? 0x103 : 0;
  }
  InputBuffer = 90LL;
  v24 = 0;
  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  if ( v5 )
  {
    v25 = 0;
  }
  else
  {
    v25 = (a3 != 0) + 1;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  v12 = ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x14u, 0LL, 0);
  v15 = v12;
  if ( v12 && v12 != STATUS_PENDING )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2337);
  }
  UserSessionState = W32GetUserSessionState(v14, v13);
  v17 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)UserSessionState,
          1,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v17;
  if ( v17 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v17 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v17 + 1376) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v17);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
        {
          while ( 1 )
          {
            v22 = *(__int64 **)(UserSessionState + 20896);
            if ( !v22 )
            {
              break;
            }
            *(_QWORD *)(UserSessionState + 20896) = v22[2];
            v21 = *v22;
            v22[2] = 0LL;
            if ( !*(_DWORD *)(v21 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v22, v19, v20);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
        }
      }
    }
  }
  return v15;
}
