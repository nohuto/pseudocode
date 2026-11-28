/*
 * XREFs of McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590
 * Callers:
 *     Ipv6pNotifyRouterInformationChange @ 0x14003BC40 (Ipv6pNotifyRouterInformationChange.c)
 *     LruCleanupDpcRoutine @ 0x1400418A0 (LruCleanupDpcRoutine.c)
 *     FlQueryInterface @ 0x140069720 (FlQueryInterface.c)
 *     WfpAleInsertRemoteEndpoint @ 0x14006C710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpLruCleanupDpc @ 0x14006DAB0 (WfpLruCleanupDpc.c)
 *     WfpAleFastFindRemoteEndpoint @ 0x14006DBA0 (WfpAleFastFindRemoteEndpoint.c)
 *     WfpAlepFindRemoteEndpoint @ 0x14006E210 (WfpAlepFindRemoteEndpoint.c)
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400CD8F4 (IppFindOrCreateCompartmentByIdEx.c)
 *     FlStatus @ 0x1400D7590 (FlStatus.c)
 *     FlpDeleteInterface @ 0x1400FBE38 (FlpDeleteInterface.c)
 *     FlpAddWolForTcpSyn @ 0x1400FC088 (FlpAddWolForTcpSyn.c)
 *     FlBindAdapter @ 0x1400FC470 (FlBindAdapter.c)
 *     FlpAddInterface @ 0x1400FD6BC (FlpAddInterface.c)
 *     FlpLogInterfaceBindFailure @ 0x1400FD8E0 (FlpLogInterfaceBindFailure.c)
 *     FlpSetDirectTcpPattern @ 0x1400FE074 (FlpSetDirectTcpPattern.c)
 *     FlpNdisRequestUnderReference @ 0x1400FEDD0 (FlpNdisRequestUnderReference.c)
 *     FlpAddLocalPortWolPattern @ 0x1400FF7E0 (FlpAddLocalPortWolPattern.c)
 *     IppReassembleEcnField @ 0x140101BD4 (IppReassembleEcnField.c)
 *     TcpUpdateBacklogTcbSend @ 0x140109B58 (TcpUpdateBacklogTcbSend.c)
 *     IppActiveReferenceWorker @ 0x140110CC0 (IppActiveReferenceWorker.c)
 *     FlpNdisDirectRequestUnderReference @ 0x140117534 (FlpNdisDirectRequestUnderReference.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x140122EB0 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpDeleteInterfaceComplete @ 0x140124F78 (FlpDeleteInterfaceComplete.c)
 *     IppHandlePrefixSharingChanged @ 0x140177C0C (IppHandlePrefixSharingChanged.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x14017E720 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppRemoveCompartment @ 0x14017ED90 (IppRemoveCompartment.c)
 *     FlSetInterface @ 0x14019A770 (FlSetInterface.c)
 *     FlUnbindAdapter @ 0x14019A9E0 (FlUnbindAdapter.c)
 *     FlpAddL2UnicastWolPattern @ 0x14019AF28 (FlpAddL2UnicastWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x14019BAD4 (FlpSetLocalPortWakePattern.c)
 *     FlpSetIpAddress @ 0x1401A2F8C (FlpSetIpAddress.c)
 *     FlRdmapLogInterfaceEvent @ 0x1401A512C (FlRdmapLogInterfaceEvent.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x14025EF04 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssCreateAdapter @ 0x14026022C (RssCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x140261870 (RssQueryPortRssInfo.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateK0qqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7)
{
  _BYTE v8[16]; // [rsp+30h] [rbp-21h] BYREF
  int *v9; // [rsp+40h] [rbp-11h]
  __int64 v10; // [rsp+48h] [rbp-9h]
  char *v11; // [rsp+50h] [rbp-1h]
  __int64 v12; // [rsp+58h] [rbp+7h]
  char *v13; // [rsp+60h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+17h]
  char *v15; // [rsp+70h] [rbp+1Fh]
  __int64 v16; // [rsp+78h] [rbp+27h]
  int v17; // [rsp+B8h] [rbp+67h] BYREF

  v17 = a4;
  v10 = 4LL;
  v9 = &v17;
  v12 = 4LL;
  v11 = &a5;
  v13 = &a6;
  v15 = &a7;
  v14 = 4LL;
  v16 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 5LL, v8);
}
