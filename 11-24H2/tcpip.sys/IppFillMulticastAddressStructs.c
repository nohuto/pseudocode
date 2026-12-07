/*
 * XREFs of IppFillMulticastAddressStructs
 * Callers:
 *     IppEnumerateInterfaceAddresses
 * Callees:
 *     _guard_dispatch_icall
 *     IN4_IS_ADDR_BROADCAST
 *     IN4_IS_ADDR_MULTICAST
 *     IN6_IS_ADDR_LOOPBACK
 *     IN6_IS_ADDR_MULTICAST
 *     Ipv4MulticastAddressScope
 *     Ipv4UnicastAddressScope
 *     Ipv6UnicastAddressScope
 */

void __fastcall IppFillMulticastAddressStructs(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 *v4; // rbp
  __int64 v6; // r15
  __int64 v7; // r12
  __int64 v8; // rdi
  __int64 v9; // r13
  int v10; // ebx
  IN_ADDR *v11; // rcx
  _DWORD *v12; // rax
  SCOPE_LEVEL (__stdcall *v13)(const UCHAR *); // rax
  SCOPE_LEVEL v14; // eax
  int v15; // r8d
  int v16; // edx
  int v17; // eax
  char v18; // al
  __int64 v19; // [rsp+20h] [rbp-48h]
  IN_ADDR a; // [rsp+80h] [rbp+18h] BYREF
  UCHAR *Address; // [rsp+88h] [rbp+20h]

  v3 = *(_QWORD *)(a3 + 72);
  v4 = (__int64 *)(a1 + 8);
  v6 = *(_QWORD *)(a3 + 56);
  v7 = a2;
  if ( !v6 )
  {
    goto LABEL_11;
  }
  v8 = 3LL * a2;
  v9 = *v4;
  v10 = 0;
  *(_QWORD *)(v6 + 4 * v8) = 0LL;
  *(_DWORD *)(v6 + 4 * v8 + 8) = 0;
  v11 = **(IN_ADDR ***)(a1 + 16);
  v12 = *(_DWORD **)v9;
  Address = &v11->S_un.S_un_b.s_b1;
  v19 = *((_QWORD *)v12 + 5);
  v13 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v19 + 168);
  if ( v13 == Ipv4AddressScope )
  {
    a = (IN_ADDR)v11->S_un.S_addr;
    if ( IN4_IS_ADDR_BROADCAST(&a) )
    {
      v15 = 2;
      v16 = 2;
LABEL_15:
      if ( *(_WORD *)(v19 + 28) == 23 )
      {
        v18 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)Address);
      }
      else
      {
        v18 = *Address == 127;
      }
      if ( !v18 )
      {
        if ( v16 <= 1 )
        {
          v10 = *(_DWORD *)(v9 + 8) & 0xFFFFFFF;
        }
        else if ( v16 >= 14 )
        {
          v10 = **(_DWORD **)v9 & 0xFFFFFFF;
        }
        else
        {
          v10 = *(_DWORD *)(v9 + 768 + 4LL * v15) & 0xFFFFFFF;
        }
      }
      goto LABEL_8;
    }
    if ( IN4_IS_ADDR_MULTICAST(&a) )
    {
      v14 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    }
    else
    {
      v14 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
    }
    goto LABEL_6;
  }
  if ( v13 != Ipv6AddressScope )
  {
    v14 = ((unsigned int (*)(void))v13)();
    goto LABEL_6;
  }
  if ( !IN6_IS_ADDR_MULTICAST((const IN6_ADDR *)v11) )
  {
    v14 = Ipv6UnicastAddressScope(Address);
LABEL_6:
    v15 = v14;
    goto LABEL_7;
  }
  v15 = Address[1] & 0xF;
LABEL_7:
  v16 = v15;
  if ( v15 != 14 )
  {
    goto LABEL_15;
  }
LABEL_8:
  *(_DWORD *)(v6 + 12 * v7) = v10;
  *(_DWORD *)(v6 + 12 * v7 + 4) = *(_DWORD *)(a1 + 120);
  if ( *(_DWORD *)(v9 + 752) == 2 )
  {
    v17 = *(_DWORD *)(a1 + 132);
  }
  else
  {
    LOBYTE(v17) = 1;
  }
  *(_BYTE *)(v6 + 12 * v7 + 8) = v17;
LABEL_11:
  if ( v3 )
  {
    *(_DWORD *)(v3 + 4 * v7) = 0;
    *(_DWORD *)(v3 + 4 * v7) = *(_DWORD *)(*v4 + 8);
  }
}
