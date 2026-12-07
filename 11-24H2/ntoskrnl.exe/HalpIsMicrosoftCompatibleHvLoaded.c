/*
 * XREFs of HalpIsMicrosoftCompatibleHvLoaded
 * Callers:
 *     HaliCompleteAcpiAPSleep
 *     HalpArtAvailable
 *     HalpCmcStartPolling
 *     HalpHvIsFrequencyAvailable
 *     HalpHvWatchdogDiscover
 *     HalpInitializeProfiling
 *     HalpInterruptGetIrtInfo
 *     HalpInterruptGetX2ApicPolicy
 *     HalpIsPartitionCpuManager
 *     HalpLoadMicrocode
 *     HalpMiscGetParameters
 *     HalpProcGetFeatureBits
 *     HalpTimerIsHypervisorReferenceAvailable
 *     HalpWdatDiscover
 *     HalSocRequestConfigurationData
 * Callees:
 *     __security_check_cookie
 *     HalpIsHvPresent
 */

bool HalpIsMicrosoftCompatibleHvLoaded()
{
  char v0; // bl

  v0 = 0;
  if ( HalpIsHvPresent() )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
    return (_DWORD)_RAX == 824407624;
  }
  return v0;
}
