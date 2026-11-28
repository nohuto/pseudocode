/*
 * XREFs of GetNamedPipeHandleStateW @ 0x180107C00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetNamedPipeHandleStateW(
        HANDLE hNamedPipe,
        LPDWORD lpState,
        LPDWORD lpCurInstances,
        LPDWORD lpMaxCollectionCount,
        LPDWORD lpCollectDataTimeout,
        LPWSTR lpUserName,
        DWORD nMaxUserNameSize)
{
  int v12; // eax
  DWORD v13; // eax
  unsigned __int64 v14; // rdx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-50h] BYREF
  __int128 FileInformation; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v17[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h]

  IoStatusBlock = 0LL;
  if ( lpState )
  {
    *(_QWORD *)&FileInformation = 0LL;
    v12 = NtQueryInformationFile(hNamedPipe, &IoStatusBlock, &FileInformation, 8u, FilePipeInformation);
    if ( v12 < 0 )
      goto LABEL_8;
    *lpState = (DWORD1(FileInformation) != 0) | ((_DWORD)FileInformation != 0 ? 2 : 0);
  }
  if ( lpCurInstances )
  {
    v18 = 0LL;
    memset(v17, 0, sizeof(v17));
    v12 = NtQueryInformationFile(hNamedPipe, &IoStatusBlock, v17, 0x28u, FilePipeLocalInformation);
    if ( v12 < 0 )
      goto LABEL_8;
    v13 = HIDWORD(v17[0]);
    if ( HIDWORD(v17[0]) >= 0xFF )
      v13 = 255;
    *lpCurInstances = v13;
  }
  if ( lpMaxCollectionCount || lpCollectDataTimeout )
  {
    FileInformation = 0LL;
    v12 = NtQueryInformationFile(hNamedPipe, &IoStatusBlock, &FileInformation, 0x10u, FilePipeRemoteInformation);
    if ( v12 >= 0 )
    {
      if ( lpMaxCollectionCount )
        *lpMaxCollectionCount = DWORD2(FileInformation);
      if ( lpCollectDataTimeout )
      {
        v14 = -(__int64)FileInformation / 0x2710uLL;
        if ( -(__int64)FileInformation / 0x271000000000uLL )
          LODWORD(v14) = -2;
        *lpCollectDataTimeout = v14;
      }
      goto LABEL_5;
    }
LABEL_8:
    BaseSetLastNTError(v12);
    return 0;
  }
LABEL_5:
  if ( lpUserName )
    return NpGetUserName(hNamedPipe, lpUserName, nMaxUserNameSize);
  else
    return 1;
}
