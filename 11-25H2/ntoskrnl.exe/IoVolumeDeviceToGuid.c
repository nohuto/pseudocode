/*
 * XREFs of IoVolumeDeviceToGuid
 * Callers:
 *     CcGetDeviceGuid
 *     CmpVolumeContextStart
 *     CmpVolumeManagerGetContextForFile
 *     FsRtlVolumeDeviceToCorrelationId
 *     IopMountVolume
 * Callees:
 *     ExFreePoolWithTag
 *     IoVolumeDeviceToGuidPath
 *     RtlGUIDFromString
 */

NTSTATUS IoVolumeDeviceToGuid(PVOID VolumeDeviceObject, GUID *Guid)
{
  NTSTATUS result; // eax
  wchar_t *Buffer; // rdi
  NTSTATUS v5; // ebx
  UNICODE_STRING GuidPath; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING GuidString; // [rsp+30h] [rbp-10h] BYREF

  *(_QWORD *)&GuidPath.Length = 0LL;
  GuidPath.Buffer = 0LL;
  *(_DWORD *)(&GuidString.MaximumLength + 1) = 0;
  result = IoVolumeDeviceToGuidPath(VolumeDeviceObject, &GuidPath);
  if ( result >= 0 )
  {
    Buffer = GuidPath.Buffer;
    GuidString.Length = GuidPath.Length - 20;
    GuidString.MaximumLength = GuidPath.MaximumLength - 20;
    GuidString.Buffer = GuidPath.Buffer + 10;
    v5 = RtlGUIDFromString(&GuidString, Guid);
    ExFreePoolWithTag(Buffer, 0);
    return v5;
  }
  return result;
}
