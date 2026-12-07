/*
 * XREFs of PpmIdleEnableIdleDurationExpirationTimeout
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     <none>
 */

void PpmIdleEnableIdleDurationExpirationTimeout()
{
  PpmIdleDurationExpirationTimeout = (unsigned int)(10000 * PpmIdleDurationExpirationTimeoutMs);
}
