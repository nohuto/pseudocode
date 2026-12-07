/*
 * XREFs of ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 * Callers:
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     _EnumClipboardFormats
 *     _GetPriorityClipboardFormat
 *     _OpenClipboard
 *     _SetClipboardData
 *     InternalGetClipboardMetadata
 *     NtUserAddClipboardFormatListener
 *     NtUserCountClipboardFormats
 *     NtUserGetClipboardData
 *     NtUserGetClipboardOwner
 *     NtUserGetClipboardSequenceNumber
 *     NtUserGetClipboardViewer
 *     NtUserGetOpenClipboardWindow
 *     NtUserGetUpdatedClipboardFormats
 *     NtUserIsClipboardFormatAvailable
 *     NtUserRemoveClipboardFormatListener
 *     xxxChangeClipboardChain
 *     xxxCloseClipboard
 *     xxxEmptyClipboard
 *     xxxSetClipboardViewer
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetLastNtError
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 */

struct tagWINDOWSTATION *CheckClipboardAccess(void)
{
  char v0; // al
  _KTHREAD *CurrentThread; // rsi
  int v2; // edi
  PEPROCESS ThreadProcess; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v5; // rbx
  __int64 ThreadWin32Thread; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdi
  NTSTATUS v10; // ecx

  v0 = _InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0);
  CurrentThread = KeGetCurrentThread();
  v2 = v0 & 8;
  ThreadProcess = PsGetThreadProcess(CurrentThread);
  ProcessWin32Process = PsGetProcessWin32Process((__int64)ThreadProcess);
  v5 = ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    v5 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
  }
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)CurrentThread);
  if ( !v5 )
  {
    goto LABEL_13;
  }
  if ( !v2
    || !ThreadWin32Thread
    || (v7 = *(_QWORD *)(ThreadWin32Thread + 496)) == 0
    || *(_QWORD *)(v5 + 664) == *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v5 + 664);
    if ( v8 )
    {
      if ( RtlAreAllAccessesGranted(*(_DWORD *)(v5 + 680), 4u) )
      {
        return (struct tagWINDOWSTATION *)v8;
      }
      UserSetLastError(5);
LABEL_18:
      v10 = STATUS_ACCESS_DENIED;
      goto LABEL_14;
    }
    if ( !ThreadWin32Thread )
    {
      goto LABEL_13;
    }
  }
  v9 = *(_QWORD *)(ThreadWin32Thread + 496);
  if ( !v9 )
  {
LABEL_13:
    v10 = STATUS_NOT_FOUND;
LABEL_14:
    SetLastNtError(v10);
    return 0LL;
  }
  v8 = *(_QWORD *)(v9 + 40);
  if ( !(unsigned int)AccessCheckObject(v8, 4LL, 0LL, WinStaMapping) )
  {
    goto LABEL_18;
  }
  if ( !v8 )
  {
    goto LABEL_13;
  }
  return (struct tagWINDOWSTATION *)v8;
}
