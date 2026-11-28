/*
 * XREFs of WaitCommEvent @ 0x18010FEB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExA @ 0x180066DF0 (CreateEventExA.c)
 */

BOOL __stdcall WaitCommEvent(HANDLE hFile, LPDWORD lpEvtMask, LPOVERLAPPED lpOverlapped)
{
  HANDLE Event; // rdi
  HANDLE hEvent; // rdx
  LPOVERLAPPED v8; // r9
  NTSTATUS v9; // edx
  NTSTATUS v10; // ecx
  NTSTATUS Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  if ( lpOverlapped )
  {
    hEvent = lpOverlapped->hEvent;
    v8 = 0LL;
    if ( ((unsigned __int8)hEvent & 1) == 0 )
      v8 = lpOverlapped;
    lpOverlapped->Internal = 259LL;
    v9 = NtDeviceIoControlFile(hFile, hEvent, 0LL, v8, (PIO_STATUS_BLOCK)lpOverlapped, 0x1B0048u, 0LL, 0, lpEvtMask, 4u);
    if ( v9 == 259 || (v9 & 0xC0000000) == 0xC0000000 )
    {
      v10 = v9;
LABEL_8:
      BaseSetLastNTError(v10);
      return 0;
    }
  }
  else
  {
    IoStatusBlock = 0LL;
    Event = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
    if ( !Event )
      return 0;
    Status = NtDeviceIoControlFile(hFile, Event, 0LL, 0LL, &IoStatusBlock, 0x1B0048u, 0LL, 0, lpEvtMask, 4u);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(Event, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    CloseHandle(Event);
    if ( (Status & 0xC0000000) == 0xC0000000 )
    {
      v10 = Status;
      goto LABEL_8;
    }
  }
  return 1;
}
