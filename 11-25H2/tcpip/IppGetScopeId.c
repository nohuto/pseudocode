/*
 * XREFs of IppGetScopeId @ 0x140019BE0
 * Callers:
 *     IppValidatePathUnderLock @ 0x140021B2C (IppValidatePathUnderLock.c)
 *     IppNotifyAddressChangeAtPassive @ 0x14003C6C0 (IppNotifyAddressChangeAtPassive.c)
 *     IppCreateLocalAddress @ 0x1400514D4 (IppCreateLocalAddress.c)
 *     Ipv4pUpdatePathMtu @ 0x140060878 (Ipv4pUpdatePathMtu.c)
 *     IppDiscardReceivedPackets @ 0x140061590 (IppDiscardReceivedPackets.c)
 *     IppGetForwardInjectionParameters @ 0x1400CE6C8 (IppGetForwardInjectionParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400D55C0 (IppValidateSetAllLocalAddressParameters.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400D81F8 (Icmpv6pHandleEchoRequest.c)
 *     IppRouteToDestinationInternal @ 0x1400D876C (IppRouteToDestinationInternal.c)
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 *     IppAllocatePathUnderLock @ 0x1400F1C78 (IppAllocatePathUnderLock.c)
 *     IpIpsProviderQueryAddressInformation @ 0x140117370 (IpIpsProviderQueryAddressInformation.c)
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 *     IpIpsProviderSendIcmpError @ 0x1401824E0 (IpIpsProviderSendIcmpError.c)
 *     IppCommitSetAllMfeParameters @ 0x1401843CC (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191A98 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140191E24 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4GetAllPathParameters @ 0x140192C40 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x140192DA0 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x140197480 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401975C0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1401978B8 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IN4_IS_ADDR_BROADCAST @ 0x1400183E0 (IN4_IS_ADDR_BROADCAST.c)
 *     IN4_IS_ADDR_MULTICAST @ 0x1400183F0 (IN4_IS_ADDR_MULTICAST.c)
 *     Ipv4UnicastAddressScope @ 0x140018410 (Ipv4UnicastAddressScope.c)
 *     Ipv6AddressScope @ 0x140054DF0 (Ipv6AddressScope.c)
 *     Ipv4MulticastAddressScope @ 0x1400F3CE0 (Ipv4MulticastAddressScope.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppGetScopeId(_DWORD *a1, IN_ADDR *a2)
{
  SCOPE_LEVEL (__stdcall *v3)(const UCHAR *); // rax
  SCOPE_LEVEL v4; // eax
  SCOPE_LEVEL v5; // edx
  __int64 v6; // rax
  int v7; // edx
  IN_ADDR a; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 168LL);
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
      v4 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    else
      v4 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
  }
  else if ( (char *)v3 == (char *)Ipv6AddressScope )
  {
    v4 = (unsigned int)Ipv6AddressScope(a2, a2);
  }
  else
  {
    v4 = ((unsigned int (__fastcall *)(IN_ADDR *))v3)(a2);
  }
  v5 = v4;
  v6 = v4 & 0xF;
  v7 = v5 << 28;
  if ( (unsigned int)v6 <= 1 )
    return v7 | a1[2] & 0xFFFFFFFu;
LABEL_6:
  if ( (unsigned int)v6 >= 0xE )
    return v7 | **(_DWORD **)a1 & 0xFFFFFFFu;
  else
    return v7 | a1[v6 + 192] & 0xFFFFFFFu;
}
