/*
 * XREFs of ?IsWirelessAppDiscoverabilityEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsComponentEnabledInProfile@ShellComponentFilter@@QEAA_NAEBU_GUID@@@Z
 */

char IsWirelessAppDiscoverabilityEnabled(void)
{
  return ShellComponentFilter::IsComponentEnabledInProfile(shellComponentFilter, &stru_18081FEA0);
}
