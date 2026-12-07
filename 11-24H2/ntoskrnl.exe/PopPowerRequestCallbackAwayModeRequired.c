/*
 * XREFs of PopPowerRequestCallbackAwayModeRequired
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireAwaymodeLock
 *     PopReleaseAwaymodeLock
 */

void __fastcall PopPowerRequestCallbackAwayModeRequired(__int64 a1, __int64 a2, char a3)
{
  PopAcquireAwaymodeLock();
  byte_140F0D070 = a3;
  PopReleaseAwaymodeLock();
}
