/*
 * XREFs of ACPICMLidSetPowerCompletion
 * Callers:
 *     ACPICMLidSetPower
 * Callees:
 *     ACPIBusIrpSetSystemPower
 *     ACPIButtonEvent
 *     ACPICMButtonSetPower
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPICMLidSetPowerCompletion(__int64 a1, int a2, __int64 a3, _IRP *a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _DEVICE_OBJECT *DeviceObject; // rsi
  __int64 DeviceExtension; // rax
  unsigned int Options; // ebp
  __int64 v10; // r15
  KSPIN_LOCK *v12; // rbx
  KIRQL v13; // al
  _BOOL8 v14; // rdi

  CurrentStackLocation = a4->Tail.Overlay.CurrentStackLocation;
  DeviceObject = CurrentStackLocation->DeviceObject;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)DeviceObject);
  Options = CurrentStackLocation->Parameters.Create.Options;
  v10 = DeviceExtension;
  CurrentStackLocation->Parameters.Create.Options = 0;
  if ( a2 < 0 )
  {
    return ACPIBusIrpSetSystemPower(DeviceObject, a4, CurrentStackLocation);
  }
  v12 = (KSPIN_LOCK *)(DeviceExtension + 184);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(DeviceExtension + 184));
  v14 = *(_BYTE *)(v10 + 192) != 0;
  *(_BYTE *)(v10 + 192) = Options != 0;
  KeReleaseSpinLock(v12, v13);
  if ( (Options != 0) != v14 )
  {
    ACPIButtonEvent((ULONG_PTR)DeviceObject, Options != 0 ? -2146697216 : 786432);
  }
  return ACPICMButtonSetPower(DeviceObject, a4);
}
