/*
 * XREFs of ImpersonateNamedPipeClient @ 0x1800EF790
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall ImpersonateNamedPipeClient(HANDLE hNamedPipe)
{
  NTSTATUS v2; // eax
  NTSTATUS Status; // ebx
  NTSTATUS v5; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp+17h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+27h] BYREF
  HANDLE EventHandle; // [rsp+A8h] [rbp+6Fh] BYREF

  EventHandle = 0LL;
  memset(&ObjectAttributes.RootDirectory, 0, 40);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  IoStatusBlock = 0LL;
  v2 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( v2 < 0 )
  {
    v5 = v2;
  }
  else
  {
    Status = NtFsControlFile(hNamedPipe, EventHandle, 0LL, 0LL, &IoStatusBlock, 0x11001Cu, 0LL, 0, 0LL, 0);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(EventHandle, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    NtClose(EventHandle);
    if ( Status >= 0 )
      return 1;
    v5 = Status;
  }
  BaseSetLastNTError(v5);
  return 0;
}
