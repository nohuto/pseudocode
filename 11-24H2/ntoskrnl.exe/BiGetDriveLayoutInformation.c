/*
 * XREFs of BiGetDriveLayoutInformation
 * Callers:
 *     BiCreatePartitionDevice
 *     BiGetDriveLayoutBlock
 * Callees:
 *     BiIssueGetDriveLayoutIoctl
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenFile
 */

__int64 __fastcall BiGetDriveLayoutInformation(PCWSTR SourceString, _QWORD *a2)
{
  int DriveLayoutIoctl; // ebx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+A0h] [rbp+20h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  IoStatusBlock = 0LL;
  DriveLayoutIoctl = ZwOpenFile(
                       &FileHandle,
                       0x80100000,
                       &ObjectAttributes,
                       &IoStatusBlock,
                       FILE_SHARE_READ|FILE_SHARE_WRITE,
                       FILE_SYNCHRONOUS_IO_NONALERT);
  if ( DriveLayoutIoctl >= 0 )
  {
    DriveLayoutIoctl = BiIssueGetDriveLayoutIoctl(FileHandle, a2);
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)DriveLayoutIoctl;
}
