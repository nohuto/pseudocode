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

__int64 __fastcall ExpAcquireFastMutexContended(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 *v3; // rdi
  int v5; // esi
  __int64 result; // rax
  int v7; // ett
  int v8; // ett

  ++*(_DWORD *)(a1 + 16);
  v2 = 1;
  v3 = (__int64 *)a2;
  v5 = 4;
LABEL_2:
  LODWORD(result) = *(_DWORD *)a1;
  do
  {
    while ( (result & 1) == 0 )
    {
      v7 = result;
      LODWORD(result) = _InterlockedCompareExchange((volatile signed __int32 *)a1, v5 + result, result);
      if ( v7 == (_DWORD)result )
      {
        if ( v3 )
        {
          KeAbPreWait((char *)v3, a2);
        }
        KeWaitForSingleObject((PVOID)(a1 + 24), WrFastMutex, 0, 0, 0LL);
        _m_prefetchw((const void *)a1);
        v2 = 3;
        v5 = 2;
        if ( v3 )
        {
          v3 = KeAbPreAcquire(a1, (__int64)v3, 0LL);
        }
        goto LABEL_2;
      }
    }
    v8 = result;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)a1, v2 ^ result, result);
  }
  while ( v8 != (_DWORD)result );
  return result;
}
