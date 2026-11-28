/*
 * XREFs of FlpAllocateMemory @ 0x14004EB3C
 * Callers:
 *     FlpEtCreateFilterRecordUnderLock @ 0x14004E5F4 (FlpEtCreateFilterRecordUnderLock.c)
 *     FlpEtAddEndpoint @ 0x14004EA24 (FlpEtAddEndpoint.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1400D7C70 (FlpValidateAndUpdateStatusIndication.c)
 *     FlpAddWolForTcpSyn @ 0x1400FC088 (FlpAddWolForTcpSyn.c)
 *     FlpCreateTcpSynWolPattern @ 0x1400FC260 (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateClientInterface @ 0x1400FCA64 (FlpCreateClientInterface.c)
 *     FlpGenerateWolPatternForAddress @ 0x1400FCF6C (FlpGenerateWolPatternForAddress.c)
 *     FlpProcessIsolationConfiguration @ 0x1400FE99C (FlpProcessIsolationConfiguration.c)
 *     FlpCreateTcpWolPattern @ 0x1400FF198 (FlpCreateTcpWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1400FF7E0 (FlpAddLocalPortWolPattern.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1400FFDAC (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpSetWolPattern @ 0x1401006FC (FlpSetWolPattern.c)
 *     FlpCoalesceMulticastSet @ 0x140124030 (FlpCoalesceMulticastSet.c)
 *     Fl8pPCFInitializeInterface @ 0x14012D490 (Fl8pPCFInitializeInterface.c)
 *     FlpCreateInterface @ 0x14013F7A4 (FlpCreateInterface.c)
 *     FlPktMonRegisterProvider @ 0x14019A590 (FlPktMonRegisterProvider.c)
 *     FlpAddL2UnicastWolPattern @ 0x14019AF28 (FlpAddL2UnicastWolPattern.c)
 *     FlpSetTaskOffloadParameters @ 0x14019BD98 (FlpSetTaskOffloadParameters.c)
 *     FlIfFindOrCreateCompartment @ 0x14019D9CC (FlIfFindOrCreateCompartment.c)
 *     FlIfpAllocateVirtualInterface @ 0x14019E3B8 (FlIfpAllocateVirtualInterface.c)
 *     FlIfpRegisterNdisInterface @ 0x14019E828 (FlIfpRegisterNdisInterface.c)
 *     FlpInitializeDatapathContexts @ 0x1401A1FF8 (FlpInitializeDatapathContexts.c)
 *     Fl6tStart @ 0x1401A3980 (Fl6tStart.c)
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1401A45C8 (FlRdmaNsiEnumerateNdkItemsCommon.c)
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
