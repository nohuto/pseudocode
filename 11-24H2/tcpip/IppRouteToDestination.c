/*
 * XREFs of IppRouteToDestination @ 0x140017BD0
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1400D17A8 (IppGetForwardInjectionParameters.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400DB2D8 (Icmpv6pHandleEchoRequest.c)
 *     IppRouteToDestinationInternal @ 0x1400DB84C (IppRouteToDestinationInternal.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DF304 (IppProcessPhysicalInterfaceRequest.c)
 *     IppDetermineLinkLocalScopeId @ 0x14013FBE8 (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     IppFindOrCreatePath @ 0x140017D30 (IppFindOrCreatePath.c)
 *     IN4_IS_ADDR_BROADCAST @ 0x1400183E0 (IN4_IS_ADDR_BROADCAST.c)
 *     IN4_IS_ADDR_MULTICAST @ 0x1400183F0 (IN4_IS_ADDR_MULTICAST.c)
 *     IN4_IS_ADDR_UNSPECIFIED @ 0x140018450 (IN4_IS_ADDR_UNSPECIFIED.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppRouteToDestination(__int64 a1, IN_ADDR *a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v6; // ebp
  __int64 v7; // rdi
  int v9; // r14d
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(IN_ADDR *); // rax
  __int64 result; // rax
  __int64 v13; // rcx
  int v14; // edx
  int v15; // eax
  IN_ADDR a; // [rsp+50h] [rbp+8h] BYREF

  v6 = a1;
  v7 = a4;
  v9 = (int)a2;
  v10 = a4;
  v11 = *(__int64 (__fastcall **)(IN_ADDR *))(*(_QWORD *)(a1 + 40) + 176LL);
  if ( (char *)v11 == (char *)Ipv4AddressType )
  {
    a = (IN_ADDR)a2->S_un.S_addr;
    if ( !IN4_IS_ADDR_MULTICAST(&a) && !IN4_IS_ADDR_BROADCAST(&a) && IN4_IS_ADDR_UNSPECIFIED(&a) )
      return 3221225991LL;
  }
  else
  {
    if ( (char *)v11 == (char *)Ipv6AddressType )
      v15 = Ipv6AddressType((__int16 *)a2);
    else
      v15 = v11(a2);
    if ( !v15 )
      return 3221225991LL;
  }
  if ( !a5 )
    goto LABEL_6;
  if ( *(_DWORD *)(a5 + 24) != 1 )
    return 3221225991LL;
  if ( !v7 )
  {
    v10 = *(_QWORD *)(a5 + 8);
LABEL_6:
    if ( !v10 )
      goto LABEL_7;
    goto LABEL_15;
  }
  if ( v7 != *(_QWORD *)(a5 + 8) )
    return 3221225991LL;
LABEL_15:
  v13 = a3 >> 28;
  if ( (unsigned int)v13 <= 1 )
  {
    v14 = *(_DWORD *)(v10 + 8);
  }
  else if ( (unsigned int)v13 >= 0xE )
  {
    v14 = **(_DWORD **)v10;
  }
  else
  {
    v14 = *(_DWORD *)(v10 + 4 * v13 + 768) & 0xFFFFFFF;
  }
  if ( (a3 & 0xFFFFFFF) == 0 )
  {
    a3 ^= (a3 ^ v14) & 0xFFFFFFF;
    goto LABEL_7;
  }
  if ( (a3 & 0xFFFFFFF) != v14 )
    return 3221225991LL;
LABEL_7:
  if ( a5 )
    v7 = *(_QWORD *)(a5 + 8);
  result = IppFindOrCreatePath(v6, v9, a3, v7, a5, a6);
  if ( (_DWORD)result == -1073741275 )
    return 3221226044LL;
  return result;
}
