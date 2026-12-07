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
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 i; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // bl
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rdi
  __int64 v15; // rcx
  __int32 v16; // esi
  __int64 v17; // rdx
  NTSTATUS v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  LONG v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  PVOID Object[3]; // [rsp+40h] [rbp-18h] BYREF
  LARGE_INTEGER *v30; // [rsp+60h] [rbp+8h] BYREF

  LowLevelHookAccounting::DispatchScope::DispatchScope((LowLevelHookAccounting::DispatchScope *)&v30);
  for ( i = W32GetUserSessionState(v1, v0); *(_BYTE *)(i + 20416) == 1; i = W32GetUserSessionState(v10, v9) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3);
    ++*(_DWORD *)(UserSessionState + 20432);
    UserSessionSwitchLeaveCrit();
    v8 = W32GetUserSessionState(v7, v6);
    KeWaitForSingleObject(*(PVOID *)(v8 + 20424), UserRequest, 0, 0, 0LL);
    EnterCrit(1LL, 0LL);
  }
  *(_BYTE *)(W32GetUserSessionState(v4, v3) + 20416) = 1;
  UserSessionSwitchLeaveCrit();
  v11 = InitiateWaitForInjectionCompletion((__int64)WakeInjectedFlushWaiter);
  EnterCrit(1LL, 0LL);
  if ( v11 )
  {
    v14 = PtiCurrent();
    v15 = *((_QWORD *)v14 + 61);
    *((_QWORD *)v14 + 172) |= 0x400000uLL;
    v16 = *(_DWORD *)(v15 + 16);
    Object[0] = *(PVOID *)(W32GetUserSessionState(v15, v17) + 20440);
    Object[1] = *((PVOID *)v14 + 213);
    while ( 1 )
    {
      _InterlockedExchange((volatile __int32 *)(*((_QWORD *)v14 + 61) + 16LL), 64);
      UserSessionSwitchLeaveCrit();
      v18 = KeWaitForMultipleObjects(2u, Object, WaitAny, WrUserRequest, 1, 0, 0LL, 0LL);
      EnterCrit(1LL, 0LL);
      if ( v18 != STATUS_WAIT_1 )
      {
        break;
      }
      xxxRemoveQueueCompletion(v13, v12);
      if ( (*(_DWORD *)(*((_QWORD *)v14 + 61) + 8LL) & 0x40) != 0 )
      {
        xxxReceiveMessages(v14);
      }
    }
    _InterlockedExchange((volatile __int32 *)(*((_QWORD *)v14 + 61) + 16LL), v16);
    *((_QWORD *)v14 + 172) &= ~0x400000uLL;
  }
  *(_BYTE *)(W32GetUserSessionState(v13, v12) + 20416) = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(v20, v19) + 20432) )
  {
    v23 = *(_DWORD *)(W32GetUserSessionState(v22, v21) + 20432);
    v26 = W32GetUserSessionState(v25, v24);
    KeReleaseSemaphore(*(PRKSEMAPHORE *)(v26 + 20424), 0, v23, 0);
    *(_DWORD *)(W32GetUserSessionState(v28, v27) + 20432) = 0;
  }
  LowLevelHookAccounting::DispatchScope::~DispatchScope(&v30);
}
