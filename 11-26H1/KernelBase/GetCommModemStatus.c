/*
 * XREFs of GetCommModemStatus @ 0x180106220
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 */

BOOL __stdcall GetCommModemStatus(HANDLE hFile, LPDWORD lpModemStat)
{
  HANDLE EventA; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( EventA )
  {
    Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0068u, 0LL, 0, lpModemStat, 4u);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(EventA, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    if ( (unsigned int)Status >> 30 != 3 )
    {
      CloseHandle(EventA);
      return 1;
    }
    CloseHandle(EventA);
    BaseSetLastNTError(Status);
  }
  return 0;
}
