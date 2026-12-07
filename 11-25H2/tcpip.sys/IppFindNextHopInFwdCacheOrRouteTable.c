/*
 * XREFs of IppFindNextHopInFwdCacheOrRouteTable
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 *     IppDispatchReceivePacketHelper
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IN4_IS_ADDR_BROADCAST
 *     IN4_IS_ADDR_MULTICAST
 *     INETADDR_SETSOCKADDR
 *     IppAddressFromNextHop
 *     IppCreateForwardPath
 *     IppFindNextHopAtDpc
 *     IppFindNextHopInForwardPathSet
 *     IppLogRouteLookupEvent
 *     Ipv4MulticastAddressScope
 *     Ipv4UnicastAddressScope
 *     Ipv6AddressScope
 *     McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

__int64 __fastcall IppFindNextHopInFwdCacheOrRouteTable(__int64 a1, __int64 *a2, void *a3, IN_ADDR *a4, int a5)
{
  __int64 v5; // rax
  __int64 v8; // rsi
  SCOPE_LEVEL (*v9)(const UCHAR *); // rax
  SCOPE_LEVEL v10; // eax
  SCOPE_LEVEL v11; // edx
  unsigned int v12; // eax
  int v13; // edx
  _DWORD *v14; // rbx
  _BYTE *v15; // rdi
  char v16; // cl
  int v17; // ebx
  int v18; // r8d
  __int64 v19; // rax
  bool v20; // cl
  unsigned int v21; // r12d
  const void *v22; // rdx
  __int64 result; // rax
  const void *v24; // rdi
  void *v25; // r8
  int v26; // eax
  __int128 *v27; // r8
  __int128 *Hop; // rax
  ADDRESS_FAMILY v29; // di
  UCHAR v30; // al
  __int64 v31; // rcx
  __int64 v32; // r8
  char v33; // r9
  __int64 v34; // rsi
  __int128 *v35; // r9
  int v36; // [rsp+30h] [rbp-D0h]
  __int64 v37; // [rsp+38h] [rbp-C8h]
  bool v38; // [rsp+70h] [rbp-90h]
  IN_ADDR a; // [rsp+74h] [rbp-8Ch] BYREF
  int v40; // [rsp+78h] [rbp-88h] BYREF
  int v41; // [rsp+7Ch] [rbp-84h]
  int v42; // [rsp+80h] [rbp-80h]
  void *v43; // [rsp+88h] [rbp-78h]
  __int64 v44; // [rsp+90h] [rbp-70h]
  int NextHopAtDpc; // [rsp+98h] [rbp-68h]
  int v46; // [rsp+9Ch] [rbp-64h]
  __int64 v47; // [rsp+A0h] [rbp-60h] BYREF
  void *addr; // [rsp+A8h] [rbp-58h]
  __int128 v49; // [rsp+B0h] [rbp-50h] BYREF
  sockaddr v50[8]; // [rsp+C0h] [rbp-40h] BYREF
  sockaddr v51[8]; // [rsp+140h] [rbp+40h] BYREF
  sockaddr v52[8]; // [rsp+1C0h] [rbp+C0h] BYREF

  v5 = *a2;
  v40 = 0;
  v43 = a3;
  v8 = (__int64)a2;
  v9 = *(SCOPE_LEVEL (**)(const UCHAR *))(*(_QWORD *)(v5 + 40) + 168LL);
  if ( v9 == Ipv4AddressScope )
  {
    a = (IN_ADDR)a4->S_un.S_addr;
    if ( IN4_IS_ADDR_BROADCAST(&a) )
    {
      v13 = 0x20000000;
      v12 = 2;
LABEL_6:
      if ( v12 >= 0xE )
      {
        v14 = *(_DWORD **)v8;
      }
      else
      {
        v14 = (_DWORD *)(v8 + 4 * (v12 + 192LL));
      }
      goto LABEL_8;
    }
    if ( IN4_IS_ADDR_MULTICAST(&a) )
    {
      v10 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    }
    else
    {
      v10 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
    }
  }
  else if ( v9 == Ipv6AddressScope )
  {
    v10 = Ipv6AddressScope(&a4->S_un.S_un_b.s_b1);
  }
  else
  {
    v10 = ((unsigned int (__fastcall *)(IN_ADDR *))v9)(a4);
  }
  v11 = v10;
  v12 = v10 & 0xF;
  v13 = v11 << 28;
  if ( v12 > 1 )
  {
    goto LABEL_6;
  }
  v14 = (_DWORD *)(v8 + 8);
LABEL_8:
  v15 = (_BYTE *)(v8 + 392);
  v16 = *(_BYTE *)(v8 + 392);
  v17 = v13 | *v14 & 0xFFFFFFF;
  if ( (v16 & 0x50) != 0 )
  {
    v18 = 0;
  }
  else
  {
    v18 = *(_DWORD *)(v8 + 8);
  }
  v19 = *(_QWORD *)(a1 + 40);
  a = (IN_ADDR)v18;
  v20 = *(_BYTE *)(v19 + 19724) && (v16 & 0x10) != 0;
  v21 = *(_DWORD *)(v8 + 1012);
  v38 = v20;
  if ( a5 == 1 )
  {
    v22 = v43;
    if ( !v20 )
    {
      v22 = 0LL;
    }
    result = IppFindNextHopInForwardPathSet(a1, v22, a4, v17, v21, 0, v18);
    v44 = result;
    if ( result )
    {
      if ( (unk_1402338A5 & 0x20) != 0 )
      {
        v35 = (__int128 *)v43;
        if ( !*(_DWORD *)&a )
        {
          v8 = 0LL;
        }
        LOBYTE(v37) = 0;
        if ( (*v15 & 0x10) == 0 )
        {
          v35 = 0LL;
        }
        IppLogRouteLookupEvent(a1, "IppFindNextHopInForwardPathSet", a4, v35, v8, v21, result, v37, 0, 0);
        return v44;
      }
      return result;
    }
    v20 = v38;
  }
  if ( (*v15 & 0x50) != 0 && (unsigned int)(a5 - 3) > 1 )
  {
    v42 = 1;
    v8 = 0LL;
  }
  else
  {
    v42 = 0;
  }
  v24 = v43;
  v47 = 0LL;
  v25 = v43;
  if ( !v20 )
  {
    v25 = 0LL;
  }
  addr = v25;
  if ( (v21 & 0xFFFFFFFE) != 0 && (v21 & 1) != 0 )
  {
    v21 &= ~1u;
  }
  LOBYTE(v36) = 0;
  NextHopAtDpc = IppFindNextHopAtDpc(a1, a4, v25, v8, v17, v21, v36, 0LL, &v47, &v40, 0LL);
  if ( (unk_1402338A5 & 0x20) != 0 )
  {
    v46 = v40;
    v44 = v47;
    memset(v51, 0, sizeof(v51));
    memset(v52, 0, sizeof(v52));
    memset(v50, 0, sizeof(v50));
    v26 = 2;
    if ( *(int **)(a1 + 40) != &Ipv4Global )
    {
      LOWORD(v26) = 23;
    }
    v41 = v26;
    v49 = 0LL;
    INETADDR_SETSOCKADDR(v26, v52, a4, scopeid_unspecified, 0);
    v27 = &v49;
    if ( addr )
    {
      v27 = (__int128 *)addr;
    }
    INETADDR_SETSOCKADDR(v41, v51, v27, scopeid_unspecified, 0);
    if ( v44 )
    {
      Hop = (__int128 *)IppAddressFromNextHop(v44);
    }
    else
    {
      Hop = &v49;
    }
    v29 = v41;
    INETADDR_SETSOCKADDR(v41, v50, Hop, scopeid_unspecified, 0);
    if ( (unk_1402338A5 & 0x20) != 0 )
    {
      v30 = SOCKADDR_SIZE(v29);
      McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer(
        v31,
        v30,
        v32,
        "IppFindNextHopInFwdCacheOrRouteTable",
        v30,
        (__int64)v52,
        (__int64)v51,
        v32,
        v21,
        v42,
        v46,
        v33,
        (__int64)v50,
        NextHopAtDpc);
    }
    v24 = v43;
  }
  v34 = v47;
  if ( !v47 )
  {
    return 0LL;
  }
  if ( a5 == 1 )
  {
    if ( !v38 )
    {
      v24 = 0LL;
    }
    IppCreateForwardPath(a1, v24, a4, v17, v21, 0, a.S_un.S_addr, v47);
  }
  return v34;
}
