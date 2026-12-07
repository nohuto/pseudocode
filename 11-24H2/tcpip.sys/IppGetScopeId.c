/*
 * XREFs of IppGetScopeId
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     Icmpv4HandleRouterSolicitation
 *     Icmpv6pHandleEchoRequest
 *     IpIpsProviderQueryAddressInformation
 *     IpIpsProviderSendIcmpError
 *     IppAllocatePathUnderLock
 *     IppCommitSetAllMfeParameters
 *     IppCreateLocalAddress
 *     IppDiscardReceivedPackets
 *     IppGetForwardInjectionParameters
 *     IppNotifyAddressChangeAtPassive
 *     IppRedirectPath
 *     IppRouteToDestinationInternal
 *     IppSendError
 *     IppValidatePathUnderLock
 *     IppValidateSetAllLocalAddressParameters
 *     Ipv4GetAllPathParameters
 *     Ipv4pUpdatePathMtu
 *     Ipv4SetAllPathParameters
 *     Ipv6GetAllPathParameters
 *     Ipv6pUpdatePathMtu
 *     Ipv6SetAllPathParameters
 * Callees:
 *     _guard_dispatch_icall
 *     IN4_IS_ADDR_BROADCAST
 *     IN4_IS_ADDR_MULTICAST
 *     Ipv4MulticastAddressScope
 *     Ipv4UnicastAddressScope
 *     Ipv6AddressScope
 */

__int64 __fastcall IppGetScopeId(_DWORD *a1, IN_ADDR *a2)
{
  SCOPE_LEVEL (*v3)(const UCHAR *); // rax
  SCOPE_LEVEL v4; // eax
  SCOPE_LEVEL v5; // edx
  __int64 v6; // rax
  int v7; // edx
  IN_ADDR a; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(SCOPE_LEVEL (**)(const UCHAR *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 168LL);
  if ( v3 == Ipv4AddressScope )
  {
    a = (IN_ADDR)a2->S_un.S_addr;
    if ( IN4_IS_ADDR_BROADCAST(&a) )
    {
      v7 = 0x20000000;
      v6 = 2LL;
      goto LABEL_6;
    }
    if ( IN4_IS_ADDR_MULTICAST(&a) )
    {
      v4 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    }
    else
    {
      v4 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
    }
  }
  else if ( v3 == Ipv6AddressScope )
  {
    v4 = Ipv6AddressScope(&a2->S_un.S_un_b.s_b1);
  }
  else
  {
    v4 = ((unsigned int (__fastcall *)(IN_ADDR *))v3)(a2);
  }
  v5 = v4;
  v6 = v4 & 0xF;
  v7 = v5 << 28;
  if ( (unsigned int)v6 <= 1 )
  {
    return v7 | a1[2] & 0xFFFFFFFu;
  }
LABEL_6:
  if ( (unsigned int)v6 >= 0xE )
  {
    return v7 | **(_DWORD **)a1 & 0xFFFFFFFu;
  }
  else
  {
    return v7 | a1[v6 + 192] & 0xFFFFFFFu;
  }
}
