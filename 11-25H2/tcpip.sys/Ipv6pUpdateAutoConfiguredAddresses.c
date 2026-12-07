/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddresses
 * Callers:
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 * Callees:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 */

void __fastcall Ipv6pUpdateAutoConfiguredAddresses(
        __int64 a1,
        IN6_ADDR *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *a7,
        char a8)
{
  __int64 v8; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v8 = a1 + 376;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
  {
    ;
  }
  Ipv6pUpdateAutoConfiguredAddressesUnderLock((__int64 *)a1, a2, a3, a4, a5, a6, a7, a8);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
