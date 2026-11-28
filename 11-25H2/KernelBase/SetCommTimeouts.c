/*
 * XREFs of SetCommTimeouts @ 0x180110020
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExA @ 0x180066DF0 (CreateEventExA.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall SetCommTimeouts(HANDLE hFile, LPCOMMTIMEOUTS lpCommTimeouts)
{
  DWORD WriteTotalTimeoutConstant; // eax
  HANDLE Event; // rax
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
  Event = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
  v5 = Event;
  if ( Event )
  {
    Status = NtDeviceIoControlFile(hFile, Event, 0LL, 0LL, &IoStatusBlock, 0x1B001Cu, InputBuffer, 0x14u, 0LL, 0);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(v5, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    if ( (Status & 0xC0000000) != 0xC0000000 )
    {
      CloseHandle(v5);
      return 1;
    }
    CloseHandle(v5);
    BaseSetLastNTError(Status);
  }
  return 0;
}
