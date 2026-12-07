/*
 * XREFs of RtlCopyFromUser
 * Callers:
 *     ?PspQueryWobTicketPriority@@YAJPEAXDKPEAK@Z
 *     ?PspQueryWobTicketQos@@YAJPEAXDKPEAK@Z
 *     EtwpWriteUserEvent
 *     ExpQueryRuntimeAttestationReport
 *     NtSetSystemInformation
 *     PspBuildCreateProcessContext
 *     PspProcessSuspendThreadParameters
 *     PspProcessUserCopyAttribute
 *     PspWow64ReadOrWriteThreadCpuArea
 * Callees:
 *     ProbeForRead
 *     RtlCopyVolatileMemory
 */

__int64 (*__fastcall RtlCopyFromUser(volatile void *Destination, volatile void *Source, size_t Length))(void)
{
  __int64 (*result)(void); // rax

  result = _uma_functions;
  if ( _uma_functions )
  {
    return (__int64 (*)(void))_uma_functions();
  }
  if ( Length )
  {
    ProbeForRead(Source, Length, 1u);
    return (__int64 (*)(void))RtlCopyVolatileMemory(Destination, Source, Length);
  }
  return result;
}
