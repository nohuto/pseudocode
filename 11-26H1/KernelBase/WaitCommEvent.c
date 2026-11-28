/*
 * XREFs of WaitCommEvent @ 0x180113A50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 */

BOOL __stdcall WaitCommEvent(HANDLE hFile, LPDWORD lpEvtMask, LPOVERLAPPED lpOverlapped)
{
  HANDLE EventA; // rdi
  HANDLE hEvent; // rdx
  LPOVERLAPPED v8; // r9
  unsigned int v9; // ecx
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
    if ( v9 == 259 || v9 >> 30 == 3 )
      goto LABEL_7;
  }
  else
  {
    IoStatusBlock = 0LL;
    EventA = CreateEventA(0LL, 1, 0, 0LL);
    if ( !EventA )
      return 0;
    Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0048u, 0LL, 0, lpEvtMask, 4u);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(EventA, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    CloseHandle(EventA);
    if ( (unsigned int)Status >> 30 == 3 )
    {
      v9 = Status;
LABEL_7:
      BaseSetLastNTError(v9);
      return 0;
    }
  }
  return 1;
}
