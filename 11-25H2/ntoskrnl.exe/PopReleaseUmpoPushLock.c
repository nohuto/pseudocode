/*
 * XREFs of PopReleaseUmpoPushLock
 * Callers:
 *     PopUmpoProcessMessage
 *     PopUmpoSendPowerMessage
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void PopReleaseUmpoPushLock()
{
  signed __int64 v0; // rdx
  ULONG_PTR v1; // rtt

  _m_prefetchw(&PopUmpoPushLock);
  v0 = PopUmpoPushLock - 16;
  if ( (PopUmpoPushLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v0 = 0LL;
  }
  if ( (PopUmpoPushLock & 2) != 0
    || (v1 = PopUmpoPushLock,
        v1 != _InterlockedCompareExchange64((volatile signed __int64 *)&PopUmpoPushLock, v0, PopUmpoPushLock)) )
  {
    ExfReleasePushLock(&PopUmpoPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopUmpoPushLock);
  KeLeaveCriticalRegion();
}
