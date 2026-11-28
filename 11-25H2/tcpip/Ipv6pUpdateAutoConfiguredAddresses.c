/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddresses @ 0x1401143E8
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196864 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14004CC10 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 */

void __fastcall Ipv6pUpdateAutoConfiguredAddresses(
        __int64 a1,
        IN6_ADDR *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *a7,
        unsigned int a8)
{
  __int64 v8; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v8 = a1 + 376;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  Ipv6pUpdateAutoConfiguredAddressesUnderLock((_BYTE *)a1, a2, a3, a4, a5, a6, a7, a8);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
