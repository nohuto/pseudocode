/*
 * XREFs of BiIsVolumePartitionInformationRetained
 * Callers:
 *     BiConvertNtDeviceToBootEnvironment
 * Callees:
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwDeviceIoControlFile
 *     ZwOpenFile
 */

bool __fastcall BiIsVolumePartitionInformationRetained(PCWSTR SourceString)
{
  NTSTATUS v1; // ebx
  bool v2; // bl
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp+7h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp+17h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+27h] BYREF
  HANDLE FileHandle; // [rsp+B8h] [rbp+6Fh] BYREF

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
  v1 = ZwOpenFile(
         &FileHandle,
         0x80100000,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_SYNCHRONOUS_IO_NONALERT);
  if ( v1 >= 0 )
  {
    IoStatusBlock = 0LL;
    v1 = ZwDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x560028u, 0LL, 0, 0LL, 0);
  }
  v2 = v1 >= 0;
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return v2;
}
