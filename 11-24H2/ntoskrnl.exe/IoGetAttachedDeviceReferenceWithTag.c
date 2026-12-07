/*
 * XREFs of IoGetAttachedDeviceReferenceWithTag
 * Callers:
 *     IopEjectDevice
 *     IopSynchronousCall
 *     PiControlGetDeviceStack
 *     PipCallDriverAddDevice
 *     PnpAsynchronousCall
 *     PnpQueryInterface
 *     PopAllocateIrp
 *     PopDirectedDripsIsPnpSoftwareDeviceNode
 *     PopFxRegisterDevice
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     ObfReferenceObjectWithTag
 */

_QWORD *__fastcall IoGetAttachedDeviceReferenceWithTag(_QWORD *Object, ULONG Tag)
{
  KIRQL v4; // al
  _QWORD *v5; // rcx
  unsigned __int64 v6; // rdi
  __int64 v7; // rdx

  v4 = KeAcquireQueuedSpinLock(0xAuLL);
  v5 = (_QWORD *)Object[3];
  v6 = v4;
  while ( v5 )
  {
    Object = v5;
    v5 = (_QWORD *)v5[3];
  }
  ObfReferenceObjectWithTag(Object, Tag);
  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160));
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = v6;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
  }
  __writecr8(v6);
  return Object;
}
