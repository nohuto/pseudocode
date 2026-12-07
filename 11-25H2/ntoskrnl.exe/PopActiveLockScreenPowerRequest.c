/*
 * XREFs of PopActiveLockScreenPowerRequest
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireAdaptiveLock
 *     PopReleaseAdaptiveLock
 */

void __fastcall PopActiveLockScreenPowerRequest(__int64 a1, __int64 a2, char a3)
{
  PopAcquireAdaptiveLock(0);
  byte_140F08362 = a3 != 0;
  PopReleaseAdaptiveLock();
}
