/*
 * XREFs of TransmitCommChar @ 0x18012CB50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 */

BOOL __stdcall TransmitCommChar(HANDLE hFile, char cChar)
{
  HANDLE EventA; // rax
  void *v4; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF
  char InputBuffer; // [rsp+78h] [rbp+10h] BYREF

  InputBuffer = cChar;
  IoStatusBlock = 0LL;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  v4 = EventA;
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0018u, &InputBuffer, 1u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v4, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (unsigned int)Status >> 30 == 3 )
  {
    CloseHandle(v4);
    BaseSetLastNTError(Status);
    return 0;
  }
  CloseHandle(v4);
  return 1;
}
