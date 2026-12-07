/*
 * XREFs of ?UpdateSessionPowerState@@YAXHW4POWER_MONITOR_REQUEST_REASON@@@Z
 * Callers:
 *     ?PowerOffSession@@YAXW4POWER_MONITOR_REQUEST_REASON@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PowerOnSession@@YAXW4POWER_MONITOR_REQUEST_REASON@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@W4_POWERON_LOC@@@Z
 * Callees:
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     __security_check_cookie
 *     CitDisplayPowerChange
 *     DestroyDeferredUnlockObjectAssignmentList
 *     EtwTraceDisplayChange
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall UpdateSessionPowerState(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v3; // edi
  __int64 UserSessionState; // rbx
  __int64 v5; // r14
  int CurrentWin32kSessionId; // eax
  unsigned __int64 v7; // rcx
  unsigned __int128 v8; // rax
  _BOOL8 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 InputBuffer; // [rsp+38h] [rbp-40h] BYREF
  int v29; // [rsp+40h] [rbp-38h]
  char v30; // [rsp+44h] [rbp-34h]
  bool v31; // [rsp+45h] [rbp-33h]
  __int16 v32; // [rsp+46h] [rbp-32h]
  int v33; // [rsp+48h] [rbp-30h]

  v2 = a2;
  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v32 = 0;
  v5 = UserSessionState + 2816;
  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  *(_DWORD *)(UserSessionState + 2884) = *(_DWORD *)(UserSessionState + 2888);
  *(_DWORD *)(UserSessionState + 2816) = CurrentWin32kSessionId;
  *(_DWORD *)(UserSessionState + 2888) = v3 != 0;
  *(_QWORD *)(UserSessionState + 2824) = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
                                       - *(_QWORD *)(UserSessionState + 2832);
  v7 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
  v8 = v7 * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
  *(_QWORD *)(UserSessionState + 2832) = *((_QWORD *)&v8 + 1);
  v9 = *(_WORD *)(W32GetUserSessionState(v7, *((_QWORD *)&v8 + 1)) + 56328) == 0;
  *(_WORD *)(UserSessionState + 2892) = v9;
  *(_DWORD *)(UserSessionState + 2748) = v3;
  UpdateAdaptiveSessionState(v9, v10);
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  InputBuffer = 19LL;
  v29 = W32GetCurrentWin32kSessionId();
  v30 = v3;
  v33 = v2;
  v31 = *(_WORD *)(W32GetUserSessionState(v15, v14) + 56328) == 0;
  ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x14u, 0LL, 0);
  v18 = W32GetUserSessionState(v17, v16);
  v19 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)v18,
          1,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v18 + 16) = v19;
  v20 = v19;
  if ( v19 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v19 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v19 + 1376) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v19);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
        {
          while ( 1 )
          {
            v25 = *(__int64 **)(v18 + 20896);
            if ( !v25 )
            {
              break;
            }
            *(_QWORD *)(v18 + 20896) = v25[2];
            v24 = *v25;
            v25[2] = 0LL;
            if ( !*(_DWORD *)(v24 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v25, v22, v23);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v18 + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v18 + 20912));
        }
      }
    }
  }
  EtwTraceDisplayChange(v20);
  CitDisplayPowerChange(v5, v26, v27);
}
