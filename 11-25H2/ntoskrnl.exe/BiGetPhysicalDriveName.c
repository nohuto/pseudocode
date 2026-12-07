/*
 * XREFs of BiGetPhysicalDriveName
 * Callers:
 *     BiCreatePartitionDevice
 *     BiGetDriveLayoutBlock
 * Callees:
 *     BiGetVolumeDiskExtentsInformation
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     swprintf_s
 *     ZwClose
 *     ZwOpenFile
 */

__int64 __fastcall BiGetPhysicalDriveName(PCWSTR SourceString, wchar_t **a2)
{
  NTSTATUS v3; // ebx
  int VolumeDiskExtentsInformation; // eax
  unsigned int *v5; // rdi
  wchar_t *Pool2; // rax
  wchar_t *v7; // rsi
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+B0h] [rbp+30h] BYREF
  PVOID P; // [rsp+B8h] [rbp+38h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  P = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  IoStatusBlock = 0LL;
  v3 = ZwOpenFile(
         &FileHandle,
         0x80100000,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_SYNCHRONOUS_IO_NONALERT);
  if ( v3 >= 0 )
  {
    VolumeDiskExtentsInformation = BiGetVolumeDiskExtentsInformation(FileHandle, &P);
    v5 = (unsigned int *)P;
    v3 = VolumeDiskExtentsInformation;
    if ( VolumeDiskExtentsInformation >= 0 )
    {
      if ( *(_DWORD *)P == 1 )
      {
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x3EuLL, 'KDCB');
        v7 = Pool2;
        if ( Pool2 )
        {
          if ( swprintf_s(Pool2, 0x1FuLL, L"\\??\\PhysicalDrive%lu", v5[2]) > 0 )
          {
            *a2 = v7;
          }
          else
          {
            v3 = STATUS_INVALID_PARAMETER;
            ExFreePoolWithTag(v7, 'KDCB');
          }
        }
        else
        {
          v3 = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
      else
      {
        v3 = STATUS_NOT_SUPPORTED;
      }
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'KDCB');
    }
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v3;
}
