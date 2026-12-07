/*
 * XREFs of KeQueryGroupAffinity
 * Callers:
 *     EtwpProcessorRundown
 *     ExpQuerySystemInformation
 *     MmCreatePeb
 *     NtCreateProfile
 *     PopProcessorInformation
 *     PpmEnableWmiInterface
 *     PpmEventTraceProcessorPerformanceDomainRundown
 * Callees:
 *     <none>
 */

KAFFINITY __stdcall KeQueryGroupAffinity(USHORT GroupNumber)
{
  if ( GroupNumber >= (unsigned __int16)KeActiveProcessors )
  {
    return 0LL;
  }
  else
  {
    return *((_QWORD *)&KeActiveProcessors + GroupNumber + 1);
  }
}
