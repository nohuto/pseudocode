/*
 * XREFs of IppFindOrCreateLocalMulticastAddress
 * Callers:
 *     IppCreateMulticastSessionState
 *     IpSetAllLocalMulticastAddressParameters
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddress(
        IN_ADDR *Buf2,
        __int64 a2,
        __int64 a3,
        volatile signed __int32 **a4)
{
  __int64 v4; // rbx
  unsigned int LocalMulticastAddressUnderLock; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2 + 376;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 376), &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
  {
    ;
  }
  LocalMulticastAddressUnderLock = IppFindOrCreateLocalMulticastAddressUnderLock(
                                     Buf2,
                                     (volatile signed __int64 *)a2,
                                     a3,
                                     a4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return LocalMulticastAddressUnderLock;
}
