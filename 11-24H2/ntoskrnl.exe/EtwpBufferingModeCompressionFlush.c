/*
 * XREFs of EtwpBufferingModeCompressionFlush
 * Callers:
 *     EtwpBufferingModeFlush
 * Callees:
 *     EtwpCompressPendingBuffers
 *     EtwpRelinquishCompressionTarget
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall EtwpBufferingModeCompressionFlush(__int64 a1)
{
  __int64 result; // rax
  __int64 *v3; // rax
  __int64 *v4; // rdi

  result = *(unsigned int *)(a1 + 1432);
  if ( (_DWORD)result )
  {
    EtwpCompressPendingBuffers(a1);
    v3 = KeAbPreAcquire(a1 + 1408, 0LL, 0LL);
    v4 = v3;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 1408), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 1408), (char *)v3, a1 + 1408);
    }
    if ( v4 )
    {
      *((_BYTE *)v4 + 10) = 1;
    }
    EtwpRelinquishCompressionTarget(a1);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1408));
    }
    return KeAbPostRelease(a1 + 1408);
  }
  return result;
}
