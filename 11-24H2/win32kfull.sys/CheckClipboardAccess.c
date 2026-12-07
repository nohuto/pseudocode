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

struct tagWINDOWSTATION *__fastcall CheckClipboardAccess(__int64 a1, __int64 a2)
{
  char v2; // al
  _KTHREAD *CurrentThread; // rsi
  int v4; // edi
  PEPROCESS ThreadProcess; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v7; // rbx
  __int64 ThreadWin32Thread; // rax
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdi
  NTSTATUS v12; // ecx

  v2 = _InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent(a1, a2) + 134, 0, 0);
  CurrentThread = KeGetCurrentThread();
  v4 = v2 & 8;
  ThreadProcess = PsGetThreadProcess(CurrentThread);
  ProcessWin32Process = PsGetProcessWin32Process((__int64)ThreadProcess);
  v7 = ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    v7 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
  }
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)CurrentThread);
  if ( !v7 )
  {
    goto LABEL_13;
  }
  if ( !v4
    || !ThreadWin32Thread
    || (v9 = *(_QWORD *)(ThreadWin32Thread + 496)) == 0
    || *(_QWORD *)(v7 + 664) == *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v7 + 664);
    if ( v10 )
    {
      if ( RtlAreAllAccessesGranted(*(_DWORD *)(v7 + 680), 4u) )
      {
        return (struct tagWINDOWSTATION *)v10;
      }
      UserSetLastError(5);
LABEL_18:
      v12 = STATUS_ACCESS_DENIED;
      goto LABEL_14;
    }
    if ( !ThreadWin32Thread )
    {
      goto LABEL_13;
    }
  }
  v11 = *(_QWORD *)(ThreadWin32Thread + 496);
  if ( !v11 )
  {
LABEL_13:
    v12 = STATUS_NOT_FOUND;
LABEL_14:
    SetLastNtError(v12);
    return 0LL;
  }
  v10 = *(_QWORD *)(v11 + 40);
  if ( !(unsigned int)AccessCheckObject(v10, 4LL, 0LL, WinStaMapping) )
  {
    goto LABEL_18;
  }
  if ( !v10 )
  {
    goto LABEL_13;
  }
  return (struct tagWINDOWSTATION *)v10;
}
