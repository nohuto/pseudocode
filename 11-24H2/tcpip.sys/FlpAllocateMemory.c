/*
 * XREFs of FlpAllocateMemory
 * Callers:
 *     Fl6tStart
 *     Fl8pPCFInitializeInterface
 *     FlIfFindOrCreateCompartment
 *     FlIfpAllocateVirtualInterface
 *     FlIfpRegisterNdisInterface
 *     FlpAddL2UnicastWolPattern
 *     FlpAddLocalPortWolPattern
 *     FlpAddWolForTcpSyn
 *     FlpCoalesceMulticastSet
 *     FlpCreateClientInterface
 *     FlpCreateInterface
 *     FlpCreateTcpSynWolPattern
 *     FlpCreateTcpWolPattern
 *     FlpEtAddEndpoint
 *     FlpEtCreateFilterRecordUnderLock
 *     FlpGenerateWolPatternForAddress
 *     FlpInitializeDatapathContexts
 *     FlPktMonRegisterProvider
 *     FlpProcessIsolationConfiguration
 *     FlpSetTaskOffloadParameters
 *     FlpSetWolPattern
 *     FlpTryToEnqueuePmRemoveOid
 *     FlpValidateAndUpdateStatusIndication
 *     FlRdmaNsiEnumerateNdkItemsCommon
 * Callees:
 *     <none>
 */

PVOID __fastcall FlpAllocateMemory(SIZE_T NumberOfBytes)
{
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  return ExAllocatePool3(POOL_FLAG_NON_PAGED, NumberOfBytes, 'gnlF', &ExtendedParameters, 1u);
}
