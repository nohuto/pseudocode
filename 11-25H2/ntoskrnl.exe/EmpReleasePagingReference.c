/*
 * XREFs of EmpReleasePagingReference
 * Callers:
 *     EmClientQueryRuleState
 *     EmClientRuleEvaluate
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 */

__int64 EmpReleasePagingReference()
{
  __int64 *v0; // rax
  signed __int8 v1; // cf
  __int64 *v2; // rbx

  v0 = KeAbPreAcquire((__int64)&EmpPagingLock, 0LL, 0LL);
  v1 = _interlockedbittestandset64((volatile signed __int32 *)&EmpPagingLock, 0LL);
  v2 = v0;
  if ( v1 )
  {
    ExfAcquirePushLockExclusiveEx(&EmpPagingLock, (char *)v0, (__int64)&EmpPagingLock);
  }
  if ( v2 )
  {
    *((_BYTE *)v2 + 10) = 1;
  }
  dword_140F8F558 = dword_140F8F558 & 0x80000000 | (dword_140F8F558 - 1) & 0x7FFFFFFF;
  if ( (dword_140F8F558 & 0x7FFFFFFF) == 0 && EmpPagingStatus )
  {
    KeSetEvent(EmpPagingStatus, 0, 0);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpPagingLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpPagingLock);
  }
  return KeAbPostRelease((ULONG_PTR)&EmpPagingLock);
}
