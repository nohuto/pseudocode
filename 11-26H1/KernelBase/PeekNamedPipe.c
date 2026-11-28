/*
 * XREFs of PeekNamedPipe @ 0x1800C0450
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

BOOL __stdcall PeekNamedPipe(
        HANDLE hNamedPipe,
        LPVOID lpBuffer,
        DWORD nBufferSize,
        LPDWORD lpBytesRead,
        LPDWORD lpTotalBytesAvail,
        LPDWORD lpBytesLeftThisMessage)
{
  ULONG OutputBufferLength; // edi
  DWORD *OutputBuffer; // rbx
  int v11; // r12d
  int Status; // edi
  DWORD v13; // ecx
  HANDLE EventHandle[2]; // [rsp+58h] [rbp-90h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-70h] BYREF

  IoStatusBlock = 0LL;
  EventHandle[0] = 0LL;
  OutputBufferLength = nBufferSize + 16;
  OutputBuffer = (DWORD *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, nBufferSize + 16);
  EventHandle[1] = OutputBuffer;
  if ( !OutputBuffer )
  {
    BaseSetLastNTError(-1073741670);
    return 0;
  }
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  memset(&ObjectAttributes.RootDirectory, 0, 40);
  v11 = NtCreateEvent(EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( v11 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
    BaseSetLastNTError(v11);
    return 0;
  }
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
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventHandle[0], 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( Status == -2147483643 )
  {
    Status = 0;
LABEL_8:
    v13 = LODWORD(IoStatusBlock.Information) - 16;
    if ( lpTotalBytesAvail )
      *lpTotalBytesAvail = OutputBuffer[1];
    if ( lpBytesRead )
      *lpBytesRead = v13;
    if ( lpBytesLeftThisMessage )
      *lpBytesLeftThisMessage = OutputBuffer[3] - v13;
    if ( lpBuffer )
      memcpy_0(lpBuffer, OutputBuffer + 4, v13);
    goto LABEL_18;
  }
  if ( Status >= 0 )
    goto LABEL_8;
LABEL_18:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
  NtClose(EventHandle[0]);
  if ( Status >= 0 )
    return 1;
  BaseSetLastNTError(Status);
  return 0;
}
