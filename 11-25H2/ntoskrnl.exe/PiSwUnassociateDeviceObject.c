/*
 * XREFs of PiSwUnassociateDeviceObject
 * Callers:
 *     PiSwDestroyDeviceObject
 *     PiSwProcessRemove
 * Callees:
 *     PiSwDeviceDereference
 *     PiSwRemovePdoAssociation
 */

void __fastcall PiSwUnassociateDeviceObject(PDEVICE_OBJECT a1)
{
  __int64 *DeviceExtension; // rdi
  void *v2; // rbx

  DeviceExtension = (__int64 *)a1->DeviceExtension;
  v2 = (void *)*DeviceExtension;
  if ( *DeviceExtension )
  {
    PiSwRemovePdoAssociation(*DeviceExtension, (__int64)a1);
    PiSwDeviceDereference(v2);
    *DeviceExtension = 0LL;
  }
}
