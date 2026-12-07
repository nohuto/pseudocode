/*
 * XREFs of EtwpFreeCompression
 * Callers:
 *     EtwpFreeLoggerContext
 * Callees:
 *     EtwpFreePlaceholderList
 *     EtwpRelinquishCompressionTarget
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeRemoveQueueDpcEx
 */

void __fastcall EtwpFreeCompression(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  __int64 *v4; // rax
  __int64 *v5; // rsi

  KeRemoveQueueDpcEx((PRKDPC)(a1 + 1472), 0);
  if ( *(_DWORD *)(a1 + 1432) && (*(_DWORD *)(a1 + 12) & 0x400) != 0 )
  {
    v4 = KeAbPreAcquire(a1 + 1408, 0LL, 0LL);
    v5 = v4;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 1408), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 1408), (char *)v4, a1 + 1408);
    }
    if ( v5 )
    {
      *((_BYTE *)v5 + 10) = 1;
    }
    EtwpRelinquishCompressionTarget(a1);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1408));
    }
    KeAbPostRelease(a1 + 1408);
    _InterlockedExchange((volatile __int32 *)(a1 + 1432), 0);
  }
  v2 = *(void **)(a1 + 1424);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  v3 = *(void **)(a1 + 1416);
  if ( !v3 || (*(_DWORD *)(a1 + 12) & 0x400) != 0 )
  {
    EtwpFreePlaceholderList(a1);
  }
  else
  {
    ExFreePoolWithTag(v3, 0);
  }
}
