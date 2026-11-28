/*
 * XREFs of IppUpdateUnicastRoute @ 0x140095C20
 * Callers:
 *     IppUpdateAutoConfiguredRoute @ 0x140095D68 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv4pAddressInterface @ 0x1400982B0 (Ipv4pAddressInterface.c)
 *     Ipv6pAddressInterface @ 0x140099060 (Ipv6pAddressInterface.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1401165E4 (IppAddOrDeletePersistentRoutes.c)
 *     Ipv4pInitializeSubInterface @ 0x1401186A0 (Ipv4pInitializeSubInterface.c)
 *     Ipv4pUpdateDefaultGateway @ 0x140118838 (Ipv4pUpdateDefaultGateway.c)
 *     Ipv6pInitializeSubInterface @ 0x14011D300 (Ipv6pInitializeSubInterface.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1401792B4 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 * Callees:
 *     IppUpdateUnicastRouteUnderLock @ 0x140095B6C (IppUpdateUnicastRouteUnderLock.c)
 */

__int64 __fastcall IppUpdateUnicastRoute(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        unsigned __int8 a7,
        int a8,
        unsigned __int8 *a9,
        IN_ADDR *a10)
{
  __int64 v10; // rdi
  __int64 v11; // rbx
  int v16; // edx
  _DWORD *v17; // rcx
  unsigned int updated; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v21; // [rsp+78h] [rbp-30h] BYREF

  v10 = *(_QWORD *)a2;
  v11 = a2 + 376;
  memset(&v21, 0, sizeof(v21));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 376), &v21);
  while ( *(_DWORD *)(v11 + 8) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 256), &LockHandle);
  v16 = 0;
  if ( *(int *)(v10 + 264) >= 0 )
  {
    v17 = (_DWORD *)(v10 + 320);
    do
    {
      while ( *v17 )
        ;
      ++v16;
      v17 += 16;
    }
    while ( v16 <= *(_DWORD *)(v10 + 264) );
  }
  updated = IppUpdateUnicastRouteUnderLock(a1, (__int64 *)a2, a3, a4, a5, a6, a7, a8, a9, a10, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v21);
  return updated;
}
