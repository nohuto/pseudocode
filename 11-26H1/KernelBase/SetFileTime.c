/*
 * XREFs of SetFileTime @ 0x1800FCA80
 * Callers:
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x18012A5D0 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall SetFileTime(
        HANDLE hFile,
        const FILETIME *lpCreationTime,
        const FILETIME *lpLastAccessTime,
        const FILETIME *lpLastWriteTime)
{
  int v4; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-40h] BYREF
  __int128 FileInformation; // [rsp+40h] [rbp-30h] BYREF
  __int128 v8; // [rsp+50h] [rbp-20h]
  __int64 v9; // [rsp+60h] [rbp-10h]

  v9 = 0LL;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  v8 = 0LL;
  if ( lpCreationTime )
    *(FILETIME *)&FileInformation = *lpCreationTime;
  if ( lpLastAccessTime )
    *((FILETIME *)&FileInformation + 1) = *lpLastAccessTime;
  if ( lpLastWriteTime )
    *(FILETIME *)&v8 = *lpLastWriteTime;
  v4 = NtSetInformationFile(hFile, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
