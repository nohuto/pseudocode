/*
 * XREFs of RtlIsStateSeparationEnabled
 * Callers:
 *     BapdpProcessVsmKeyBlobs
 *     BcdGetSystemStorePath
 *     CmFcManagerStartRuntimePhase
 *     IoInitSystemPreDrivers
 *     IopLiveDumpPolicyChangeWnfCallback
 *     PopInitializePowerButtonHold
 *     PpDevCfgInit
 *     RtlpGetBootStatusPath
 * Callees:
 *     CmIsStateSeparationEnabled
 */

BOOLEAN RtlIsStateSeparationEnabled(void)
{
  return CmIsStateSeparationEnabled();
}
