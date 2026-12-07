/*
 * XREFs of IovUtilGetLowerDeviceObjectWithTag
 * Callers:
 *     IovpCallDriver1
 *     IovpCallDriver2
 *     VfIoDeleteDevice
 *     VfPnpVerifyIrpStackUpward
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

void *__fastcall IovUtilGetLowerDeviceObjectWithTag(__int64 a1)
{
  KIRQL v2; // di
  void *v3; // rbx

  v2 = KeAcquireQueuedSpinLock(0xAuLL);
  v3 = *(void **)(*(_QWORD *)(a1 + 312) + 48LL);
  if ( v3 )
  {
    ObfReferenceObjectWithTag(v3, 'IfrV');
  }
  KeReleaseQueuedSpinLock(0xAuLL, v2);
  return v3;
}
