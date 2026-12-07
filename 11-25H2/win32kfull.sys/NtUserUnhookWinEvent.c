/*
 * XREFs of NtUserUnhookWinEvent
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_WINEVENT@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     __security_check_cookie
 *     _UnhookWinEvent
 *     HMValidateHandleWithDescriptor
 */

BOOL NtUserUnhookWinEvent(HWINEVENTHOOK WinEventHookHandle)
{
  int v2; // edi
  __int64 v3; // rdx
  struct _HEAD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BYTE v9[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+28h] [rbp-50h]
  _BYTE v11[48]; // [rsp+30h] [rbp-48h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v2 = 0;
  v10 = 0LL;
  v9[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v9);
  DomainShared<>::DomainExclusive<DLT_WINEVENT>::ObjectLock<>::ObjectLock<>((__int64)v11);
  LOBYTE(v3) = 15;
  v4 = (struct _HEAD *)HMValidateHandleWithDescriptor((__int64)WinEventHookHandle, v3, 0);
  if ( v4 )
  {
    v2 = UnhookWinEvent(v4, v5);
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v11);
  if ( v9[0] )
  {
    v7 = v10;
    --*(_DWORD *)(v10 + 28);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v2;
}
