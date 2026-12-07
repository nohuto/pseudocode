/*
 * XREFs of KiEnterDeferredReadyState
 * Callers:
 *     AlpcpSignal
 *     KeReleaseMutantEx
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeSetEvent
 *     KiAlertSingleThreadByThreadId
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiFastReadyThread
 *     KiPrepareReadyThreadForRescheduling
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiReadyOutSwappedThreads
 *     KiSetThreadSchedulingGroup
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall KiEnterDeferredReadyState(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v2; // rdx

  result = *(unsigned __int8 *)(a1 + 388);
  if ( (_BYTE)result == 1 )
  {
    *(_DWORD *)(a1 + 116) |= 2u;
    *(_BYTE *)(a1 + 388) = 7;
  }
  else
  {
    if ( (_BYTE)result != 5 )
    {
LABEL_5:
      *(_BYTE *)(a1 + 388) = 7;
      return result;
    }
    result = 0xFFFFF78000000320uLL;
    v2 = SharedUserData.TickCount.LowPart - *(_DWORD *)(a1 + 436);
    if ( *(_BYTE *)(a1 + 391) )
    {
      *(_QWORD *)(a1 + 1000) += v2;
      goto LABEL_5;
    }
    *(_QWORD *)(a1 + 992) += v2;
    *(_BYTE *)(a1 + 388) = 7;
  }
  return result;
}
