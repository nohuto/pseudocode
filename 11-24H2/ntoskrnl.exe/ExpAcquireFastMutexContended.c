/*
 * XREFs of ExpAcquireFastMutexContended
 * Callers:
 *     CmpAddToDelayedClose
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpReferenceKeyControlBlock
 *     CmpReferenceKeyControlBlockLockNotHeld
 *     CmpRemoveFromDelayedClose
 * Callees:
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForSingleObject
 */

__int64 __fastcall ExpAcquireFastMutexContended(_FAST_MUTEX *a1, __int64 a2)
{
  int v2; // ebp
  _KLOCK_ENTRY *v3; // rdi
  int v5; // esi
  __int64 result; // rax
  int v7; // ett
  int v8; // ett

  ++a1->Contention;
  v2 = 1;
  v3 = (_KLOCK_ENTRY *)a2;
  v5 = 4;
LABEL_2:
  LODWORD(result) = a1->Count;
  do
  {
    while ( (result & 1) == 0 )
    {
      v7 = result;
      LODWORD(result) = _InterlockedCompareExchange(&a1->Count, v5 + result, result);
      if ( v7 == (_DWORD)result )
      {
        if ( v3 )
        {
          KeAbPreWait((char *)v3, a2);
        }
        KeWaitForSingleObject(&a1->Event, WrFastMutex, 0, 0, 0LL);
        _m_prefetchw(a1);
        v2 = 3;
        v5 = 2;
        if ( v3 )
        {
          v3 = (_KLOCK_ENTRY *)KeAbPreAcquire((__int64)a1, v3);
        }
        goto LABEL_2;
      }
    }
    v8 = result;
    result = (unsigned int)_InterlockedCompareExchange(&a1->Count, v2 ^ result, result);
  }
  while ( v8 != (_DWORD)result );
  return result;
}
