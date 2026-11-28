/*
 * XREFs of NamedPipeEventSelect @ 0x1800DE2A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetTempIOEvent @ 0x1800DE740 (GetTempIOEvent.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall NamedPipeEventSelect(HANDLE FileHandle, int a2, __int64 a3)
{
  int TempIOEvent; // eax
  NTSTATUS v5; // ecx
  NTSTATUS Status; // ebx
  HANDLE Event; // [rsp+50h] [rbp-30h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-28h] BYREF
  _DWORD InputBuffer[2]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v11; // [rsp+70h] [rbp-10h]

  Event = 0LL;
  InputBuffer[1] = 0;
  v11 = a3;
  IoStatusBlock = 0LL;
  InputBuffer[0] = a2;
  TempIOEvent = GetTempIOEvent(&Event);
  if ( TempIOEvent >= 0 )
  {
    Status = NtFsControlFile(FileHandle, Event, 0LL, 0LL, &IoStatusBlock, 0x112FFCu, InputBuffer, 0x10u, 0LL, 0);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(Event, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    NtClose(Event);
    if ( Status >= 0 )
      return 1LL;
    v5 = Status;
  }
  else
  {
    v5 = TempIOEvent;
  }
  BaseSetLastNTError(v5);
  return 0LL;
}
