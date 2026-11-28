/*
 * XREFs of IppTraceNeighborDiscovery @ 0x1400D9038
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     IppSendNeighborSolicitation @ 0x14004AE28 (IppSendNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D3480 (IppHandleNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1400D7464 (IppSendDadSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1400D76CC (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1400D809C (IppSendUnsolicitedNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195B68 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196864 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qqbr1br1qq_EtwWriteTransfer @ 0x1400D9194 (McTemplateK0qqbr1br1qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppTraceNeighborDiscovery(__int64 a1, __int128 *a2, __int128 *a3, char a4)
{
  __int16 v6; // bp
  __int64 result; // rax
  UCHAR v10; // al
  _DWORD *v11; // rdx
  _BYTE v12[128]; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v13[128]; // [rsp+D0h] [rbp-A8h] BYREF

  v6 = 2;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) != &Ipv4Global )
    v6 = 23;
  memset(v13, 0, sizeof(v13));
  memset(v12, 0, sizeof(v12));
  INETADDR_SETSOCKADDR(v6, (__int64)v13, a2, scopeid_unspecified.Value, 0);
  result = INETADDR_SETSOCKADDR(v6, (__int64)v12, a3, scopeid_unspecified.Value, 0);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (byte_1402338A8 & 0x10) != 0 )
  {
    v10 = SOCKADDR_SIZE(v6);
    return McTemplateK0qqbr1br1qq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             (_DWORD)v11,
             v10,
             *(_DWORD *)(a1 + 8),
             v10,
             (__int64)v13,
             (__int64)v12,
             a4,
             *v11);
  }
  return result;
}
