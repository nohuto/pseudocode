/*
 * XREFs of ExpGetPartitionTableInfo
 * Callers:
 *     ExpDiskEnumCallback
 *     ExpFindDiskSignature
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwDeviceIoControlFile
 *     ZwOpenFile
 */

NTSTATUS __fastcall ExpGetPartitionTableInfo(PCWSTR SourceString, _QWORD *a2)
{
  NTSTATUS result; // eax
  ULONG OutputBufferLength; // ebx
  PVOID OutputBuffer; // rax
  void *v6; // rsi
  NTSTATUS v7; // edi
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp+7h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+17h] BYREF
  HANDLE FileHandle; // [rsp+D0h] [rbp+77h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenFile(
             &FileHandle,
             0x100080u,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE,
             FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
  if ( result >= 0 )
  {
    for ( OutputBufferLength = 2352; ; OutputBufferLength *= 2 )
    {
      OutputBuffer = ExAllocatePool2(POOL_FLAG_NON_PAGED, OutputBufferLength, 'rvnE');
      v6 = OutputBuffer;
      if ( !OutputBuffer )
      {
        break;
      }
      v7 = ZwDeviceIoControlFile(
             FileHandle,
             0LL,
             0LL,
             0LL,
             &IoStatusBlock,
             0x70050u,
             0LL,
             0,
             OutputBuffer,
             OutputBufferLength);
      if ( v7 >= 0 )
      {
        *a2 = v6;
LABEL_6:
        ZwClose(FileHandle);
        return v7;
      }
      ExFreePoolWithTag(v6, 0);
      if ( v7 != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_6;
      }
    }
    ZwClose(FileHandle);
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  return result;
}
