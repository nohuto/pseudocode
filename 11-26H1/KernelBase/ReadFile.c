/*
 * XREFs of ReadFile @ 0x180025E80
 * Callers:
 *     M_SeekAndRead @ 0x1800A4CFC (M_SeekAndRead.c)
 *     hgets @ 0x1800C0C40 (hgets.c)
 *     BasepOpenRestartableFile @ 0x180117264 (BasepOpenRestartableFile.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReadFile(
        HANDLE hFile,
        LPVOID lpBuffer,
        DWORD nNumberOfBytesToRead,
        LPDWORD lpNumberOfBytesRead,
        LPOVERLAPPED lpOverlapped)
{
  HANDLE StandardOutput; // rdi
  LPOVERLAPPED v8; // r14
  unsigned int v9; // eax
  __int64 Status; // rcx
  HANDLE hEvent; // rdx
  LPOVERLAPPED v13; // r9
  NTSTATUS File; // eax
  NTSTATUS v15; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF

  StandardOutput = hFile;
  IoStatusBlock = 0LL;
  if ( lpNumberOfBytesRead )
    *lpNumberOfBytesRead = 0;
  switch ( (_DWORD)hFile )
  {
    case 0xFFFFFFF5:
      StandardOutput = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF4:
      StandardOutput = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF6:
      StandardOutput = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
  }
  v8 = lpOverlapped;
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    lpOverlapped = (LPOVERLAPPED)v8->Pointer;
    hEvent = v8->hEvent;
    v13 = 0LL;
    if ( ((unsigned __int8)hEvent & 1) == 0 )
      v13 = v8;
    File = NtReadFile(
             StandardOutput,
             hEvent,
             0LL,
             v13,
             (PIO_STATUS_BLOCK)v8,
             lpBuffer,
             nNumberOfBytesToRead,
             (PLARGE_INTEGER)&lpOverlapped,
             0LL);
    if ( File >= 0 && File != 259 )
    {
      if ( lpNumberOfBytesRead )
        *lpNumberOfBytesRead = v8->InternalHigh;
      return 1;
    }
    if ( File != -1073741807 )
    {
      Status = (unsigned int)File;
LABEL_22:
      BaseSetLastNTError(Status);
      return 0;
    }
    if ( lpNumberOfBytesRead )
      *lpNumberOfBytesRead = 0;
    BaseSetLastNTError(3221225489LL);
    return 0;
  }
  else
  {
    v9 = NtReadFile(StandardOutput, 0LL, 0LL, 0LL, &IoStatusBlock, lpBuffer, nNumberOfBytesToRead, 0LL, 0LL);
    Status = v9;
    if ( v9 == 259 )
    {
      v15 = NtWaitForSingleObject(StandardOutput, 0, 0LL);
      Status = (unsigned int)v15;
      if ( v15 >= 0 )
        Status = (unsigned int)IoStatusBlock.Status;
    }
    if ( (int)Status < 0 )
    {
      if ( (_DWORD)Status == -1073741807 )
      {
        if ( lpNumberOfBytesRead )
          *lpNumberOfBytesRead = 0;
        return 1;
      }
      if ( (unsigned int)Status >> 30 == 2 && lpNumberOfBytesRead )
        *lpNumberOfBytesRead = IoStatusBlock.Information;
      goto LABEL_22;
    }
    if ( !lpNumberOfBytesRead )
      return 1;
    *lpNumberOfBytesRead = IoStatusBlock.Information;
    return 1;
  }
}
