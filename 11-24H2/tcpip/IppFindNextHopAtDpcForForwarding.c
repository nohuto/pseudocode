/*
 * XREFs of IppFindNextHopAtDpcForForwarding @ 0x14007A750
 * Callers:
 *     IppRefreshForwardPathUnderLock @ 0x140179E8C (IppRefreshForwardPathUnderLock.c)
 *     IpIpsProviderFindNextHop @ 0x140181CD0 (IpIpsProviderFindNextHop.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x140182D24 (IppIpsFindNextHopWithRestrictions.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     IppAddressFromNextHop @ 0x140011590 (IppAddressFromNextHop.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppLogRouteLookupEvent @ 0x14007A4B0 (IppLogRouteLookupEvent.c)
 *     McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer @ 0x14007ABA0 (McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppFindNextHopAtDpcForForwarding(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int128 *a4,
        _DWORD *a5,
        unsigned int a6,
        __int64 a7,
        char a8,
        unsigned __int8 a9,
        unsigned int *a10,
        volatile signed __int64 **a11,
        char *a12,
        _QWORD *a13)
{
  __int64 v14; // rdi
  unsigned int v15; // r15d
  bool v16; // zf
  unsigned int v17; // esi
  bool v18; // r14
  unsigned int NextHopAtDpc; // r8d
  __int16 v20; // ax
  __int128 *v21; // r8
  __int128 *Hop; // rax
  UCHAR v23; // al
  int v24; // edx
  int v25; // ecx
  char v26; // r9
  char v27; // r10
  volatile signed __int64 *v28; // rcx
  unsigned int *v29; // rax
  char *v31; // r14
  __int128 *v32; // rbx
  int v33; // eax
  int v34; // [rsp+70h] [rbp-90h]
  __int16 v35; // [rsp+74h] [rbp-8Ch]
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int64 *v37; // [rsp+80h] [rbp-80h] BYREF
  int v38; // [rsp+88h] [rbp-78h]
  volatile signed __int64 **v39; // [rsp+90h] [rbp-70h]
  PVOID v40; // [rsp+98h] [rbp-68h]
  __int64 v41; // [rsp+A0h] [rbp-60h]
  char *v42; // [rsp+A8h] [rbp-58h]
  __int128 *v43; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  unsigned int *v45; // [rsp+C0h] [rbp-40h]
  _QWORD *v46; // [rsp+C8h] [rbp-38h]
  __int64 v47; // [rsp+D0h] [rbp-30h]
  __int128 v48; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v49[128]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v50[128]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v51[128]; // [rsp+1F0h] [rbp+F0h] BYREF

  v44 = a1;
  v14 = a2;
  v15 = *a10;
  v16 = (*a10 & 0xFFFFFFFE) == 0;
  v17 = *a10 & 0xFFFFFFFE;
  v45 = a10;
  v43 = a3;
  v41 = a2;
  v39 = a11;
  v47 = a7;
  v42 = a12;
  v46 = a13;
  P = 0LL;
  v37 = 0LL;
  v18 = (v15 & 1) != 0 && !v16;
  if ( !v18 )
    v17 = v15;
  NextHopAtDpc = IppFindNextHopAtDpc(a2, (UCHAR *)a3, (__int64)a4, a5, a6, v17, a9, a7, (__int64 *)&P, a12, a13);
  v34 = NextHopAtDpc;
  if ( (byte_1402339C5 & 0x20) != 0 )
  {
    v38 = *(_DWORD *)v42;
    v40 = P;
    memset(v50, 0, sizeof(v50));
    memset(v51, 0, sizeof(v51));
    memset(v49, 0, sizeof(v49));
    v20 = 2;
    if ( *(int **)(v14 + 40) != &Ipv4Global )
      v20 = 23;
    v35 = v20;
    v48 = 0LL;
    INETADDR_SETSOCKADDR(v20, (__int64)v51, v43, scopeid_unspecified.Value, 0);
    v21 = &v48;
    if ( a4 )
      v21 = a4;
    INETADDR_SETSOCKADDR(v35, (__int64)v50, v21, scopeid_unspecified.Value, 0);
    if ( v40 )
      Hop = (__int128 *)IppAddressFromNextHop((__int64)v40);
    else
      Hop = &v48;
    INETADDR_SETSOCKADDR(v35, (__int64)v49, Hop, scopeid_unspecified.Value, 0);
    if ( (byte_1402339C5 & 0x20) != 0 )
    {
      v23 = SOCKADDR_SIZE(v35);
      McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer(
        v25,
        v24,
        v23,
        v44,
        v23,
        (__int64)v51,
        (__int64)v50,
        v26,
        v17,
        v24,
        v38,
        v27,
        (__int64)v49,
        v34);
    }
    NextHopAtDpc = v34;
    v14 = v41;
  }
  if ( !v18 || !a9 )
    goto LABEL_14;
  v28 = (volatile signed __int64 *)P;
  if ( !P || *(_DWORD *)(*((_QWORD *)P + 1) + 1012LL) == v15 )
  {
    v31 = v42;
    v32 = v43;
    v33 = IppFindNextHopAtDpc(v14, (UCHAR *)v43, (__int64)a4, a5, a6, v15, 1u, v47, (__int64 *)&v37, v42, v46);
    NextHopAtDpc = v33;
    v34 = v33;
    if ( (byte_1402339C5 & 0x20) != 0 )
    {
      IppLogRouteLookupEvent(v14, v44, v32, a4, (__int64)a5, v15, (__int64)v37, a8, *(_DWORD *)v31, v33);
      NextHopAtDpc = v34;
    }
LABEL_14:
    v28 = (volatile signed __int64 *)P;
  }
  if ( v37 )
  {
    if ( !v28 )
    {
LABEL_25:
      *v39 = v37;
      *v45 = v15;
      return NextHopAtDpc;
    }
    if ( *(_DWORD *)v28 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v28);
    }
    else
    {
      if ( *(_DWORD *)v28 != 1701736521 )
        goto LABEL_25;
      IppDereferenceNeighbor(v28);
    }
    NextHopAtDpc = v34;
    goto LABEL_25;
  }
  if ( v28 )
  {
    v29 = v45;
    *v39 = v28;
    *v29 = v17;
    return 0LL;
  }
  else
  {
    *v39 = 0LL;
    return NextHopAtDpc;
  }
}
