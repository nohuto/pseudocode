/*
 * XREFs of BiGetPartitionVhdFilePathFromUnicodeString
 * Callers:
 *     BiGetPartitionVhdFilePath
 * Callees:
 *     BiTranslateSymbolicLinkFile
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwDeviceIoControlFile
 *     ZwOpenFile
 */

ULONG *__fastcall BiGetPartitionVhdFilePathFromUnicodeString(UNICODE_STRING *a1)
{
  ULONG *v1; // rbx
  ULONG OutputBufferLength; // edi
  int i; // esi
  ULONG *OutputBuffer; // rax
  NTSTATUS v5; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp+7h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+17h] BYREF
  int InputBuffer; // [rsp+B0h] [rbp+67h] BYREF
  HANDLE FileHandle; // [rsp+B8h] [rbp+6Fh] BYREF
  ULONG *v11; // [rsp+C0h] [rbp+77h] BYREF

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  InputBuffer = 0;
  v11 = 0LL;
  FileHandle = 0LL;
  v1 = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  IoStatusBlock = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  if ( ZwOpenFile(
         &FileHandle,
         0xC0100000,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_SYNCHRONOUS_IO_NONALERT) >= 0 )
  {
    OutputBufferLength = 520;
    for ( i = 1; ; i = 2 )
    {
      OutputBuffer = (ULONG *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, OutputBufferLength, 'KDCB');
      v1 = OutputBuffer;
      if ( !OutputBuffer )
      {
        break;
      }
      InputBuffer = 1;
      v5 = ZwDeviceIoControlFile(
             FileHandle,
             0LL,
             0LL,
             0LL,
             &IoStatusBlock,
             0x2D5928u,
             &InputBuffer,
             4u,
             OutputBuffer,
             OutputBufferLength);
      if ( v5 != STATUS_BUFFER_TOO_SMALL )
      {
        if ( v5 < 0 )
        {
LABEL_6:
          ExFreePoolWithTag(v1, 'KDCB');
          v1 = 0LL;
          break;
        }
        if ( (int)BiTranslateSymbolicLinkFile((wchar_t *)v1, (wchar_t **)&v11) >= 0 )
        {
          ExFreePoolWithTag(v1, 'KDCB');
          v1 = v11;
        }
        break;
      }
      if ( i != 1 )
      {
        goto LABEL_6;
      }
      OutputBufferLength = *v1;
      ExFreePoolWithTag(v1, 'KDCB');
    }
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return v1;
}
