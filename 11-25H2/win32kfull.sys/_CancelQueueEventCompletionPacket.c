/*
 * XREFs of _CancelQueueEventCompletionPacket
 * Callers:
 *     NtUserCancelQueueEventCompletionPacket
 * Callees:
 *     <none>
 */

__int64 __fastcall CancelQueueEventCompletionPacket(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v3; // rbx

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v3 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v3 = *CurrentThreadWin32Thread;
  }
  if ( ZwCancelWaitCompletionPacket(*(HANDLE *)(v3 + 1736), 0) == STATUS_PENDING )
  {
    ZwCancelWaitCompletionPacket(*(HANDLE *)(v3 + 1736), 1u);
    KeSetEvent(*(PRKEVENT *)(v3 + 776), 1, 0);
  }
  return 1LL;
}
