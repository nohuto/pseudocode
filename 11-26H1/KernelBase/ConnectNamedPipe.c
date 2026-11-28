/*
 * XREFs of ConnectNamedPipe @ 0x1800F3350
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall ConnectNamedPipe(HANDLE hNamedPipe, LPOVERLAPPED lpOverlapped)
{
  LPOVERLAPPED v2; // rbx
  bool v4; // zf
  _IO_STATUS_BLOCK *IoStatusBlock; // rcx
  LPOVERLAPPED v6; // r9
  int v7; // eax
  __int128 v9; // [rsp+50h] [rbp-18h] BYREF

  v2 = lpOverlapped;
  v9 = 0LL;
  if ( lpOverlapped )
  {
    v4 = ((__int64)lpOverlapped->hEvent & 1) == 0;
    IoStatusBlock = (_IO_STATUS_BLOCK *)lpOverlapped;
    lpOverlapped->Internal = 259LL;
    if ( v4 )
      v6 = lpOverlapped;
    else
      v6 = 0LL;
    lpOverlapped = (LPOVERLAPPED)lpOverlapped->hEvent;
  }
  else
  {
    v6 = 0LL;
    IoStatusBlock = (_IO_STATUS_BLOCK *)&v9;
  }
  v7 = NtFsControlFile(hNamedPipe, lpOverlapped, 0LL, v6, IoStatusBlock, 0x110008u, 0LL, 0, 0LL, 0);
  if ( !v2 && v7 == 259 )
  {
    v7 = NtWaitForSingleObject(hNamedPipe, 0, 0LL);
    if ( v7 < 0 )
    {
LABEL_7:
      BaseSetLastNTError(v7);
      return 0;
    }
    v7 = v9;
  }
  if ( v7 < 0 || v7 == 259 )
    goto LABEL_7;
  return 1;
}
