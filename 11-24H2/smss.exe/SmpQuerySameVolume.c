/*
 * XREFs of SmpQuerySameVolume
 * Callers:
 *     SmpGetDumpDestination
 *     SmpSavePageFile
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

NTSTATUS __fastcall SmpQuerySameVolume(HANDLE FileHandle, const UNICODE_STRING *a2, bool *a3)
{
  NTSTATUS result; // eax
  int v7; // edi
  NTSTATUS v8; // ebx
  HANDLE FileHandlea; // [rsp+60h] [rbp-A0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  _BYTE FsInformation[8]; // [rsp+B0h] [rbp-50h] BYREF
  int v13; // [rsp+B8h] [rbp-48h]

  FileHandlea = 0LL;
  memset_0(FsInformation, 0, 0xE0uLL);
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  IoStatusBlock = 0LL;
  result = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 0xE0u, FileFsVolumeInformation);
  if ( result >= 0 )
  {
    v7 = v13;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.ObjectName = a2;
    result = NtOpenFile(
               &FileHandlea,
               SYNCHRONIZE,
               &ObjectAttributes,
               &IoStatusBlock,
               FILE_SHARE_READ|FILE_SHARE_WRITE,
               FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
    if ( result == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      result = NtCreateFile(
                 &FileHandlea,
                 0x110000u,
                 &ObjectAttributes,
                 &IoStatusBlock,
                 0LL,
                 0x80u,
                 0,
                 FILE_CREATE,
                 FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE|FILE_DELETE_ON_CLOSE,
                 0LL,
                 0);
    }
    if ( result >= 0 )
    {
      v8 = NtQueryVolumeInformationFile(FileHandlea, &IoStatusBlock, FsInformation, 0xE0u, FileFsVolumeInformation);
      NtClose(FileHandlea);
      if ( v8 >= 0 )
      {
        *a3 = v7 == v13;
      }
      return v8;
    }
  }
  return result;
}
