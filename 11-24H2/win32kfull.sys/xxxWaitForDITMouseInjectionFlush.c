/*
 * XREFs of xxxWaitForDITMouseInjectionFlush
 * Callers:
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 * Callees:
 *     ??0DispatchScope@LowLevelHookAccounting@@QEAA@XZ
 *     ??1DispatchScope@LowLevelHookAccounting@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxReceiveMessages@@YAXPEAUtagTHREADINFO@@@Z
 *     xxxRemoveQueueCompletion
 */

void xxxWaitForDITMouseInjectionFlush()
{
  __int64 v0; // rcx
  __int64 i; // rax
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  char v7; // bl
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // rdi
  __int64 v11; // rcx
  __int32 v12; // esi
  NTSTATUS v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  LONG v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  PVOID Object[3]; // [rsp+40h] [rbp-18h] BYREF
  LARGE_INTEGER *v22; // [rsp+60h] [rbp+8h] BYREF

  LowLevelHookAccounting::DispatchScope::DispatchScope((LowLevelHookAccounting::DispatchScope *)&v22);
  for ( i = W32GetUserSessionState(v0); *(_BYTE *)(i + 20416) == 1; i = W32GetUserSessionState(v6) )
  {
    UserSessionState = W32GetUserSessionState(v2);
    ++*(_DWORD *)(UserSessionState + 20432);
    UserSessionSwitchLeaveCrit();
    v5 = W32GetUserSessionState(v4);
    KeWaitForSingleObject(*(PVOID *)(v5 + 20424), UserRequest, 0, 0, 0LL);
    EnterCrit(1LL, 0LL);
  }
  *(_BYTE *)(W32GetUserSessionState(v2) + 20416) = 1;
  UserSessionSwitchLeaveCrit();
  v7 = InitiateWaitForInjectionCompletion((__int64)WakeInjectedFlushWaiter);
  EnterCrit(1LL, 0LL);
  if ( v7 )
  {
    v10 = PtiCurrent(v9, v8);
    v11 = *((_QWORD *)v10 + 61);
    *((_QWORD *)v10 + 172) |= 0x400000uLL;
    v12 = *(_DWORD *)(v11 + 16);
    Object[0] = *(PVOID *)(W32GetUserSessionState(v11) + 20440);
    Object[1] = *((PVOID *)v10 + 213);
    while ( 1 )
    {
      _InterlockedExchange((volatile __int32 *)(*((_QWORD *)v10 + 61) + 16LL), 64);
      UserSessionSwitchLeaveCrit();
      v13 = KeWaitForMultipleObjects(2u, Object, WaitAny, WrUserRequest, 1, 0, 0LL, 0LL);
      EnterCrit(1LL, 0LL);
      if ( v13 != STATUS_WAIT_1 )
      {
        break;
      }
      xxxRemoveQueueCompletion(v9, v14);
      if ( (*(_DWORD *)(*((_QWORD *)v10 + 61) + 8LL) & 0x40) != 0 )
      {
        xxxReceiveMessages(v10);
      }
    }
    _InterlockedExchange((volatile __int32 *)(*((_QWORD *)v10 + 61) + 16LL), v12);
    *((_QWORD *)v10 + 172) &= ~0x400000uLL;
  }
  *(_BYTE *)(W32GetUserSessionState(v9) + 20416) = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(v15) + 20432) )
  {
    v17 = *(_DWORD *)(W32GetUserSessionState(v16) + 20432);
    v19 = W32GetUserSessionState(v18);
    KeReleaseSemaphore(*(PRKSEMAPHORE *)(v19 + 20424), 0, v17, 0);
    *(_DWORD *)(W32GetUserSessionState(v20) + 20432) = 0;
  }
  LowLevelHookAccounting::DispatchScope::~DispatchScope(&v22);
}
