/*
 * XREFs of KiRemovePrcbWaitEntry
 * Callers:
 *     AlpcpQueueIoCompletion
 *     AlpcpQueueIoCompletionPort
 *     AlpcpSignal
 *     IopCompleteIrpInFileObjectList
 *     IoSetIoCompletionEx
 *     IoSetIoCompletionEx3
 *     KeInsertQueueEx
 *     KeReleaseMutantEx
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KiAlertSingleThreadByThreadId
 *     KiInsertQueue
 *     KiInsertQueueInternal
 *     KiWakeOtherQueueWaiters
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

void __fastcall KiRemovePrcbWaitEntry(_QWORD *a1)
{
  __int64 v1; // rbx
  unsigned int v3; // esi
  __int64 v4; // rcx
  _QWORD *v5; // rdx

  v1 = a1[89];
  if ( v1 )
  {
    v3 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 33744), 0LL) )
    {
      do
      {
        if ( (++v3 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v3);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(v1 + 33744) );
    }
    if ( a1[89] )
    {
      v4 = a1[27];
      if ( *(_QWORD **)(v4 + 8) != a1 + 27 || (v5 = (_QWORD *)a1[28], (_QWORD *)*v5 != a1 + 27) )
      {
        __fastfail(3u);
      }
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
      a1[89] = 0LL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v1 + 33744), 0LL);
  }
}
