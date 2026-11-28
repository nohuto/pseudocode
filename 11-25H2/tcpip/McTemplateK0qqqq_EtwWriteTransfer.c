/*
 * XREFs of McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E5D0
 * Callers:
 *     Ipv6pNotifyRouterInformationChange @ 0x14003BC40 (Ipv6pNotifyRouterInformationChange.c)
 *     LruCleanupDpcRoutine @ 0x1400418A0 (LruCleanupDpcRoutine.c)
 *     FlQueryInterface @ 0x140069760 (FlQueryInterface.c)
 *     WfpAleInsertRemoteEndpoint @ 0x14006C750 (WfpAleInsertRemoteEndpoint.c)
 *     WfpLruCleanupDpc @ 0x14006DAF0 (WfpLruCleanupDpc.c)
 *     WfpAleFastFindRemoteEndpoint @ 0x14006DBE0 (WfpAleFastFindRemoteEndpoint.c)
 *     WfpAlepFindRemoteEndpoint @ 0x14006E250 (WfpAlepFindRemoteEndpoint.c)
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400C9B44 (IppFindOrCreateCompartmentByIdEx.c)
 *     FlStatus @ 0x1400D44B0 (FlStatus.c)
 *     FlpDeleteInterface @ 0x1400FC0D8 (FlpDeleteInterface.c)
 *     FlpAddWolForTcpSyn @ 0x1400FC328 (FlpAddWolForTcpSyn.c)
 *     FlBindAdapter @ 0x1400FC710 (FlBindAdapter.c)
 *     FlpAddInterface @ 0x1400FD95C (FlpAddInterface.c)
 *     FlpLogInterfaceBindFailure @ 0x1400FDB80 (FlpLogInterfaceBindFailure.c)
 *     FlpSetDirectTcpPattern @ 0x1400FE314 (FlpSetDirectTcpPattern.c)
 *     FlpNdisRequestUnderReference @ 0x1400FF070 (FlpNdisRequestUnderReference.c)
 *     FlpAddLocalPortWolPattern @ 0x1400FFA80 (FlpAddLocalPortWolPattern.c)
 *     IppReassembleEcnField @ 0x140101E74 (IppReassembleEcnField.c)
 *     TcpUpdateBacklogTcbSend @ 0x140109DF8 (TcpUpdateBacklogTcbSend.c)
 *     IppActiveReferenceWorker @ 0x140110F60 (IppActiveReferenceWorker.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1401177D4 (FlpNdisDirectRequestUnderReference.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x140123150 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpDeleteInterfaceComplete @ 0x140125218 (FlpDeleteInterfaceComplete.c)
 *     IppHandlePrefixSharingChanged @ 0x1401779FC (IppHandlePrefixSharingChanged.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x14017E510 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppRemoveCompartment @ 0x14017EB80 (IppRemoveCompartment.c)
 *     FlSetInterface @ 0x14019A5C0 (FlSetInterface.c)
 *     FlUnbindAdapter @ 0x14019A830 (FlUnbindAdapter.c)
 *     FlpAddL2UnicastWolPattern @ 0x14019AD78 (FlpAddL2UnicastWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x14019B924 (FlpSetLocalPortWakePattern.c)
 *     FlpSetIpAddress @ 0x1401A2DDC (FlpSetIpAddress.c)
 *     FlRdmapLogInterfaceEvent @ 0x1401A4F7C (FlRdmapLogInterfaceEvent.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x14025EF04 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssCreateAdapter @ 0x14026022C (RssCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x140261870 (RssQueryPortRssInfo.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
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
