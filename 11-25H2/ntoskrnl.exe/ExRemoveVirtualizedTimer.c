/*
 * XREFs of ExRemoveVirtualizedTimer
 * Callers:
 *     PspProcessUnbindVirtualizedTimers
 * Callees:
 *     ExpTimerResume
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall ExRemoveVirtualizedTimer(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi

  v2 = a1 - 288;
  v4 = *(_QWORD *)(a1 - 288 + 280);
  KxAcquireSpinLock((PKSPIN_LOCK)(a1 - 288 + 64));
  *(_QWORD *)(v2 + 280) = 0LL;
  if ( (*(_BYTE *)(v2 + 304) & 2) != 0 )
  {
    ExpTimerResume((PKTIMER)v2, a2);
  }
  KxReleaseSpinLock((volatile signed __int64 *)(v2 + 64));
  return v4;
}
