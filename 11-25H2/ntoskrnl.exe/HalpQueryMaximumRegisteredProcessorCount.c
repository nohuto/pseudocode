/*
 * XREFs of HalpQueryMaximumRegisteredProcessorCount
 * Callers:
 *     Amd64InitializeProfilingEnhanced
 *     Amd64InitializeProfilingOriginal
 *     EmonAllocateResources
 *     EmonCompleteInitializeProfiling
 *     EmonInitializeProfilingBSP
 *     EmonInitializeProfilingOriginal
 *     HalEnumerateProcessors
 *     HalpDpStartProcessor
 *     HalpHvInitMcaStatusMsrCache
 *     HalpInitializeProfiling
 *     HalpInterruptGetNextProcessorLocalId
 *     HalpMcaInitializePcrContext
 *     HalpPreAllocateKInterrupts
 *     HalpTimerSelectRoles
 *     HalpTscReportSyncStatus
 *     HalpTscReserveResources
 *     HalStartDynamicProcessor
 *     HalStartNextProcessor
 * Callees:
 *     HalQueryMaximumProcessorCount
 *     RtlInitUnicodeString
 *     ZwQueryLicenseValue
 */

__int64 HalpQueryMaximumRegisteredProcessorCount()
{
  __int64 result; // rax
  int v1; // ett
  unsigned __int32 MaximumProcessorCount; // ebx
  struct _KPRCB *CurrentPrcb; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int32 Data; // [rsp+60h] [rbp+20h] BYREF
  ULONG ResultDataSize; // [rsp+68h] [rbp+28h] BYREF
  ULONG Type; // [rsp+70h] [rbp+30h] BYREF

  ResultDataSize = 0;
  Type = 0;
  Data = 0;
  DestinationString = 0LL;
  _m_prefetchw(&dword_140E102E4);
  LODWORD(result) = dword_140E102E4;
  do
  {
    v1 = result;
    result = (unsigned int)_InterlockedCompareExchange(&dword_140E102E4, result, result);
  }
  while ( v1 != (_DWORD)result );
  if ( !(_DWORD)result )
  {
    MaximumProcessorCount = HalQueryMaximumProcessorCount();
    if ( MaximumProcessorCount > 0x800 )
    {
      MaximumProcessorCount = 2048;
    }
    RtlInitUnicodeString(&DestinationString, L"Kernel-RegisteredProcessors");
    if ( ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize) >= 0
      && ResultDataSize == 4
      && Type == 4 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      Data *= CurrentPrcb->CoresPerPhysicalProcessor * CurrentPrcb->LogicalProcessorsPerCore;
      if ( MaximumProcessorCount > Data )
      {
        MaximumProcessorCount = Data;
      }
    }
    result = MaximumProcessorCount;
    _InterlockedExchange(&dword_140E102E4, MaximumProcessorCount);
  }
  return result;
}
