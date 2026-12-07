/*
 * XREFs of PdcPoPerfOverride
 * Callers:
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerAggregatorModernStandbyExitStateHandler
 * Callees:
 *     PpmBeginHighPerfRequest
 *     PpmDisableHighPerfRequestDeferredExpiration
 *     PpmEndHighPerfRequest
 */

void PdcPoPerfOverride()
{
  PpmBeginHighPerfRequest();
  PpmDisableHighPerfRequestDeferredExpiration(0);
  PpmEndHighPerfRequest(1);
}
