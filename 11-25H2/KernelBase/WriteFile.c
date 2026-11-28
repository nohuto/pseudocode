/*
 * XREFs of WriteFile @ 0x1800B44F0
 * Callers:
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 *     BasepWriteRestartState @ 0x18011583C (BasepWriteRestartState.c)
 *     vhwprintf_s @ 0x180138D98 (vhwprintf_s.c)
 *     _ResizePseudoConsole @ 0x18015BA58 (_ResizePseudoConsole.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall WriteFile(
        HANDLE hFile,
        LPCVOID lpBuffer,
        DWORD nNumberOfBytesToWrite,
        LPDWORD lpNumberOfBytesWritten,
        LPOVERLAPPED lpOverlapped)
{
  HANDLE StandardOutput; // rdi
  LPOVERLAPPED v8; // rsi
  int Status; // ecx
  HANDLE hEvent; // rdx
  LPOVERLAPPED v12; // r9
  NTSTATUS v13; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  StandardOutput = hFile;
  v8 = lpOverlapped;
  IoStatusBlock = 0LL;
  if ( lpNumberOfBytesWritten )
    *lpNumberOfBytesWritten = 0;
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
  if ( v8 )
  {
    v8->Internal = 259LL;
    lpOverlapped = (LPOVERLAPPED)v8->Pointer;
    hEvent = v8->hEvent;
    v12 = 0LL;
    if ( ((unsigned __int8)hEvent & 1) == 0 )
      v12 = v8;
    v13 = NtWriteFile(
            StandardOutput,
            hEvent,
            0LL,
            v12,
            (PIO_STATUS_BLOCK)v8,
            (PVOID)lpBuffer,
            nNumberOfBytesToWrite,
            (PLARGE_INTEGER)&lpOverlapped,
            0LL);
    if ( v13 != 259 && (v13 & 0xC0000000) != 0xC0000000 )
    {
      if ( lpNumberOfBytesWritten )
        *lpNumberOfBytesWritten = v8->InternalHigh;
      return 1;
    }
    Status = v13;
  }
  else
  {
    Status = NtWriteFile(
               StandardOutput,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               (PVOID)lpBuffer,
               nNumberOfBytesToWrite,
               0LL,
               0LL);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(StandardOutput, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      if ( lpNumberOfBytesWritten )
        *lpNumberOfBytesWritten = IoStatusBlock.Information;
      return 1;
    }
    if ( (Status & 0xC0000000) == 0x80000000 && lpNumberOfBytesWritten )
      *lpNumberOfBytesWritten = IoStatusBlock.Information;
  }
  BaseSetLastNTError(Status);
  return 0;
}
