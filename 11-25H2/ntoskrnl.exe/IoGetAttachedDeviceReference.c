/*
 * XREFs of IoGetAttachedDeviceReference
 * Callers:
 *     CmpGetVolumeClusterSize
 *     CmpVolumeManagerGetContextForFile
 *     ExpQueryPrmInterface
 *     HalpQueryPccInterface
 *     IoBuildPoDeviceNotifyList
 *     IopFilterResourceRequirementsCall
 *     IoShutdownSystem
 *     VfIrpSendSynchronousIrp
 *     WmipForwardWmiIrp
 *     WmipGetFilePDO
 *     WmipRegisterDevice
 * Callees:
 *     KeWakeAddressAll
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObfReferenceObjectWithTag
 */

PDEVICE_OBJECT __stdcall IoGetAttachedDeviceReference(PDEVICE_OBJECT DeviceObject)
{
  unsigned __int8 CurrentIrql; // si
  char *v3; // rcx
  volatile __int64 *v4; // rdx
  _QWORD *v5; // rax
  struct _DEVICE_OBJECT *i; // rax
  volatile signed __int64 **v7; // rdi
  __int64 v8; // rcx
  volatile __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v3 = (char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160;
  v4 = (volatile __int64 *)*((_QWORD *)v3 + 1);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v5 = (_QWORD *)_InterlockedExchange64(v4, (__int64)v3);
    if ( v5 )
    {
      KxWaitForLockOwnerShip((__int64)v3, v5);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v3, v4);
  }
  for ( i = DeviceObject->AttachedDevice; i; i = i->AttachedDevice )
  {
    DeviceObject = i;
  }
  ObfReferenceObjectWithTag(DeviceObject, 'tlfD');
  v7 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v7);
    v8 = (__int64)*v7;
    if ( !*v7 )
    {
      if ( v7 == (volatile signed __int64 **)_InterlockedCompareExchange64(v7[1], 0LL, (signed __int64)v7) )
      {
        goto LABEL_14;
      }
      v8 = KxWaitForLockChainValid((__int64 *)v7);
    }
    *v7 = 0LL;
    v9 = (volatile __int64 *)(v8 + 8);
    v10 = (__int64)v7[1];
    if ( (((unsigned __int8)v10 ^ (unsigned __int8)_InterlockedExchange64(v9, v10)) & 4) != 0 )
    {
      KeWakeAddressAll((__int64)v9);
    }
  }
  else
  {
    KiReleaseQueuedSpinLockInstrumented(v7, retaddr);
  }
LABEL_14:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return DeviceObject;
}
