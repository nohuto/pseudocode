/*
 * XREFs of VrpRegistryUnload
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwUnregister
 *     IoDeleteDevice
 *     PsFreeSiloContextSlot
 */

NTSTATUS VrpRegistryUnload()
{
  REGHANDLE v0; // rcx
  struct _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-38h] BYREF

  IoDeleteDevice(VrpDeviceObject);
  VrpDeviceObject = 0LL;
  PsFreeSiloContextSlot(VrpSiloContextSlot);
  if ( (unsigned int)dword_140E0A6B0 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E0A6B0, (unsigned __int8 *)&word_14005AC3E, 0LL, 0LL, 2u, &v2);
  }
  v0 = qword_140E0A6D0;
  qword_140E0A6D0 = 0LL;
  dword_140E0A6B0 = 0;
  return EtwUnregister(v0);
}
