/*
 * XREFs of ClearCommBreak @ 0x1801142B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 */

BOOL __stdcall ClearCommBreak(HANDLE hFile)
{
  BOOL v2; // edi
  HANDLE EventA; // rsi
  NTSTATUS v4; // eax
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  v2 = 1;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( EventA )
  {
    v4 = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0014u, 0LL, 0, 0LL, 0);
    Status = v4;
    if ( v4 == 259 )
    {
      Status = NtWaitForSingleObject(EventA, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    if ( (unsigned int)Status >> 30 != 3 )
    {
      CloseHandle(EventA);
      return v2;
    }
    CloseHandle(EventA);
    BaseSetLastNTError(Status);
  }
  return 0;
}
