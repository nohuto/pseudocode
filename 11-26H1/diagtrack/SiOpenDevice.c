/*
 * XREFs of SiOpenDevice @ 0x18035EC50
 * Callers:
 *     SiGetDeviceNumberInformation @ 0x18035E4A8 (SiGetDeviceNumberInformation.c)
 *     SiGetDiskPartitionInformation @ 0x18035E598 (SiGetDiskPartitionInformation.c)
 *     SiGetDriveLayoutInformation @ 0x18035E640 (SiGetDriveLayoutInformation.c)
 *     SiIssueSynchronousIoctl @ 0x18035EB94 (SiIssueSynchronousIoctl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SiOpenDevice(PCWSTR SourceString, PHANDLE FileHandle)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  *FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  IoStatusBlock = 0LL;
  return NtOpenFile(FileHandle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
}
