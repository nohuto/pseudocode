/*
 * XREFs of IppFindOrCreateLocalEphemeralAddress @ 0x140133CE0
 * Callers:
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 *     IpNlpReferenceLocalAddress @ 0x14004F7D0 (IpNlpReferenceLocalAddress.c)
 *     InetValidateLocalAddressAf @ 0x1400E9E70 (InetValidateLocalAddressAf.c)
 *     IpNlpValidateLocalAddress @ 0x1400EE290 (IpNlpValidateLocalAddress.c)
 * Callees:
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x140097468 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddress(IN_ADDR *a1, __int64 *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  unsigned int LocalEphemeralAddressUnderLock; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 1728), &LockHandle);
  while ( *(_DWORD *)(v3 + 1736) )
    ;
  LocalEphemeralAddressUnderLock = IppFindOrCreateLocalEphemeralAddressUnderLock(a1, a2, a3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return LocalEphemeralAddressUnderLock;
}
