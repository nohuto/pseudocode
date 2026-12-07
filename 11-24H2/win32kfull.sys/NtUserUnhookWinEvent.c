/*
 * XREFs of NtUserUnhookWinEvent
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_WINEVENT@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     __security_check_cookie
 *     _UnhookWinEvent
 *     HMValidateHandleWithDescriptor
 */

BOOL NtUserUnhookWinEvent(HWINEVENTHOOK WinEventHookHandle)
{
  int v2; // esi
  AtomicExecutionCheck *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentThreadWin32Thread; // rdi
  __int64 v7; // rdx
  struct _HEAD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _BYTE v12[48]; // [rsp+20h] [rbp-48h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v2 = 0;
  AtomicExecutionCheck::EnforceConsistency(v3);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v5, v4);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  DomainShared<>::DomainExclusive<DLT_WINEVENT>::ObjectLock<>::ObjectLock<>((__int64)v12);
  LOBYTE(v7) = 15;
  v8 = (struct _HEAD *)HMValidateHandleWithDescriptor((__int64)WinEventHookHandle, v7, 0);
  if ( v8 )
  {
    v2 = UnhookWinEvent(v8);
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v12);
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v10, v9);
  return v2;
}
