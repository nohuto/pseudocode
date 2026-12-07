/*
 * XREFs of KiReleaseSecondaryPassiveConnectLock
 * Callers:
 *     KiConnectSecondaryInterrupt
 *     KiDisconnectSecondaryInterrupt
 * Callees:
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 */

void __fastcall KiReleaseSecondaryPassiveConnectLock(__int64 a1)
{
  KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
}
