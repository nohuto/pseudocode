/*
 * XREFs of GetNamedPipeAttribute @ 0x1800DE5E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetTempIOEvent @ 0x1800DE740 (GetTempIOEvent.c)
 */

__int64 __fastcall GetNamedPipeAttribute(HANDLE FileHandle, int a2, char *a3, void *a4, ULONG *a5)
{
  int v8; // edx
  ULONG FsControlCode; // ebx
  int TempIOEvent; // eax
  int v11; // eax
  NTSTATUS Status; // ebx
  __int64 result; // rax
  NTSTATUS v14; // ecx
  HANDLE Event; // [rsp+50h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-20h] BYREF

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
    v14 = TempIOEvent;
  }
  else
  {
    v11 = strlen(a3);
    Status = NtFsControlFile(FileHandle, Event, 0LL, 0LL, &IoStatusBlock, FsControlCode, a3, v11 + 1, a4, *a5);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(Event, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    NtClose(Event);
    if ( Status >= 0 )
    {
      result = 1LL;
      *(_QWORD *)a5 = IoStatusBlock.Information;
      return result;
    }
    v14 = Status;
  }
  BaseSetLastNTError(v14);
  return 0LL;
}
