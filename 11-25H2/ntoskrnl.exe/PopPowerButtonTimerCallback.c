/*
 * XREFs of PopPowerButtonTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PopQueueWorkItem
 */

__int64 __fastcall PopPowerButtonTimerCallback(__int64 a1, int a2)
{
  KxAcquireSpinLock(&PopPowerButtonHold);
  if ( (xmmword_140F08818 & 1) != 0 && DWORD1(xmmword_140F08818) == a2 )
  {
    LODWORD(xmmword_140F08818) = xmmword_140F08818 & 1 | ((xmmword_140F08818 & 0xFFFFFFFE) + 2000);
    PopQueueWorkItem((__int64)&unk_140F087F0, CriticalWorkQueue);
  }
  return KxReleaseSpinLock((volatile signed __int64 *)&PopPowerButtonHold);
}
