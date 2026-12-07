/*
 * XREFs of IppUpdateUnicastRoute
 * Callers:
 *     IppAddOrDeletePersistentRoutes
 *     IppConfigureIscsiTargetAndDefaultRoutes
 *     IppUpdateAutoConfiguredRoute
 *     Ipv4pAddressInterface
 *     Ipv4pInitializeSubInterface
 *     Ipv4pUpdateDefaultGateway
 *     Ipv6pAddressInterface
 *     Ipv6pInitializeSubInterface
 * Callees:
 *     IppUpdateUnicastRouteUnderLock
 */

__int64 __fastcall IppUpdateUnicastRoute(
        int a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        char a7,
        int a8,
        unsigned __int8 *a9,
        IN_ADDR *a10)
{
  __int64 v10; // rdi
  _QWORD *v11; // rbx
  int v16; // edx
  _DWORD *v17; // rcx
  unsigned int updated; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE v21; // [rsp+78h] [rbp-30h] BYREF

  v10 = *a2;
  v11 = a2 + 47;
  memset(&v21, 0, sizeof(v21));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2 + 47, &v21);
  while ( *((_DWORD *)v11 + 2) )
  {
    ;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 256), &LockHandle);
  v16 = 0;
  if ( *(int *)(v10 + 264) >= 0 )
  {
    v17 = (_DWORD *)(v10 + 320);
    do
    {
      while ( *v17 )
      {
        ;
      }
      ++v16;
      v17 += 16;
    }
    while ( v16 <= *(_DWORD *)(v10 + 264) );
  }
  updated = IppUpdateUnicastRouteUnderLock(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v21);
  return updated;
}
