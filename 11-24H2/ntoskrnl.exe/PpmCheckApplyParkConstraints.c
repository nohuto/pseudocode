/*
 * XREFs of PpmCheckApplyParkConstraints
 * Callers:
 *     PpmCheckInitProcessors
 *     PpmParkApplyForcedMask
 *     PpmParkClearForcedMask
 *     PpmReapplyPerfPolicy
 * Callees:
 *     PpmCheckCustomRun
 */

void PpmCheckApplyParkConstraints()
{
  PpmCheckCustomRun(4);
}
