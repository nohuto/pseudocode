/*
 * XREFs of RtlpGetModifiedProcessCookie
 * Callers:
 *     RtlInitializeHeapManager
 *     RtlpCreateHeap
 *     RtlpReportHeapFailure
 * Callees:
 *     NtQueryInformationProcess
 */

unsigned __int64 RtlpGetModifiedProcessCookie()
{
  unsigned int ProcessInformation; // [rsp+40h] [rbp+8h] BYREF

  ProcessInformation = 0;
  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessCookie, &ProcessInformation, 4u, 0LL) < 0 )
  {
    return 0LL;
  }
  else
  {
    return (2147483629 * (unsigned __int64)ProcessInformation + 2147483587) % 0x7FFFFFFF;
  }
}
