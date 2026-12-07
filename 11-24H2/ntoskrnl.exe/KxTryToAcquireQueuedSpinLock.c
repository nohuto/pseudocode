/*
 * XREFs of KxTryToAcquireQueuedSpinLock
 * Callers:
 *     KeTryToAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeTryToAcquireQueuedSpinLock
 *     KeTryToAcquireQueuedSpinLockRaiseToSynch
 *     MiCheckProcessShadow
 *     MiDeleteVaDirect
 *     MiFastLockLeafPageTable
 *     MiReacquireHigherPageTableLock
 * Callees:
 *     KiTryToAcquireQueuedSpinLockInstrumented
 */

__int64 __fastcall KxTryToAcquireQueuedSpinLock(signed __int64 a1, _DWORD *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(a2);
    if ( *a2 || _InterlockedCompareExchange64((volatile signed __int64 *)a2, a1, 0LL) )
    {
      _mm_pause();
    }
    else
    {
      return 1;
    }
  }
  else
  {
    return (unsigned int)KiTryToAcquireQueuedSpinLockInstrumented(a1, a2);
  }
  return v2;
}
