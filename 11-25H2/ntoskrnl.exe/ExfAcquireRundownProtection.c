/*
 * XREFs of ExfAcquireRundownProtection
 * Callers:
 *     CmpAcquireShutdownRundown
 *     EtwpCovSampAcquireSamplerRundown
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampCaptureBufferProcess
 *     ExAcquireRundownProtection_0
 *     ExAcquireRundownProtectionCacheAware
 *     ExpNtUpdateWnfStateData
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfLookupNameInstance
 *     ExpWnfResolveScopeInstance
 *     NtQueryWnfStateData
 *     ObGetProcessHandleCount
 *     ObpCallPreOperationCallbacks
 *     ObpPreInterceptHandleCreate
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceProcessHandleTable
 *     PfpRpFileKeyUpdate
 *     PfSnActiveTraceGetNext
 *     PfSnPrefetchScenario
 *     PfSnPrefetchSections
 *     PfSnPrefetchSectionsCleanup
 *     SmKmStoreReference
 *     SmKmStoreReferenceEx
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall ExfAcquireRundownProtection(PEX_RUNDOWN_REF RunRef)
{
  unsigned __int64 Count; // rax
  unsigned __int64 v2; // rtt

  _m_prefetchw(RunRef);
  Count = RunRef->Count;
  while ( (Count & 1) == 0 )
  {
    v2 = Count;
    Count = _InterlockedCompareExchange64((volatile signed __int64 *)RunRef, Count + 2, Count);
    if ( v2 == Count )
    {
      return 1;
    }
  }
  return 0;
}
