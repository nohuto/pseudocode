/*
 * XREFs of SetCommMask @ 0x180107F00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExA @ 0x180066DF0 (CreateEventExA.c)
 */

BOOL __stdcall SetCommMask(HANDLE hFile, DWORD dwEvtMask)
{
  HANDLE Event; // rax
  void *v5; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF
  DWORD InputBuffer; // [rsp+78h] [rbp+10h] BYREF

  IoStatusBlock = 0LL;
  if ( (dwEvtMask & 0xFFFFE000) != 0 )
  {
    RtlSetLastWin32Error(0xDu);
    return 0;
  }
  Event = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
  v5 = Event;
  if ( !Event )
    return 0;
  InputBuffer = dwEvtMask;
  Status = NtDeviceIoControlFile(hFile, Event, 0LL, 0LL, &IoStatusBlock, 0x1B0044u, &InputBuffer, 4u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    CloseHandle(v5);
    BaseSetLastNTError(Status);
    return 0;
  }
  CloseHandle(v5);
  return 1;
}
