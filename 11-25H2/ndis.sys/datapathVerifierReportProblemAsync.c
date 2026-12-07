/*
 * XREFs of datapathVerifierReportProblemAsync
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisLiveBugCheck@@YAX_K000@Z
 */

__int64 datapathVerifierReportProblemAsync()
{
  ndisLiveBugCheck(qword_140133120, qword_140133128);
  return (unsigned int)_InterlockedExchange(&dword_1401330D4, 0);
}
