/*
 * XREFs of IppFindOrCreateLocalEphemeralAddress
 * Callers:
 *     InetValidateLocalAddressAf
 *     IpNlpReferenceLocalAddress
 *     IpNlpValidateLocalAddress
 *     UdpSendMessages
 * Callees:
 *     IppFindOrCreateLocalEphemeralAddressUnderLock
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddress(IN_ADDR *a1, volatile signed __int64 *a2, PVOID **a3)
{
  volatile signed __int64 v3; // rbx
  unsigned int LocalEphemeralAddressUnderLock; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 1728), &LockHandle);
  while ( *(_DWORD *)(v3 + 1736) )
  {
    ;
  }
  LocalEphemeralAddressUnderLock = IppFindOrCreateLocalEphemeralAddressUnderLock(a1, a2, a3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return LocalEphemeralAddressUnderLock;
}
