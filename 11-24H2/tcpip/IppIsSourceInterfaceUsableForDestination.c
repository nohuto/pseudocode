/*
 * XREFs of IppIsSourceInterfaceUsableForDestination @ 0x1400530E0
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x140077EA8 (IppEvaluateSortInformationEx.c)
 * Callees:
 *     IN4_IS_ADDR_BROADCAST @ 0x1400183E0 (IN4_IS_ADDR_BROADCAST.c)
 *     IN4_IS_ADDR_MULTICAST @ 0x1400183F0 (IN4_IS_ADDR_MULTICAST.c)
 *     Ipv4UnicastAddressScope @ 0x140018410 (Ipv4UnicastAddressScope.c)
 *     Ipv6AddressScope @ 0x140054D70 (Ipv6AddressScope.c)
 *     Ipv4MulticastAddressScope @ 0x1400F3CC0 (Ipv4MulticastAddressScope.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

bool __fastcall IppIsSourceInterfaceUsableForDestination(IN_ADDR *a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // r9
  __int64 (*v6)(void); // rax
  SCOPE_LEVEL v7; // eax
  __int64 v8; // rdx
  int v9; // ecx
  __int64 v10; // r8
  int v11; // r8d
  int v12; // eax
  IN_ADDR a; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(**(_QWORD **)(a2 + 8) + 40LL);
  if ( *(_QWORD *)(*(_QWORD *)a3 + 40LL) != v5 )
    return 0;
  v6 = *(__int64 (**)(void))(v5 + 168);
  if ( (char *)v6 == (char *)Ipv4AddressScope )
  {
    a = (IN_ADDR)a1->S_un.S_addr;
    if ( IN4_IS_ADDR_BROADCAST(&a) )
    {
      v8 = *(_QWORD *)(a2 + 8);
      v9 = 2;
      v10 = v8;
      goto LABEL_8;
    }
    if ( IN4_IS_ADDR_MULTICAST(&a) )
      v7 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    else
      v7 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
  }
  else if ( (char *)v6 == (char *)Ipv6AddressScope )
  {
    v7 = (unsigned int)Ipv6AddressScope(a1, Ipv6AddressScope);
  }
  else
  {
    v7 = (unsigned int)v6();
  }
  v8 = *(_QWORD *)(a2 + 8);
  v9 = v7;
  v10 = v8;
  if ( v7 <= ScopeLevelInterface )
  {
    v11 = *(_DWORD *)(v8 + 8);
    v12 = a3[2];
  }
  else
  {
    if ( v7 < ScopeLevelGlobal )
    {
LABEL_8:
      v11 = *(_DWORD *)(v10 + 4LL * v9 + 768) & 0xFFFFFFF;
      v12 = a3[v9 + 192] & 0xFFFFFFF;
      goto LABEL_9;
    }
    v11 = **(_DWORD **)v8;
    v12 = **(_DWORD **)a3;
  }
LABEL_9:
  if ( v12 != v11 )
    return 0;
  return a3 == (_DWORD *)v8 || (a3[98] & 0x30) != 0;
}
