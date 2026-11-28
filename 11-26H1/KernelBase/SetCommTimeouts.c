/*
 * XREFs of SetCommTimeouts @ 0x180113E20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall SetCommTimeouts(HANDLE hFile, LPCOMMTIMEOUTS lpCommTimeouts)
{
  DWORD WriteTotalTimeoutConstant; // eax
  HANDLE EventA; // rax
  void *v5; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  _DWORD InputBuffer[6]; // [rsp+60h] [rbp-28h] BYREF

  InputBuffer[0] = lpCommTimeouts->ReadIntervalTimeout;
  InputBuffer[1] = lpCommTimeouts->ReadTotalTimeoutMultiplier;
  InputBuffer[2] = lpCommTimeouts->ReadTotalTimeoutConstant;
  InputBuffer[3] = lpCommTimeouts->WriteTotalTimeoutMultiplier;
  WriteTotalTimeoutConstant = lpCommTimeouts->WriteTotalTimeoutConstant;
  IoStatusBlock = 0LL;
  InputBuffer[4] = WriteTotalTimeoutConstant;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  v5 = EventA;
  if ( EventA )
  {
    Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B001Cu, InputBuffer, 0x14u, 0LL, 0);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(v5, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    if ( (unsigned int)Status >> 30 != 3 )
    {
      CloseHandle(v5);
      return 1;
    }
    CloseHandle(v5);
    BaseSetLastNTError(Status);
  }
  return 0;
}
