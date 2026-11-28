/*
 * XREFs of NamedPipeEventEnum @ 0x1800DE3B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetTempIOEvent @ 0x1800DE740 (GetTempIOEvent.c)
 */

__int64 __fastcall NamedPipeEventEnum(HANDLE FileHandle, _DWORD *a2, __int64 a3)
{
  int TempIOEvent; // eax
  NTSTATUS Status; // ebx
  NTSTATUS v9; // ecx
  HANDLE Event; // [rsp+50h] [rbp-20h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-18h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-10h] BYREF
  int OutputBuffer; // [rsp+98h] [rbp+28h] BYREF

  Event = 0LL;
  OutputBuffer = 0;
  IoStatusBlock = 0LL;
  TempIOEvent = GetTempIOEvent(&Event);
  if ( TempIOEvent < 0 )
  {
    v9 = TempIOEvent;
  }
  else
  {
    InputBuffer = a3;
    Status = NtFsControlFile(
               FileHandle,
               Event,
               0LL,
               0LL,
               &IoStatusBlock,
               0x113000u,
               &InputBuffer,
               8u,
               &OutputBuffer,
               4u);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(Event, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    NtClose(Event);
    if ( Status >= 0 )
    {
      *a2 = OutputBuffer;
      return 1LL;
    }
    v9 = Status;
  }
  BaseSetLastNTError(v9);
  return 0LL;
}
