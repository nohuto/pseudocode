/*
 * XREFs of GetNamedPipeInfo @ 0x180107B00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetNamedPipeInfo(
        HANDLE hNamedPipe,
        LPDWORD lpFlags,
        LPDWORD lpOutBufferSize,
        LPDWORD lpInBufferSize,
        LPDWORD lpMaxInstances)
{
  int v8; // eax
  DWORD v9; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-40h] BYREF
  __int128 FileInformation; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp-10h]

  v14 = 0LL;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  v13 = 0LL;
  v8 = NtQueryInformationFile(hNamedPipe, &IoStatusBlock, &FileInformation, 0x28u, FilePipeLocalInformation);
  if ( v8 < 0 )
  {
    BaseSetLastNTError(v8);
    return 0;
  }
  else
  {
    if ( lpFlags )
      *lpFlags = BYTE4(v14) & 1 | (4 * (FileInformation & 1)) | ((FileInformation & 2) != 0 ? 8 : 0);
    if ( lpOutBufferSize )
      *lpOutBufferSize = DWORD2(v13);
    if ( lpInBufferSize )
      *lpInBufferSize = v13;
    if ( lpMaxInstances )
    {
      v9 = DWORD2(FileInformation);
      if ( DWORD2(FileInformation) >= 0xFF )
        v9 = 255;
      *lpMaxInstances = v9;
    }
    return 1;
  }
}
