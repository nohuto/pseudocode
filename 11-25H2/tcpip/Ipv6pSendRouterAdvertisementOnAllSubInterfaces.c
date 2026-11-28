/*
 * XREFs of Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x14012F46C
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x14004412C (Ipv6pRouterDiscoveryTimeout.c)
 * Callees:
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1400D7540 (IppGetNextSubInterfaceOnInterface.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196864 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 */

void __fastcall Ipv6pSendRouterAdvertisementOnAllSubInterfaces(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  int v5; // esi
  _QWORD *NextSubInterfaceOnInterface; // rax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = 0LL;
  v5 = Ipv6AddressType((__int16 *)&in6addr_allnodesonlink);
  while ( 1 )
  {
    NextSubInterfaceOnInterface = IppGetNextSubInterfaceOnInterface(a1, &v7, v3);
    v3 = NextSubInterfaceOnInterface;
    if ( !NextSubInterfaceOnInterface )
      break;
    v7 = NextSubInterfaceOnInterface[2];
    Ipv6pSendRouterAdvertisementOnSubInterface(NextSubInterfaceOnInterface, a2, &in6addr_allnodesonlink);
    if ( v5 == 3 )
    {
      IppDereferenceSubInterface(v3);
      return;
    }
  }
}
