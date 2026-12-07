/*
 * XREFs of IppIsSourceInterfaceUsableForDestination
 * Callers:
 *     IppEvaluateSortInformationEx
 * Callees:
 *     _guard_dispatch_icall
 *     IN4_IS_ADDR_BROADCAST
 *     IN4_IS_ADDR_MULTICAST
 *     Ipv4MulticastAddressScope
 *     Ipv4UnicastAddressScope
 *     Ipv6AddressScope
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
  {
    return 0;
  }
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
    {
      v7 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    }
    else
    {
      v7 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
    }
  }
  else if ( (char *)v6 == (char *)Ipv6AddressScope )
  {
    v7 = Ipv6AddressScope(&a1->S_un.S_un_b.s_b1);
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
  {
    return 0;
  }
  return a3 == (_DWORD *)v8 || (a3[98] & 0x30) != 0;
}
