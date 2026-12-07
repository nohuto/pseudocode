/*
 * XREFs of ACPIBuildSurpriseRemovedExtension
 * Callers:
 *     ACPIBuildSurpriseRemovedExtension
 *     ACPIBusIrpRemoveDevice
 *     ACPIBusIrpSurpriseRemoval
 *     ACPIFilterRemoveNonPresentDevices
 * Callees:
 *     ACPIBuildProcessNotifyPepDeleteDevice
 *     ACPIBuildSurpriseRemovedExtension
 *     AcpiCleanupDeviceExtensionEarly
 *     ACPIDevicePowerFlushQueue
 *     ACPIDockFindCorrespondingDock
 *     ACPIDockIsDockDevice
 *     ACPIExtListEnumNext
 *     ACPIExtListStartEnum
 *     ACPIInitDereferenceDeviceExtensionLocked
 *     ACPIInitReferenceDeviceExtension
 *     ACPIInitRemoveDeviceExtension
 */

__int64 __fastcall ACPIBuildSurpriseRemovedExtension(ULONG_PTR a1)
{
  char *CorrespondingDock; // rax
  char *i; // rax
  char *v4; // rdi
  KIRQL v5; // si
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v10; // rdi
  __int64 *v11; // rcx
  _QWORD v12[2]; // [rsp+20h] [rbp-48h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+30h] [rbp-38h]
  KIRQL NewIrql[16]; // [rsp+38h] [rbp-30h]
  __int64 v15; // [rsp+48h] [rbp-20h]
  int v16; // [rsp+50h] [rbp-18h]
  int v17; // [rsp+54h] [rbp-14h]

  v17 = 0;
  *(_OWORD *)NewIrql = 0LL;
  CorrespondingDock = ACPIDockFindCorrespondingDock(a1);
  if ( CorrespondingDock )
  {
    *((_DWORD *)CorrespondingDock + 92) = 5;
    ACPIBuildSurpriseRemovedExtension(CorrespondingDock);
  }
  v12[1] = 0LL;
  v12[0] = a1 + 800;
  SpinLock = &AcpiDeviceTreeLock;
  v15 = 816LL;
  v16 = 1;
  for ( i = ACPIExtListStartEnum((__int64)v12); ; i = ACPIExtListEnumNext((__int64)v12) )
  {
    v4 = i;
    if ( *(_QWORD *)&NewIrql[8] + v15 == v12[0] )
    {
      break;
    }
    if ( v16 == 1 )
    {
      ACPIInitReferenceDeviceExtension(*(__int64 *)&NewIrql[8]);
      KeReleaseSpinLock(SpinLock, NewIrql[0]);
    }
    ACPIBuildSurpriseRemovedExtension(v4);
  }
  if ( v16 )
  {
    KeReleaseSpinLock(SpinLock, NewIrql[0]);
  }
  ACPIDevicePowerFlushQueue((_QWORD *)a1);
  ACPIBuildProcessNotifyPepDeleteDevice(a1, 0);
  v5 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  KeAcquireSpinLockAtDpcLevel(&AcpiDeviceTreeLock);
  v6 = *(_QWORD *)(a1 + 8) & 0x20LL;
  v7 = *(_QWORD *)(a1 + 8) & 0x40LL;
  if ( v7 || v6 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFFFFFFFFFC00uLL);
    _InterlockedOr64((volatile signed __int64 *)(a1 + 8), 0x8000000000100uLL);
    if ( v7 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 8), 0x40uLL);
      *(_QWORD *)(a1 + 24) = AcpiSurpriseRemovedFilterIrpDispatch;
    }
    if ( v6 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 8), 0x20uLL);
      *(_QWORD *)(a1 + 24) = &AcpiSurpriseRemovedPdoIrpDispatch;
    }
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 8), 0x80uLL);
  if ( !_bittest64((const signed __int64 *)(a1 + 8), 0x2Bu) )
  {
    v10 = *(_QWORD *)(a1 + 792);
    if ( v10 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v10 + 8), 0x20000000000uLL);
      v11 = *(__int64 **)(a1 + 760);
      if ( v11 )
      {
        if ( ACPIDockIsDockDevice(v11) )
        {
          IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v10 + 784), SingleBusRelations);
        }
      }
    }
  }
  AcpiCleanupDeviceExtensionEarly(a1);
  ACPIInitRemoveDeviceExtension((_QWORD *)a1);
  if ( *(_QWORD *)(a1 + 760) )
  {
    if ( !_bittest64((const signed __int64 *)(a1 + 8), 0x2Bu) )
    {
      v8 = *(_QWORD *)(a1 + 784);
      if ( v8 )
      {
        if ( (*(_DWORD *)(v8 + 48) & 0x4000000) != 0 )
        {
          ACPIInitDereferenceDeviceExtensionLocked(a1);
        }
      }
    }
    *(_QWORD *)(**(_QWORD **)(a1 + 760) + 104LL) = 0LL;
  }
  KeReleaseSpinLockFromDpcLevel(&AcpiDeviceTreeLock);
  KeReleaseSpinLock(&AcpiPowerLock, v5);
  return 0LL;
}
