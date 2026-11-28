/*
 * XREFs of McTemplateK0qqq_EtwWriteTransfer @ 0x1400D60A4
 * Callers:
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 *     IppUpdateFlAddressList @ 0x14003CC20 (IppUpdateFlAddressList.c)
 *     IppHandleAddressLifetimeTimeout @ 0x14004BB14 (IppHandleAddressLifetimeTimeout.c)
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     FlStatus @ 0x1400D7590 (FlStatus.c)
 *     IppProcessAncillaryData @ 0x1400F00B0 (IppProcessAncillaryData.c)
 *     Ipv4pReceiveFragment @ 0x1400FB498 (Ipv4pReceiveFragment.c)
 *     FlpProcessIsolationConfiguration @ 0x1400FE99C (FlpProcessIsolationConfiguration.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pReceiveFragment @ 0x140107328 (Ipv6pReceiveFragment.c)
 *     IppParseAncillaryData @ 0x140110220 (IppParseAncillaryData.c)
 *     IppTraceReassemblyDrop @ 0x1401402C8 (IppTraceReassemblyDrop.c)
 *     EQoSpReportUrlApplicationCollision @ 0x14016F330 (EQoSpReportUrlApplicationCollision.c)
 *     IppRouteTimeout @ 0x140180D78 (IppRouteTimeout.c)
 *     Ipv4pReassembleDatagram @ 0x14019419C (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14019889C (Ipv6pReassembleDatagram.c)
 *     FltpInitializeInterface @ 0x14019FEF0 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1401A0280 (FltpUninitializeInterface.c)
 *     RssControlSetGlobalConfig @ 0x14025E370 (RssControlSetGlobalConfig.c)
 *     RssFindOrCreateAdapter @ 0x14025E538 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x14025E90C (RssQueryInterfacePortInformation.c)
 *     RssRefreshPortPresence @ 0x14025EB54 (RssRefreshPortPresence.c)
 *     RssCreateAdapter @ 0x14026022C (RssCreateAdapter.c)
 *     RssControlAddInterface @ 0x1402614A0 (RssControlAddInterface.c)
 *     RssQueryPortRssInfo @ 0x140261870 (RssQueryPortRssInfo.c)
 *     RssUpdateAdapter @ 0x140285A74 (RssUpdateAdapter.c)
 *     RssRundown @ 0x1402862F0 (RssRundown.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  char *v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  char *v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = a4;
  v8 = &v14;
  v10 = &a5;
  v12 = &a6;
  v9 = 4LL;
  v11 = 4LL;
  v13 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
