/*
 * XREFs of SiOpenDevice @ 0x18034DD58
 * Callers:
 *     SiGetDeviceNumberInformation @ 0x18034D5E8 (SiGetDeviceNumberInformation.c)
 *     SiGetDiskPartitionInformation @ 0x18034D6D0 (SiGetDiskPartitionInformation.c)
 *     SiGetDriveLayoutInformation @ 0x18034D770 (SiGetDriveLayoutInformation.c)
 *     SiIssueSynchronousIoctl @ 0x18034DCA0 (SiIssueSynchronousIoctl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SiOpenDevice(PCWSTR SourceString, PHANDLE FileHandle)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  *FileHandle = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  IoStatusBlock = 0LL;
  return NtOpenFile(FileHandle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
}
