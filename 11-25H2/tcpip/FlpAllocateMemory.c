/*
 * XREFs of FlpAllocateMemory @ 0x14004EBDC
 * Callers:
 *     FlpEtCreateFilterRecordUnderLock @ 0x14004E694 (FlpEtCreateFilterRecordUnderLock.c)
 *     FlpEtAddEndpoint @ 0x14004EAC4 (FlpEtAddEndpoint.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1400D4B90 (FlpValidateAndUpdateStatusIndication.c)
 *     FlpAddWolForTcpSyn @ 0x1400FC328 (FlpAddWolForTcpSyn.c)
 *     FlpCreateTcpSynWolPattern @ 0x1400FC500 (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateClientInterface @ 0x1400FCD04 (FlpCreateClientInterface.c)
 *     FlpGenerateWolPatternForAddress @ 0x1400FD20C (FlpGenerateWolPatternForAddress.c)
 *     FlpProcessIsolationConfiguration @ 0x1400FEC3C (FlpProcessIsolationConfiguration.c)
 *     FlpCreateTcpWolPattern @ 0x1400FF438 (FlpCreateTcpWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1400FFA80 (FlpAddLocalPortWolPattern.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x14010004C (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpSetWolPattern @ 0x14010099C (FlpSetWolPattern.c)
 *     FlpCoalesceMulticastSet @ 0x1401242D0 (FlpCoalesceMulticastSet.c)
 *     Fl8pPCFInitializeInterface @ 0x14012D730 (Fl8pPCFInitializeInterface.c)
 *     FlpCreateInterface @ 0x14013F934 (FlpCreateInterface.c)
 *     FlPktMonRegisterProvider @ 0x14019A3E0 (FlPktMonRegisterProvider.c)
 *     FlpAddL2UnicastWolPattern @ 0x14019AD78 (FlpAddL2UnicastWolPattern.c)
 *     FlpSetTaskOffloadParameters @ 0x14019BBE8 (FlpSetTaskOffloadParameters.c)
 *     FlIfFindOrCreateCompartment @ 0x14019D81C (FlIfFindOrCreateCompartment.c)
 *     FlIfpAllocateVirtualInterface @ 0x14019E208 (FlIfpAllocateVirtualInterface.c)
 *     FlIfpRegisterNdisInterface @ 0x14019E678 (FlIfpRegisterNdisInterface.c)
 *     FlpInitializeDatapathContexts @ 0x1401A1E48 (FlpInitializeDatapathContexts.c)
 *     Fl6tStart @ 0x1401A37D0 (Fl6tStart.c)
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1401A4418 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpAllocateMemory(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-18h] BYREF
  int v3; // [rsp+38h] [rbp-10h]
  int v4; // [rsp+3Ch] [rbp-Ch]

  v4 = 0;
  v3 = 0;
  v2 = 1LL;
  return ExAllocatePool3(64LL, a1, 1735289926LL, &v2, 1);
}
