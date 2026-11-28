/*
 * XREFs of IppFindNextHopInFwdCacheOrRouteTable @ 0x140017710
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1400CDC0C (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     IppAddressFromNextHop @ 0x140011590 (IppAddressFromNextHop.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IN4_IS_ADDR_BROADCAST @ 0x1400183E0 (IN4_IS_ADDR_BROADCAST.c)
 *     IN4_IS_ADDR_MULTICAST @ 0x1400183F0 (IN4_IS_ADDR_MULTICAST.c)
 *     Ipv4UnicastAddressScope @ 0x140018410 (Ipv4UnicastAddressScope.c)
 *     IppFindNextHopInForwardPathSet @ 0x140018598 (IppFindNextHopInForwardPathSet.c)
 *     Ipv6AddressScope @ 0x140054DF0 (Ipv6AddressScope.c)
 *     IppLogRouteLookupEvent @ 0x14007A4F0 (IppLogRouteLookupEvent.c)
 *     McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer @ 0x14007ABE0 (McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer.c)
 *     Ipv4MulticastAddressScope @ 0x1400F3CE0 (Ipv4MulticastAddressScope.c)
 *     IppCreateForwardPath @ 0x140135918 (IppCreateForwardPath.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppFindNextHopInFwdCacheOrRouteTable(__int64 a1, __int64 *a2, __int64 a3, IN_ADDR *a4, int a5)
{
  __int64 v5; // rax
  __int64 v8; // rsi
  SCOPE_LEVEL (__stdcall *v9)(const UCHAR *); // rax
  SCOPE_LEVEL v10; // eax
  SCOPE_LEVEL v11; // edx
  unsigned int v12; // eax
  int v13; // edx
  _DWORD *v14; // rbx
  _BYTE *v15; // rdi
  char v16; // cl
  unsigned int v17; // ebx
  IN_ADDR v18; // r8d
  __int64 v19; // rax
  bool v20; // cl
  unsigned int v21; // r12d
  __int64 v22; // rdx
  __int64 result; // rax
  __int64 v24; // rdi
  __int64 v25; // r8
  int v26; // eax
  __int128 *v27; // r8
  __int128 *Hop; // rax
  ADDRESS_FAMILY v29; // di
  UCHAR v30; // al
  int v31; // ecx
  int v32; // r8d
  char v33; // r9
  __int64 v34; // rsi
  int v35; // r9d
  int v36; // [rsp+28h] [rbp-D8h]
  bool v37; // [rsp+70h] [rbp-90h]
  IN_ADDR a; // [rsp+74h] [rbp-8Ch] BYREF
  int v39; // [rsp+78h] [rbp-88h] BYREF
  int v40; // [rsp+7Ch] [rbp-84h]
  int v41; // [rsp+80h] [rbp-80h]
  __int64 v42; // [rsp+88h] [rbp-78h]
  __int64 v43; // [rsp+90h] [rbp-70h]
  int NextHopAtDpc; // [rsp+98h] [rbp-68h]
  int v45; // [rsp+9Ch] [rbp-64h]
  __int64 v46; // [rsp+A0h] [rbp-60h] BYREF
  __int128 *v47; // [rsp+A8h] [rbp-58h]
  __int128 v48; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v49[128]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v50[128]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v51[128]; // [rsp+1C0h] [rbp+C0h] BYREF

  v5 = *a2;
  v39 = 0;
  v42 = a3;
  v8 = (__int64)a2;
  v9 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(*(_QWORD *)(v5 + 40) + 168LL);
  if ( v9 == Ipv4AddressScope )
  {
    a = (IN_ADDR)a4->S_un.S_addr;
    if ( IN4_IS_ADDR_BROADCAST(&a) )
    {
      v13 = 0x20000000;
      v12 = 2;
LABEL_6:
      if ( v12 >= 0xE )
        v14 = *(_DWORD **)v8;
      else
        v14 = (_DWORD *)(v8 + 4 * (v12 + 192LL));
      goto LABEL_8;
    }
    if ( IN4_IS_ADDR_MULTICAST(&a) )
      v10 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    else
      v10 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
  }
  else if ( (char *)v9 == (char *)Ipv6AddressScope )
  {
    v10 = (unsigned int)Ipv6AddressScope(a4, a2);
  }
  else
  {
    v10 = ((unsigned int (__fastcall *)(IN_ADDR *))v9)(a4);
  }
  v11 = v10;
  v12 = v10 & 0xF;
  v13 = v11 << 28;
  if ( v12 > 1 )
    goto LABEL_6;
  v14 = (_DWORD *)(v8 + 8);
LABEL_8:
  v15 = (_BYTE *)(v8 + 392);
  v16 = *(_BYTE *)(v8 + 392);
  v17 = v13 | *v14 & 0xFFFFFFF;
  if ( (v16 & 0x50) != 0 )
    v18 = 0;
  else
    v18 = *(IN_ADDR *)(v8 + 8);
  v19 = *(_QWORD *)(a1 + 40);
  a = v18;
  v20 = *(_BYTE *)(v19 + 19724) && (v16 & 0x10) != 0;
  v21 = *(_DWORD *)(v8 + 1012);
  v37 = v20;
  if ( a5 == 1 )
  {
    v22 = v42;
    if ( !v20 )
      v22 = 0LL;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _BYTE, _DWORD))IppFindNextHopInForwardPathSet)(
               a1,
               v22,
               a4,
               v17,
               v21,
               0,
               v18);
    v43 = result;
    if ( result )
    {
      if ( (byte_1402338A5 & 0x20) != 0 )
      {
        v35 = v42;
        if ( !*(_DWORD *)&a )
          v8 = 0LL;
        if ( (*v15 & 0x10) == 0 )
          v35 = 0;
        IppLogRouteLookupEvent(
          a1,
          (unsigned int)"IppFindNextHopInForwardPathSet",
          (_DWORD)a4,
          v35,
          v8,
          v21,
          result,
          0,
          0,
          0);
        return v43;
      }
      return result;
    }
    v20 = v37;
  }
  if ( (*v15 & 0x50) != 0 && (unsigned int)(a5 - 3) > 1 )
  {
    v41 = 1;
    v8 = 0LL;
  }
  else
  {
    v41 = 0;
  }
  v24 = v42;
  v46 = 0LL;
  v25 = v42;
  if ( !v20 )
    v25 = 0LL;
  v47 = (__int128 *)v25;
  if ( (v21 & 0xFFFFFFFE) != 0 && (v21 & 1) != 0 )
    v21 &= ~1u;
  NextHopAtDpc = IppFindNextHopAtDpc(
                   a1,
                   &a4->S_un.S_un_b.s_b1,
                   v25,
                   (_DWORD *)v8,
                   v17,
                   v21,
                   0,
                   0LL,
                   &v46,
                   (char *)&v39,
                   0LL);
  if ( (byte_1402338A5 & 0x20) != 0 )
  {
    v45 = v39;
    v43 = v46;
    memset(v50, 0, sizeof(v50));
    memset(v51, 0, sizeof(v51));
    memset(v49, 0, sizeof(v49));
    v26 = 2;
    if ( *(int **)(a1 + 40) != &Ipv4Global )
      LOWORD(v26) = 23;
    v40 = v26;
    v48 = 0LL;
    INETADDR_SETSOCKADDR(v26, (__int64)v51, (__int128 *)a4, scopeid_unspecified.Value, 0);
    v27 = &v48;
    if ( v47 )
      v27 = v47;
    INETADDR_SETSOCKADDR(v40, (__int64)v50, v27, scopeid_unspecified.Value, 0);
    if ( v43 )
      Hop = (__int128 *)IppAddressFromNextHop(v43);
    else
      Hop = &v48;
    v29 = v40;
    INETADDR_SETSOCKADDR(v40, (__int64)v49, Hop, scopeid_unspecified.Value, 0);
    if ( (byte_1402338A5 & 0x20) != 0 )
    {
      v30 = SOCKADDR_SIZE(v29);
      McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer(
        v31,
        v30,
        v32,
        (unsigned int)"IppFindNextHopInFwdCacheOrRouteTable",
        v30,
        (__int64)v51,
        (__int64)v50,
        v32,
        v21,
        v41,
        v45,
        v33,
        (__int64)v49,
        NextHopAtDpc);
    }
    v24 = v42;
  }
  v34 = v46;
  if ( !v46 )
    return 0LL;
  if ( a5 == 1 )
  {
    if ( !v37 )
      v24 = 0LL;
    LOBYTE(v36) = 0;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD))IppCreateForwardPath)(
      a1,
      v24,
      a4,
      v17,
      v21,
      v36,
      a,
      v46);
  }
  return v34;
}
