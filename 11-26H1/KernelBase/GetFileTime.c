/*
 * XREFs of GetFileTime @ 0x1800E45E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileTime(
        HANDLE hFile,
        LPFILETIME lpCreationTime,
        LPFILETIME lpLastAccessTime,
        LPFILETIME lpLastWriteTime)
{
  int v7; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-58h] BYREF
  __int128 FileInformation; // [rsp+40h] [rbp-48h] BYREF
  __int128 v11; // [rsp+50h] [rbp-38h]
  __int64 v12; // [rsp+60h] [rbp-28h]

  v12 = 0LL;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  v11 = 0LL;
  v7 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
  if ( v7 < 0 )
  {
    BaseSetLastNTError(v7);
    return 0;
  }
  else
  {
    if ( lpCreationTime )
      *lpCreationTime = (struct _FILETIME)FileInformation;
    if ( lpLastAccessTime )
      *lpLastAccessTime = *(struct _FILETIME *)((char *)&FileInformation + 8);
    if ( lpLastWriteTime )
      *lpLastWriteTime = (struct _FILETIME)v11;
    return 1;
  }
}
