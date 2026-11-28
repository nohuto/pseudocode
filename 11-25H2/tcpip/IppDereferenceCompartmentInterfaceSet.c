/*
 * XREFs of IppDereferenceCompartmentInterfaceSet @ 0x1400C9E74
 * Callers:
 *     IpFlcAddInterface @ 0x1400C93A0 (IpFlcAddInterface.c)
 * Callees:
 *     IppDereferenceCompartmentInterfaceSetUnderLock @ 0x14009BD2C (IppDereferenceCompartmentInterfaceSetUnderLock.c)
 */

void __fastcall IppDereferenceCompartmentInterfaceSet(__int64 a1)
{
  __int64 v1; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v4; // [rsp+38h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  memset(&v4, 0, sizeof(v4));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 19880), &v4);
  while ( *(_DWORD *)(v1 + 19888) )
    ;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 152), &LockHandle);
  while ( *(_DWORD *)(a1 + 160) )
    ;
  IppDereferenceCompartmentInterfaceSetUnderLock((_DWORD *)a1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v4);
}
