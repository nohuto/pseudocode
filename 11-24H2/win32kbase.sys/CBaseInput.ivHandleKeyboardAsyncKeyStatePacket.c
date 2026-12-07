/*
 * XREFs of ?ivHandleKeyboardAsyncKeyStatePacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callers:
 *     ?ivOnPacketReceived@CBaseInput@@KA_NPEBXKKPEAX1@Z
 * Callees:
 *     ?ApplyKeyStateUpdate@@YAXE_N@Z
 *     ?HandleLeftRightVKs@CKeyboardProcessor@@SAEE@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall CBaseInput::ivHandleKeyboardAsyncKeyStatePacket(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rax
  __int64 *v10; // rbx
  unsigned __int8 v11; // al
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v4;
  v7 = v4;
  if ( v4 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v4 + 1376) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
        {
          while ( 1 )
          {
            v10 = *(__int64 **)(UserSessionState + 20896);
            if ( !v10 )
            {
              break;
            }
            *(_QWORD *)(UserSessionState + 20896) = v10[2];
            v9 = *v10;
            v10[2] = 0LL;
            if ( !*(_DWORD *)(v9 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v10, v5, v6);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
        }
      }
    }
  }
  LOBYTE(v7) = *(_BYTE *)a2;
  LOBYTE(v5) = *(_DWORD *)(a2 + 4) != 0;
  ApplyKeyStateUpdate(v7, v5, v6);
  v11 = CKeyboardProcessor::HandleLeftRightVKs(*(_BYTE *)a2);
  v14 = v11;
  if ( v11 != *(_WORD *)a2 )
  {
    LOBYTE(v14) = v11;
    LOBYTE(v12) = *(_DWORD *)(a2 + 4) != 0;
    ApplyKeyStateUpdate(v14, v12, v13);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v14, v12, v13);
  return 1LL;
}
