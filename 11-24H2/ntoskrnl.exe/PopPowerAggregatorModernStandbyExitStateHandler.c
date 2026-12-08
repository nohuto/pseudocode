/*
 * XREFs of PopPowerAggregatorModernStandbyExitStateHandler
 * Callers:
 *     <none>
 * Callees:
 *     PdcPoPerfOverride
 *     PopAcquireRwLockExclusive
 *     PopPdcDisengagePhases
 *     PopPowerAggregatorDisengageModernStandby
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorModernStandbyExitStateHandler(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 72) )
  {
    PopPowerAggregatorDisengageModernStandby(a1);
  }
  else
  {
    PoModernStandbyActionInProgress = 0;
    PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
    PdcPoPerfOverride();
    PopPdcDisengagePhases();
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  }
  return 0LL;
}
