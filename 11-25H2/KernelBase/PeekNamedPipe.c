/*
 * XREFs of PeekNamedPipe @ 0x1800BDA90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

BOOL __stdcall PeekNamedPipe(
        HANDLE hNamedPipe,
        LPVOID lpBuffer,
        DWORD nBufferSize,
        LPDWORD lpBytesRead,
        LPDWORD lpTotalBytesAvail,
        LPDWORD lpBytesLeftThisMessage)
{
  ULONG OutputBufferLength; // r14d
  DWORD *OutputBuffer; // rbx
  NTSTATUS Status; // eax
  DWORD v12; // ecx
  NTSTATUS v13; // ecx
  int v15; // [rsp+50h] [rbp-78h]
  int v16; // [rsp+50h] [rbp-78h]
  HANDLE EventHandle[2]; // [rsp+58h] [rbp-70h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-60h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-50h] BYREF

  IoStatusBlock = 0LL;
  EventHandle[0] = 0LL;
  OutputBufferLength = nBufferSize + 16;
  OutputBuffer = (DWORD *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, nBufferSize + 16);
  EventHandle[1] = OutputBuffer;
  if ( !OutputBuffer )
  {
    v13 = -1073741670;
LABEL_22:
    BaseSetLastNTError(v13);
    return 0;
  }
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  memset(&ObjectAttributes.RootDirectory, 0, 40);
  v15 = NtCreateEvent(EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( v15 >= 0 )
  {
    Status = NtFsControlFile(
               hNamedPipe,
               EventHandle[0],
               0LL,
               0LL,
               &IoStatusBlock,
               0x11400Cu,
               0LL,
               0,
               OutputBuffer,
               OutputBufferLength);
    v16 = Status;
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(EventHandle[0], 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
      v16 = Status;
    }
    if ( Status == -2147483643 )
    {
      v16 = 0;
    }
    else if ( Status < 0 )
    {
      goto LABEL_19;
    }
    v12 = LODWORD(IoStatusBlock.Information) - 16;
    if ( lpTotalBytesAvail )
      *lpTotalBytesAvail = OutputBuffer[1];
    if ( lpBytesRead )
      *lpBytesRead = v12;
    if ( lpBytesLeftThisMessage )
      *lpBytesLeftThisMessage = OutputBuffer[3] - v12;
    if ( lpBuffer )
      memcpy_0(lpBuffer, OutputBuffer + 4, v12);
LABEL_19:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
    NtClose(EventHandle[0]);
    v13 = v16;
    if ( v16 >= 0 )
      return 1;
    goto LABEL_22;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
  BaseSetLastNTError(v15);
  return 0;
}
