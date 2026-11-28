/*
 * XREFs of GetNamedPipeClientComputerNameW @ 0x1800DE4B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetTempIOEvent @ 0x1800DE740 (GetTempIOEvent.c)
 */

BOOL __stdcall GetNamedPipeClientComputerNameW(HANDLE Pipe, LPWSTR ClientComputerName, ULONG ClientComputerNameLength)
{
  BOOL v4; // ebx
  int TempIOEvent; // edi
  int v8; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF
  HANDLE Event; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  IoStatusBlock = 0LL;
  Event = 0LL;
  TempIOEvent = GetTempIOEvent(&Event);
  if ( TempIOEvent < 0 )
    goto LABEL_7;
  v8 = strlen("ClientComputerName");
  TempIOEvent = NtFsControlFile(
                  Pipe,
                  Event,
                  0LL,
                  0LL,
                  &IoStatusBlock,
                  0x110030u,
                  (PVOID)"ClientComputerName",
                  v8 + 1,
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
  if ( NtCurrentTeb()->LastErrorValue == 1168 )
    RtlSetLastWin32Error(0xE5u);
  return v4;
}
