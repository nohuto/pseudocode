/*
 * XREFs of VfErrorReleaseTriageInformation
 * Callers:
 *     VfReportIssueWithOptions
 * Callees:
 *     <none>
 */

__int64 VfErrorReleaseTriageInformation()
{
  return (unsigned int)_InterlockedExchange(&VfErrorBugcheckDataReady, 0);
}
