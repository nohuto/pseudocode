/*
 * XREFs of RtlCopyToUser
 * Callers:
 *     ?PspQueryWobTicketPriority@@YAJPEAXDKPEAK@Z
 *     ?PspQueryWobTicketQos@@YAJPEAXDKPEAK@Z
 *     NtQueryInformationJobObject
 *     NtQueryInformationToken
 *     PspCopyAndFixupParameters
 *     PspCopyUserAttributes
 *     PspWow64ReadOrWriteThreadCpuArea
 *     SepQueryAgentIdDescriptor
 *     SeQueryHSTIResults
 *     VslQueryRuntimeAttestationReport
 * Callees:
 *     ProbeForRead
 *     RtlCopyVolatileMemory
 */

volatile void *__fastcall RtlCopyToUser(volatile void *Destination, volatile void *Source, size_t Length)
{
  volatile void *result; // rax

  result = 0LL;
  if ( Length )
  {
    ProbeForRead(Destination, Length, 1u);
    return RtlCopyVolatileMemory(Destination, Source, Length);
  }
  return result;
}
