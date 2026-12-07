/*
 * XREFs of datapathVerifierReportProblemAsync
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisLiveBugCheck@@YAX_K000@Z
 */

__int64 datapathVerifierReportProblemAsync()
{
  ndisLiveBugCheck(qword_140121F80, qword_140121F88);
  return (unsigned int)_InterlockedExchange(&dword_140121F34, 0);
}
