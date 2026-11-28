/*
 * XREFs of GetNamedPipeClientComputerNameW @ 0x1800DE2A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     GetTempIOEvent @ 0x1800DE500 (GetTempIOEvent.c)
 */

BOOL __stdcall GetNamedPipeClientComputerNameW(HANDLE Pipe, LPWSTR ClientComputerName, ULONG ClientComputerNameLength)
{
  int TempIOEvent; // ebx
  int v7; // eax
  BOOL v8; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  HANDLE Event; // [rsp+A8h] [rbp+20h] BYREF

  Event = 0LL;
  IoStatusBlock = 0LL;
  TempIOEvent = GetTempIOEvent(&Event);
  if ( TempIOEvent < 0 )
    goto LABEL_7;
  v7 = strlen("ClientComputerName");
  TempIOEvent = NtFsControlFile(
                  Pipe,
                  Event,
                  0LL,
                  0LL,
                  &IoStatusBlock,
                  0x110030u,
                  (PVOID)"ClientComputerName",
                  v7 + 1,
                  ClientComputerName,
                  ClientComputerNameLength);
  if ( TempIOEvent == 259 )
  {
    TempIOEvent = NtWaitForSingleObject(Event, 0, 0LL);
    if ( TempIOEvent >= 0 )
      TempIOEvent = IoStatusBlock.Status;
  }
  NtClose(Event);
  if ( TempIOEvent >= 0 )
    return 1;
LABEL_7:
  BaseSetLastNTError(TempIOEvent);
  v8 = 0;
  if ( NtCurrentTeb()->LastErrorValue == 1168 )
  {
    RtlSetLastWin32Error(0xE5u);
    return 0;
  }
  return v8;
}
