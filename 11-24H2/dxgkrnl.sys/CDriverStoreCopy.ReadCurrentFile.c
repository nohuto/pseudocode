/*
 * XREFs of ?ReadCurrentFile@CDriverStoreCopy@@QEAAJPEAX_KK@Z
 * Callers:
 *     ?VmBusReadDriverStoreFile@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDriverStoreCopy::ReadCurrentFile(const WCHAR *this, void *a2, LARGE_INTEGER a3, ULONG a4)
{
  NTSTATUS v7; // eax
  unsigned __int32 v8; // ebx
  NTSTATUS v9; // eax
  LARGE_INTEGER ByteOffset; // [rsp+50h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-11h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-1h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+Fh] BYREF
  HANDLE FileHandle; // [rsp+D0h] [rbp+67h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, this + 532);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenFile(
         &FileHandle,
         FILE_READ_DATA,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ,
         FILE_SYNCHRONOUS_IO_NONALERT);
  v8 = v7;
  if ( v7 >= 0 )
  {
    ByteOffset = a3;
    v9 = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, a2, a4, &ByteOffset, 0LL);
    v8 = v9;
    if ( v9 < 0 )
    {
      WdLogSingleEntry1(3LL, v9);
      WdLogGlobalForLineNumber = 1365;
    }
    ZwClose(FileHandle);
  }
  else
  {
    WdLogSingleEntry1(3LL, v7);
    WdLogGlobalForLineNumber = 1356;
  }
  return v8;
}
