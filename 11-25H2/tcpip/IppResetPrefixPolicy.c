/*
 * XREFs of IppResetPrefixPolicy @ 0x140186E40
 * Callers:
 *     IpSetAllPrefixPolicyParameters @ 0x140186C90 (IpSetAllPrefixPolicyParameters.c)
 *     IppCleanupPrefixPolicyModule @ 0x140186DE0 (IppCleanupPrefixPolicyModule.c)
 *     IppStartPrefixPolicyModule @ 0x1401870A0 (IppStartPrefixPolicyModule.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 */

void IppResetPrefixPolicy()
{
  PVOID v0; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v0 = 0LL;
  RtlAcquireWriteLock((__int64)&PrefixPolicyTable, &LockHandle);
  if ( Src != DefaultPrefixPolicies )
  {
    v0 = Src;
    Src = DefaultPrefixPolicies;
    dword_14022FA70 = DefaultPrefixPoliciesCount;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
}
