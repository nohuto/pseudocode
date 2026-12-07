/*
 * XREFs of IppGetExternalScopeId
 * Callers:
 *     Icmpv4pHandleError
 *     Icmpv6pHandleError
 *     IppFillMulticastAddressRod
 *     IppGetAllBestRouteParameters
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppParseAncillaryDataForSourceAndInterface
 * Callees:
 *     _guard_dispatch_icall
 *     IN4_IS_ADDR_BROADCAST
 *     IN4_IS_ADDR_MULTICAST
 *     IN6_IS_ADDR_MULTICAST
 *     Ipv4MulticastAddressScope
 *     Ipv4UnicastAddressScope
 *     Ipv6UnicastAddressScope
 */

__int64 __fastcall IppGetExternalScopeId(_DWORD *a1, IN_ADDR *a2)
{
  __int64 v4; // rsi
  SCOPE_LEVEL (__stdcall *v5)(const UCHAR *); // rax
  SCOPE_LEVEL v6; // eax
  int v7; // ecx
  int v8; // eax
  _DWORD *v10; // rax
  IN_ADDR a; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v5 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v4 + 168);
  if ( v5 == Ipv4AddressScope )
  {
    a = (IN_ADDR)a2->S_un.S_addr;
    if ( IN4_IS_ADDR_BROADCAST(&a) )
    {
      v7 = 2;
      v8 = 2;
      goto LABEL_9;
    }
    if ( IN4_IS_ADDR_MULTICAST(&a) )
    {
      v6 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    }
    else
    {
      v6 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
    }
    goto LABEL_5;
  }
  if ( v5 != Ipv6AddressScope )
  {
    v6 = ((unsigned int (__fastcall *)(IN_ADDR *))v5)(a2);
    goto LABEL_5;
  }
  if ( !IN6_IS_ADDR_MULTICAST((const IN6_ADDR *)a2) )
  {
    v6 = Ipv6UnicastAddressScope(&a2->S_un.S_un_b.s_b1);
LABEL_5:
    v7 = v6;
    goto LABEL_6;
  }
  v7 = a2->S_un.S_un_b.s_b2 & 0xF;
LABEL_6:
  v8 = v7;
  if ( v7 == 14 )
  {
    return 0LL;
  }
LABEL_9:
  if ( *(_WORD *)(v4 + 28) == 23 )
  {
    if ( !a2->S_un.S_un_w.s_w1
      && !a2->S_un.S_un_w.s_w2
      && !a2[1].S_un.S_un_w.s_w1
      && !a2[1].S_un.S_un_w.s_w2
      && !a2[2].S_un.S_un_w.s_w1
      && !a2[2].S_un.S_un_w.s_w2
      && !a2[3].S_un.S_un_w.s_w1
      && a2[3].S_un.S_un_w.s_w2 == 256 )
    {
      return 0LL;
    }
  }
  else if ( a2->S_un.S_un_b.s_b1 == 127 )
  {
    return 0LL;
  }
  if ( v8 <= 1 )
  {
    v10 = a1 + 2;
  }
  else if ( v8 >= 14 )
  {
    v10 = *(_DWORD **)a1;
  }
  else
  {
    v10 = &a1[v7 + 192];
  }
  return *v10 & 0xFFFFFFF;
}
