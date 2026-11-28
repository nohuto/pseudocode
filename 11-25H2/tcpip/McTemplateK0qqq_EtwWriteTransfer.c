/*
 * XREFs of McTemplateK0qqq_EtwWriteTransfer @ 0x1400D2FC4
 * Callers:
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 *     IppUpdateFlAddressList @ 0x14003CC20 (IppUpdateFlAddressList.c)
 *     IppHandleAddressLifetimeTimeout @ 0x14004BBB4 (IppHandleAddressLifetimeTimeout.c)
 *     IpNlpSetSessionInfo @ 0x14008C210 (IpNlpSetSessionInfo.c)
 *     FlStatus @ 0x1400D44B0 (FlStatus.c)
 *     IppProcessAncillaryData @ 0x1400EFFB0 (IppProcessAncillaryData.c)
 *     Ipv4pReceiveFragment @ 0x1400FB738 (Ipv4pReceiveFragment.c)
 *     FlpProcessIsolationConfiguration @ 0x1400FEC3C (FlpProcessIsolationConfiguration.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pReceiveFragment @ 0x1401075C8 (Ipv6pReceiveFragment.c)
 *     IppParseAncillaryData @ 0x1401104C0 (IppParseAncillaryData.c)
 *     IppTraceReassemblyDrop @ 0x140140458 (IppTraceReassemblyDrop.c)
 *     EQoSpReportUrlApplicationCollision @ 0x14016F120 (EQoSpReportUrlApplicationCollision.c)
 *     IppRouteTimeout @ 0x140180B68 (IppRouteTimeout.c)
 *     Ipv4pReassembleDatagram @ 0x140193F8C (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14019868C (Ipv6pReassembleDatagram.c)
 *     FltpInitializeInterface @ 0x14019FD40 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1401A00D0 (FltpUninitializeInterface.c)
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
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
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
