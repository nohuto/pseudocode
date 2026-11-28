/*
 * XREFs of IppFillUnicastAddressRod @ 0x14000D0A0
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1400D58F0 (IpGetAllLocalUnicastAddressParameters.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x14000D9B0 (IN6_IS_ADDR_LOOPBACK.c)
 *     IN4_IS_ADDR_BROADCAST @ 0x1400183E0 (IN4_IS_ADDR_BROADCAST.c)
 *     IN4_IS_ADDR_MULTICAST @ 0x1400183F0 (IN4_IS_ADDR_MULTICAST.c)
 *     Ipv4UnicastAddressScope @ 0x140018410 (Ipv4UnicastAddressScope.c)
 *     IN6_IS_ADDR_MULTICAST @ 0x1400187E0 (IN6_IS_ADDR_MULTICAST.c)
 *     Ipv6UnicastAddressScope @ 0x140019760 (Ipv6UnicastAddressScope.c)
 *     Ipv4MulticastAddressScope @ 0x1400F3CE0 (Ipv4MulticastAddressScope.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppFillUnicastAddressRod(__int64 a1, __int64 a2)
{
  int v3; // ebx
  _DWORD *v5; // r15
  const IN6_ADDR *v6; // r14
  __int64 v7; // rbp
  SCOPE_LEVEL (__stdcall *v8)(const UCHAR *); // rax
  SCOPE_LEVEL v9; // eax
  int v10; // r8d
  int v11; // edx
  __int64 result; // rax
  char v13; // al
  IN_ADDR a; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)a2 = 0LL;
  v3 = 0;
  v5 = *(_DWORD **)(a1 + 8);
  v6 = **(const IN6_ADDR ***)(a1 + 16);
  v7 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  v8 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v7 + 168);
  if ( v8 != Ipv4AddressScope )
  {
    if ( (char *)v8 == (char *)Ipv6AddressScope )
    {
      if ( IN6_IS_ADDR_MULTICAST(v6) )
      {
        v10 = v6->u.Byte[1] & 0xF;
LABEL_6:
        v11 = v10;
        if ( v10 == 14 )
          goto LABEL_7;
        goto LABEL_11;
      }
      v9 = (unsigned int)Ipv6UnicastAddressScope(v6);
    }
    else
    {
      v9 = ((unsigned int (__fastcall *)(const IN6_ADDR *))v8)(v6);
    }
LABEL_5:
    v10 = v9;
    goto LABEL_6;
  }
  a = *(IN_ADDR *)v6->u.Byte;
  if ( !IN4_IS_ADDR_BROADCAST(&a) )
  {
    if ( IN4_IS_ADDR_MULTICAST(&a) )
      v9 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    else
      v9 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
    goto LABEL_5;
  }
  v10 = 2;
  v11 = 2;
LABEL_11:
  if ( *(_WORD *)(v7 + 28) == 23 )
    v13 = IN6_IS_ADDR_LOOPBACK(v6);
  else
    v13 = v6->u.Byte[0] == 127;
  if ( !v13 )
  {
    if ( v11 <= 1 )
    {
      v3 = v5[2] & 0xFFFFFFF;
    }
    else if ( v11 >= 14 )
    {
      v3 = **(_DWORD **)v5 & 0xFFFFFFF;
    }
    else
    {
      v3 = v5[v10 + 192] & 0xFFFFFFF;
    }
  }
LABEL_7:
  *(_DWORD *)a2 = v3;
  result = *(unsigned int *)(a1 + 104);
  if ( (_DWORD)result != 4 || *(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL) )
    *(_DWORD *)(a2 + 4) = result;
  else
    *(_DWORD *)(a2 + 4) = 3;
  return result;
}
