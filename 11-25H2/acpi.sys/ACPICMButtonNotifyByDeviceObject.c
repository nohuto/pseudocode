/*
 * XREFs of ACPICMButtonNotifyByDeviceObject
 * Callers:
 *     <none>
 * Callees:
 *     ACPICMButtonNotify
 *     ACPIInternalGetDeviceExtension
 */

void __fastcall ACPICMButtonNotifyByDeviceObject(ULONG_PTR a1, int a2)
{
  __int64 DeviceExtension; // rax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( DeviceExtension )
  {
    ACPICMButtonNotify(a1, DeviceExtension, a2);
  }
}
