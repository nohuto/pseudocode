/*
 * XREFs of SetNamedPipeHandleState @ 0x18009D900
 * Callers:
 *     CallNamedPipeW @ 0x18009D5E0 (CallNamedPipeW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall SetNamedPipeHandleState(
        HANDLE hNamedPipe,
        LPDWORD lpMode,
        LPDWORD lpMaxCollectionCount,
        LPDWORD lpCollectDataTimeout)
{
  int v7; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-30h] BYREF
  __int128 FileInformation; // [rsp+40h] [rbp-20h] BYREF

  IoStatusBlock = 0LL;
  if ( !lpMode )
    goto LABEL_5;
  if ( (*lpMode & 0xFFFFFFFC) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  LODWORD(FileInformation) = (*(unsigned __int8 *)lpMode >> 1) & 1;
  DWORD1(FileInformation) = *(_BYTE *)lpMode & 1;
  v7 = NtSetInformationFile(hNamedPipe, &IoStatusBlock, &FileInformation, 8u, FilePipeInformation);
  if ( v7 >= 0 )
  {
LABEL_5:
    if ( !lpMaxCollectionCount && !lpCollectDataTimeout )
      return 1;
    FileInformation = 0LL;
    if ( lpMaxCollectionCount && lpCollectDataTimeout )
      goto LABEL_15;
    v7 = NtQueryInformationFile(hNamedPipe, &IoStatusBlock, &FileInformation, 0x10u, FilePipeRemoteInformation);
    if ( v7 < 0 )
      goto LABEL_9;
    if ( lpMaxCollectionCount )
LABEL_15:
      DWORD2(FileInformation) = *lpMaxCollectionCount;
    if ( lpCollectDataTimeout )
      *(_QWORD *)&FileInformation = -10000LL * *lpCollectDataTimeout;
    v7 = NtSetInformationFile(hNamedPipe, &IoStatusBlock, &FileInformation, 0x10u, FilePipeRemoteInformation);
    if ( v7 >= 0 )
      return 1;
  }
LABEL_9:
  BaseSetLastNTError(v7);
  return 0;
}
