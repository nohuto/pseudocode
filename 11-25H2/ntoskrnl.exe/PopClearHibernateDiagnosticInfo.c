/*
 * XREFs of PopClearHibernateDiagnosticInfo
 * Callers:
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     memset_0
 */

void *PopClearHibernateDiagnosticInfo()
{
  return memset_0(&PopHibernateDiagnosticInfo, 0, 0x80uLL);
}
