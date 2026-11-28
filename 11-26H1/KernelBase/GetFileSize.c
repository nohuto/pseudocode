/*
 * XREFs of GetFileSize @ 0x1800CE760
 * Callers:
 *     GetCompressedFileSizeW @ 0x1800CE550 (GetCompressedFileSizeW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

DWORD __stdcall GetFileSize(HANDLE hFile, LPDWORD lpFileSizeHigh)
{
  int v3; // eax
  DWORD v4; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-38h] BYREF
  __int128 FileInformation; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]

  IoStatusBlock = 0LL;
  v8 = 0LL;
  FileInformation = 0LL;
  v3 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return -1;
  }
  else
  {
    v4 = DWORD2(FileInformation);
    if ( lpFileSizeHigh )
      *lpFileSizeHigh = HIDWORD(FileInformation);
    if ( v4 == -1 )
      RtlSetLastWin32Error(0);
    return v4;
  }
}
