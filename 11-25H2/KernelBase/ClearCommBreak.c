/*
 * XREFs of ClearCommBreak @ 0x180110780
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventA @ 0x1800670C0 (CreateEventA.c)
 */

BOOL __stdcall ClearCommBreak(HANDLE hFile)
{
  BOOL v2; // ebx
  HANDLE EventA; // rsi
  int Status; // edi
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  v2 = 0;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( EventA )
  {
    Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0014u, 0LL, 0, 0LL, 0);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(EventA, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    CloseHandle(EventA);
    if ( (Status & 0xC0000000) == 0xC0000000 )
      BaseSetLastNTError(Status);
    else
      return 1;
  }
  return v2;
}
