/*
 * XREFs of PcisuppInitializePciRouting
 * Callers:
 *     PcisuppAcquirePciInterfaces
 * Callees:
 *     ACPIInternalSendSynchronousIrp
 *     memset
 */

__int64 __fastcall PcisuppInitializePciRouting(PDEVICE_OBJECT DeviceObject)
{
  int v2; // ebx
  PVOID Pool2; // rdi
  _DEVICE_OBJECT *AttachedDeviceReference; // rax
  _DEVICE_OBJECT *v5; // rsi
  _QWORD v7[15]; // [rsp+20h] [rbp-78h] BYREF

  if ( InterruptRouting )
  {
    return 0;
  }
  else
  {
    memset(v7, 0, 0x48uLL);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'ApcA');
    if ( Pool2 )
    {
      AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
      LOWORD(v7[0]) = 2075;
      v5 = AttachedDeviceReference;
      LODWORD(v7[2]) = 131128;
      v7[3] = Pool2;
      v7[1] = &GUID_INT_ROUTE_INTERFACE_STANDARD;
      v7[4] = 0LL;
      v2 = ACPIInternalSendSynchronousIrp(AttachedDeviceReference, (__int64)v7, 0LL);
      if ( v2 < 0 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      else
      {
        InterruptRouting = Pool2;
      }
      if ( v5 )
      {
        ObfDereferenceObject(v5);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v2;
}
