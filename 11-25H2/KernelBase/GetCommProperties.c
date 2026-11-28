/*
 * XREFs of GetCommProperties @ 0x18010F0F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExA @ 0x180066DF0 (CreateEventExA.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

BOOL __stdcall GetCommProperties(HANDLE hFile, LPCOMMPROP lpCommProp)
{
  bool v2; // zf
  ULONG OutputBufferLength; // esi
  HANDLE Event; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  v2 = lpCommProp->dwProvSpec1 == -415435474;
  IoStatusBlock = 0LL;
  OutputBufferLength = 64;
  if ( v2 )
    OutputBufferLength = lpCommProp->wPacketLength;
  memset_0(lpCommProp, 0, OutputBufferLength);
  Event = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
  if ( !Event )
    return 0;
  Status = NtDeviceIoControlFile(
             hFile,
             Event,
             0LL,
             0LL,
             &IoStatusBlock,
             0x1B0074u,
             0LL,
             0,
             lpCommProp,
             OutputBufferLength);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(Event, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    CloseHandle(Event);
    BaseSetLastNTError(Status);
    return 0;
  }
  CloseHandle(Event);
  return 1;
}
