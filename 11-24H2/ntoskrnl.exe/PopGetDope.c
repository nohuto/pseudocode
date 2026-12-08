/*
 * XREFs of PopGetDope
 * Callers:
 *     PopAssociatePowerLimitRequest
 *     PopAssociateThermalRequest
 *     PopDeactiveThermalRequest
 *     PopFreePowerLimitRequest
 *     PopOrphanCoolingExtension
 *     PopOrphanPowerLimitExtension
 *     PoRegisterDeviceForIdleDetection
 *     PoVolumeDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall PopGetDope(PDEVICE_OBJECT a1)
{
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rdi
  struct _DEVICE_OBJECT_POWER_EXTENSION *Pool2; // rax
  struct _DEVICE_OBJECT_POWER_EXTENSION *v4; // rbx
  KIRQL v5; // al

  DeviceObjectExtension = a1->DeviceObjectExtension;
  if ( !DeviceObjectExtension->Dope )
  {
    Pool2 = (struct _DEVICE_OBJECT_POWER_EXTENSION *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'EPOD');
    v4 = Pool2;
    if ( Pool2 )
    {
      Pool2->IdleState = PowerDeviceUnspecified;
      Pool2->CurrentState = PowerDeviceUnspecified;
      Pool2->DeviceObject = a1;
      Pool2->IdleList.Blink = &Pool2->IdleList;
      Pool2->IdleList.Flink = &Pool2->IdleList;
      v5 = KeAcquireSpinLockRaiseToDpc(&PopDopeGlobalLock);
      if ( !DeviceObjectExtension->Dope )
      {
        DeviceObjectExtension->Dope = v4;
        v4 = 0LL;
      }
      KeReleaseSpinLock(&PopDopeGlobalLock, v5);
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 'EPOD');
      }
    }
  }
  return (__int64)DeviceObjectExtension->Dope;
}
