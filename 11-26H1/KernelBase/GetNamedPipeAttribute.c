/*
 * XREFs of GetNamedPipeAttribute @ 0x1800DE3C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     GetTempIOEvent @ 0x1800DE500 (GetTempIOEvent.c)
 */

__int64 __fastcall GetNamedPipeAttribute(HANDLE FileHandle, int a2, char *a3, void *a4, ULONG *a5)
{
  int v8; // edx
  ULONG FsControlCode; // edi
  int TempIOEvent; // eax
  ULONG OutputBufferLength; // ebx
  int v12; // eax
  NTSTATUS Status; // ebx
  NTSTATUS v15; // ecx
  HANDLE Event; // [rsp+50h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-50h] BYREF

  Event = 0LL;
  IoStatusBlock = 0LL;
  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
      {
        RtlSetLastWin32Error(0x57u);
        return 0LL;
      }
      FsControlCode = 1114168;
    }
    else
    {
      FsControlCode = 1114160;
    }
  }
  else
  {
    FsControlCode = 1114152;
  }
  TempIOEvent = GetTempIOEvent(&Event);
  if ( TempIOEvent < 0 )
  {
    v15 = TempIOEvent;
  }
  else
  {
    OutputBufferLength = *a5;
    v12 = strlen(a3);
    Status = NtFsControlFile(
               FileHandle,
               Event,
               0LL,
               0LL,
               &IoStatusBlock,
               FsControlCode,
               a3,
               v12 + 1,
               a4,
               OutputBufferLength);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(Event, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    NtClose(Event);
    if ( Status >= 0 )
    {
      *(_QWORD *)a5 = IoStatusBlock.Information;
      return 1LL;
    }
    v15 = Status;
  }
  BaseSetLastNTError(v15);
  return 0LL;
}
