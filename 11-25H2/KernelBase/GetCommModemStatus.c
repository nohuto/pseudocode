/*
 * XREFs of GetCommModemStatus @ 0x180102420
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExA @ 0x180066DF0 (CreateEventExA.c)
 */

BOOL __stdcall GetCommModemStatus(HANDLE hFile, LPDWORD lpModemStat)
{
  HANDLE Event; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  Event = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    Status = NtDeviceIoControlFile(hFile, Event, 0LL, 0LL, &IoStatusBlock, 0x1B0068u, 0LL, 0, lpModemStat, 4u);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(Event, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    if ( (Status & 0xC0000000) != 0xC0000000 )
    {
      CloseHandle(Event);
      return 1;
    }
    CloseHandle(Event);
    BaseSetLastNTError(Status);
  }
  return 0;
}
