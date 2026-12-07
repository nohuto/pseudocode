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

signed __int8 __fastcall GetCallbackCount(__int64 a1)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v2; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1);
  if ( CurrentThreadWin32Thread && (v2 = *CurrentThreadWin32Thread) != 0 )
  {
    return *(_BYTE *)(v2 + 1496);
  }
  else
  {
    return -1;
  }
}
