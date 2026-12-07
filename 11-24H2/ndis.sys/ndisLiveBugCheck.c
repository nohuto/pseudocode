/*
 * XREFs of ?ndisLiveBugCheck@@YAX_K000@Z
 * Callers:
 *     datapathVerifierReportProblem
 *     datapathVerifierReportProblemAsync
 *     ndisReportTimeoutWaitingForExternalDriver
 * Callees:
 *     <none>
 */

void __fastcall ndisLiveBugCheck(__int64 a1, __int64 a2)
{
  DbgkWerCaptureLiveKernelDump((__int64)L"NDIS", 350LL, a1, a2);
}
