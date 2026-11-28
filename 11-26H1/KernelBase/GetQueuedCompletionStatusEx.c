/*
 * XREFs of GetQueuedCompletionStatusEx @ 0x1800C48B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetQueuedCompletionStatusEx(
        HANDLE CompletionPort,
        LPOVERLAPPED_ENTRY lpCompletionPortEntries,
        ULONG ulCount,
        PULONG ulNumEntriesRemoved,
        DWORD dwMilliseconds,
        BOOL fAlertable)
{
  BOOL v10; // ebx
  LARGE_INTEGER *Timeout; // r12
  BOOL v12; // edi
  int v13; // eax
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+30h] [rbp-78h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+10h] BYREF

  v16 = 0LL;
  Frame.Size = 72LL;
  *(_QWORD *)&Frame.Format = 1LL;
  memset(&Frame.Frame, 0, 56);
  if ( lpCompletionPortEntries && ulNumEntriesRemoved && ulCount )
  {
    v10 = fAlertable;
    if ( dwMilliseconds == -1 )
    {
      Timeout = 0LL;
    }
    else
    {
      v16 = -10000LL * dwMilliseconds;
      Timeout = (LARGE_INTEGER *)&v16;
    }
    if ( fAlertable )
      RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
    v12 = 0;
    do
    {
      v13 = NtRemoveIoCompletionEx(
              CompletionPort,
              (PFILE_IO_COMPLETION_INFORMATION)lpCompletionPortEntries,
              ulCount,
              ulNumEntriesRemoved,
              Timeout,
              v10);
      if ( v13 < 0 )
      {
        BaseSetLastNTError(v13);
        goto LABEL_21;
      }
    }
    while ( v10 && v13 == 257 );
    switch ( v13 )
    {
      case 258:
        RtlSetLastWin32Error(0x102u);
        break;
      case 128:
        RtlSetLastWin32Error(0x2DFu);
        break;
      case 192:
        RtlSetLastWin32Error(0xC0u);
        break;
      default:
        v12 = 1;
        break;
    }
LABEL_21:
    if ( v10 )
      RtlDeactivateActivationContextUnsafeFast(&Frame);
    return v12;
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
}
