/*
 * XREFs of FsRtlVolumeDeviceToCorrelationId
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     FsRtlIssueDeviceIoControl
 *     IoVolumeDeviceToGuid
 */

NTSTATUS FsRtlVolumeDeviceToCorrelationId(PDEVICE_OBJECT VolumeDeviceObject, GUID *Guid)
{
  NTSTATUS result; // eax
  GUID v5; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0LL;
  result = FsRtlIssueDeviceIoControl(VolumeDeviceObject, 0x4D0018u, 0, 0LL, 0, &v5, 0x10u, 0LL);
  if ( result < 0 )
  {
    return IoVolumeDeviceToGuid(VolumeDeviceObject, Guid);
  }
  *Guid = v5;
  return result;
}
