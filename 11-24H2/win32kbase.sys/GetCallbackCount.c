/*
 * XREFs of ?GetCallbackCount@@YACXZ
 * Callers:
 *     EtwTraceBeginDelegatedInputWorker
 *     EtwTraceBeginDelegateInputCallback
 *     EtwTraceBeginInjectMouse
 *     EtwTraceBeginRetrieveSendMessage
 *     EtwTraceBeginSendMessage
 *     EtwTraceConvertTimeOutToBlocking
 *     EtwTraceEndDelegatedInputWorker
 *     EtwTraceEndDelegateInputCallback
 *     EtwTraceEndInjectMouse
 *     EtwTraceInputQueueLocked
 *     EtwTraceInputQueueLockedPeekRecursion
 *     EtwTraceInputQueueNoRemoveLocker
 *     EtwTraceInputQueueUnLocked
 *     EtwTracePostInjectedGestureMessage
 *     EtwTraceQueueMessage
 *     EtwTraceRetrievePostMessage
 *     EtwTraceRetrievePseudoMessage
 *     EtwTraceWakeMIT
 *     EtwTraceWakePump
 *     EtwTraceWakeRIT
 * Callees:
 *     <none>
 */

signed __int8 GetCallbackCount(void)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v1; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  if ( CurrentThreadWin32Thread && (v1 = *CurrentThreadWin32Thread) != 0 )
  {
    return *(_BYTE *)(v1 + 1496);
  }
  else
  {
    return -1;
  }
}
