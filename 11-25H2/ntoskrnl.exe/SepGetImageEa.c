/*
 * XREFs of SepGetImageEa
 * Callers:
 *     SepAppIdentityFromImageHash
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwQueryEaFile
 *     ZwQueryInformationFile
 *     ZwQueryVolumeInformationFile
 */

NTSTATUS __fastcall SepGetImageEa(HANDLE FileHandle, _DWORD *a2, _QWORD *a3)
{
  NTSTATUS result; // eax
  PVOID Pool2; // rax
  void *v8; // rbx
  NTSTATUS v9; // edi
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-10h] BYREF
  ULONG FileInformation; // [rsp+88h] [rbp+28h] BYREF
  __int64 FsInformation; // [rsp+90h] [rbp+30h] BYREF

  *a2 = 0;
  *a3 = 0LL;
  FsInformation = 0LL;
  FileInformation = 0;
  IoStatusBlock = 0LL;
  result = ZwQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation);
  if ( result >= 0 )
  {
    if ( (FsInformation & 0x8001100000000LL) != 0 )
    {
      return STATUS_NOT_FOUND;
    }
    else
    {
      result = ZwQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 4u, FileEaInformation);
      if ( result >= 0 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, FileInformation, 'aEeS');
        v8 = Pool2;
        if ( Pool2 )
        {
          v9 = ZwQueryEaFile(FileHandle, &IoStatusBlock, Pool2, FileInformation, 0, 0LL, 0, 0LL, 1u);
          if ( v9 >= 0 )
          {
            *a2 = FileInformation;
            *a3 = v8;
          }
          else
          {
            ExFreePoolWithTag(v8, 0);
          }
          return v9;
        }
        else
        {
          return STATUS_NO_MEMORY;
        }
      }
    }
  }
  return result;
}
