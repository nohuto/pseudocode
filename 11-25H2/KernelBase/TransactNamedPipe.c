/*
 * XREFs of TransactNamedPipe @ 0x1800F2830
 * Callers:
 *     CallNamedPipeW @ 0x1800F26A0 (CallNamedPipeW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall TransactNamedPipe(
        HANDLE hNamedPipe,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesRead,
        LPOVERLAPPED lpOverlapped)
{
  HANDLE hEvent; // rdx
  LPOVERLAPPED v9; // r9
  NTSTATUS v10; // eax
  NTSTATUS v11; // ecx
  NTSTATUS Status; // edx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    hEvent = lpOverlapped->hEvent;
    v9 = 0LL;
    if ( ((unsigned __int8)hEvent & 1) == 0 )
      v9 = lpOverlapped;
    v10 = NtFsControlFile(
            hNamedPipe,
            hEvent,
            0LL,
            v9,
            (PIO_STATUS_BLOCK)lpOverlapped,
            0x11C017u,
            lpInBuffer,
            nInBufferSize,
            lpOutBuffer,
            nOutBufferSize);
    v11 = v10;
    if ( v10 >= 0 && v10 != 259 )
    {
      if ( lpBytesRead )
        *lpBytesRead = lpOverlapped->InternalHigh;
      return 1;
    }
    if ( (v10 & 0xC0000000) == 0x80000000 )
    {
      if ( lpBytesRead )
        *lpBytesRead = lpOverlapped->InternalHigh;
    }
LABEL_6:
    BaseSetLastNTError(v11);
    return 0;
  }
  IoStatusBlock = 0LL;
  Status = NtFsControlFile(
             hNamedPipe,
             0LL,
             0LL,
             0LL,
             &IoStatusBlock,
             0x11C017u,
             lpInBuffer,
             nInBufferSize,
             lpOutBuffer,
             nOutBufferSize);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(hNamedPipe, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    if ( (Status & 0xC0000000) == 0x80000000 )
      *lpBytesRead = IoStatusBlock.Information;
    v11 = Status;
    goto LABEL_6;
  }
  *lpBytesRead = IoStatusBlock.Information;
  return 1;
}
