/*
 * XREFs of SSHSupportQueryIsLibraryEnabled
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     <none>
 */

bool SSHSupportQueryIsLibraryEnabled()
{
  return SleepstudyHelperAccountingEnabled != 0;
}
