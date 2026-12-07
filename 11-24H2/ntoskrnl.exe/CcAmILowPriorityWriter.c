/*
 * XREFs of CcAmILowPriorityWriter
 * Callers:
 *     CcFlushCacheAcquireRange
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

bool __fastcall CcAmILowPriorityWriter(__int64 a1)
{
  __int64 v1; // rsi
  __int64 *v2; // rax
  __int64 *v3; // rdi
  bool v4; // di

  v1 = *(_QWORD *)(a1 + 536);
  v2 = KeAbPreAcquire(v1 + 1280, 0LL, 0LL);
  v3 = v2;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 1280), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v1 + 1280), (char *)v2, v1 + 1280);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  v4 = *(_QWORD *)(v1 + 1256) == (_QWORD)KeGetCurrentThread();
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 1280), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v1 + 1280));
  }
  KeAbPostRelease(v1 + 1280);
  return v4;
}
