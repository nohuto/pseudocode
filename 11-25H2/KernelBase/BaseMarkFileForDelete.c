/*
 * XREFs of BaseMarkFileForDelete @ 0x1800D2080
 * Callers:
 *     BasepCopyFileExW @ 0x1800CED40 (BasepCopyFileExW.c)
 *     BasepCopyCompression @ 0x1800D1518 (BasepCopyCompression.c)
 *     BasepCopyEncryptionIfNeeded @ 0x1800D18D0 (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1800D1ED8 (BasepCopySetContextAndCheckCallback.c)
 *     ReplaceFileExInternal @ 0x1800D2600 (ReplaceFileExInternal.c)
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 *     CreateDirectoryExW @ 0x18010BB20 (CreateDirectoryExW.c)
 *     BasepOpenRestartableFile @ 0x1801138C4 (BasepOpenRestartableFile.c)
 * Callees:
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BaseMarkFileForDelete(HANDLE FileHandle, int a2)
{
  char v4[8]; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-48h] BYREF
  __int128 FileInformation; // [rsp+48h] [rbp-38h] BYREF
  __int128 v7; // [rsp+58h] [rbp-28h]
  __int64 v8; // [rsp+68h] [rbp-18h]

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
