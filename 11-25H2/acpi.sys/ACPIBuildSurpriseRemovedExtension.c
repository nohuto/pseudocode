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

__int64 __fastcall ACPIBuildSurpriseRemovedExtension(_QWORD *a1)
{
  char *CorrespondingDock; // rax
  char *i; // rax
  char *v4; // rdi
  KIRQL v5; // r14
  volatile signed __int64 *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  const signed __int64 *v9; // rsi
  __int64 v10; // rax
  __int64 v12; // rdi
  __int64 *v13; // rcx
  _QWORD v14[2]; // [rsp+20h] [rbp-40h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+30h] [rbp-30h]
  KIRQL NewIrql[16]; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+48h] [rbp-18h]
  int v18; // [rsp+50h] [rbp-10h]
  int v19; // [rsp+54h] [rbp-Ch]

  v19 = 0;
  *(_OWORD *)NewIrql = 0LL;
  CorrespondingDock = ACPIDockFindCorrespondingDock((__int64)a1);
  if ( CorrespondingDock )
  {
    *((_DWORD *)CorrespondingDock + 92) = 5;
    ACPIBuildSurpriseRemovedExtension(CorrespondingDock);
  }
  v14[1] = 0LL;
  v14[0] = a1 + 100;
  SpinLock = &AcpiDeviceTreeLock;
  v17 = 816LL;
  v18 = 1;
  for ( i = ACPIExtListStartEnum((__int64)v14); ; i = ACPIExtListEnumNext((__int64)v14) )
  {
    v4 = i;
    if ( *(_QWORD *)&NewIrql[8] + v17 == v14[0] )
    {
      break;
    }
    if ( v18 == 1 )
    {
      ACPIInitReferenceDeviceExtension(*(__int64 *)&NewIrql[8]);
      KeReleaseSpinLock(SpinLock, NewIrql[0]);
    }
    ACPIBuildSurpriseRemovedExtension(v4);
  }
  if ( v18 )
  {
    KeReleaseSpinLock(SpinLock, NewIrql[0]);
  }
  ACPIDevicePowerFlushQueue(a1);
  ACPIBuildProcessNotifyPepDeleteDevice((__int64)a1, 0);
  v5 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  KeAcquireSpinLockAtDpcLevel(&AcpiDeviceTreeLock);
  v6 = a1 + 1;
  v7 = a1[1] & 0x20LL;
  v8 = a1[1] & 0x40LL;
  if ( v8 || (v9 = a1 + 1, v7) )
  {
    _InterlockedAnd64(v6, 0xFFFFFFFFFFFFFC00uLL);
    _InterlockedOr64(v6, 0x8000000000100uLL);
    if ( v8 )
    {
      _InterlockedOr64(v6, 0x40uLL);
      a1[3] = AcpiSurpriseRemovedFilterIrpDispatch;
    }
    v9 = a1 + 1;
    if ( v7 )
    {
      _InterlockedOr64(v6, 0x20uLL);
      v9 = a1 + 1;
      a1[3] = &AcpiSurpriseRemovedPdoIrpDispatch;
    }
  }
  _InterlockedOr64(v6, 0x80uLL);
  if ( !_bittest64(v9, 0x2Bu) )
  {
    v12 = a1[99];
    if ( v12 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v12 + 8), 0x20000000000uLL);
      v13 = (__int64 *)a1[95];
      if ( v13 )
      {
        if ( ACPIDockIsDockDevice(v13) )
        {
          IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v12 + 784), SingleBusRelations);
        }
      }
    }
  }
  AcpiCleanupDeviceExtensionEarly((__int64)a1);
  ACPIInitRemoveDeviceExtension(a1);
  if ( a1[95] )
  {
    if ( !_bittest64(v9, 0x2Bu) )
    {
      v10 = a1[98];
      if ( v10 )
      {
        if ( (*(_DWORD *)(v10 + 48) & 0x4000000) != 0 )
        {
          ACPIInitDereferenceDeviceExtensionLocked((ULONG_PTR)a1);
        }
      }
    }
    *(_QWORD *)(*(_QWORD *)a1[95] + 104LL) = 0LL;
  }
  KeReleaseSpinLockFromDpcLevel(&AcpiDeviceTreeLock);
  KeReleaseSpinLock(&AcpiPowerLock, v5);
  return 0LL;
}
