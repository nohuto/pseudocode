/*
 * XREFs of BaseMarkFileForDelete @ 0x1800D5D50
 * Callers:
 *     ReplaceFileExInternal @ 0x1800D3450 (ReplaceFileExInternal.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1800D5BA0 (BasepCopySetContextAndCheckCallback.c)
 *     BasepCopyEncryptionIfNeeded @ 0x1800D611C (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopyCompression @ 0x1800D67C8 (BasepCopyCompression.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 *     CreateDirectoryExW @ 0x18010E110 (CreateDirectoryExW.c)
 *     BasepOpenRestartableFile @ 0x180117264 (BasepOpenRestartableFile.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BaseMarkFileForDelete(HANDLE FileHandle, int a2)
{
  char v4[8]; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-48h] BYREF
  __int128 FileInformation; // [rsp+48h] [rbp-38h] BYREF
  __int128 v7; // [rsp+58h] [rbp-28h]
  __int64 v8; // [rsp+68h] [rbp-18h]

  v4[0] = 0;
  v8 = 0LL;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  v7 = 0LL;
  if ( !a2 )
  {
    NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
    LOBYTE(a2) = v8;
  }
  if ( (a2 & 1) != 0 )
  {
    v8 = 128LL;
    FileInformation = 0LL;
    v7 = 0LL;
    NtSetInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
  }
  v4[0] = 1;
  return NtSetInformationFile(FileHandle, &IoStatusBlock, v4, 1u, FileDispositionInformation);
}
