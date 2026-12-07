/*
 * XREFs of PopLoadFileInMemory
 * Callers:
 *     PopValidateWinresume
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwOpenFile
 *     ZwQueryInformationFile
 *     ZwReadFile
 */

__int64 __fastcall PopLoadFileInMemory(UNICODE_STRING *a1, _QWORD *a2, ULONG *a3)
{
  PVOID Pool2; // rdi
  NTSTATUS v6; // ebx
  ULONG Length; // esi
  HANDLE FileHandle; // [rsp+50h] [rbp-39h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-31h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-21h] BYREF
  __int128 FileInformation; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+A8h] [rbp+1Fh]

  ObjectAttributes.ObjectName = a1;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  FileHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v13 = 0LL;
  FileInformation = 0LL;
  Pool2 = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  IoStatusBlock = 0LL;
  v6 = ZwOpenFile(
         &FileHandle,
         GENERIC_READ,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ,
         FILE_SYNCHRONOUS_IO_NONALERT);
  if ( v6 >= 0 )
  {
    v6 = ZwQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
    if ( v6 >= 0 )
    {
      if ( HIDWORD(FileInformation) )
      {
        v6 = STATUS_UNSUCCESSFUL;
      }
      else
      {
        Length = DWORD2(FileInformation);
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, DWORD2(FileInformation), ' meM');
        if ( Pool2 )
        {
          v6 = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Pool2, Length, 0LL, 0LL);
          if ( v6 >= 0 )
          {
            *a2 = Pool2;
            *a3 = Length;
          }
        }
        else
        {
          v6 = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
    }
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  if ( v6 < 0 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, ' meM');
    }
    *a2 = 0LL;
    *a3 = 0;
  }
  return (unsigned int)v6;
}
