/*
 * XREFs of IppFindNextHopAtDpcForForwarding
 * Callers:
 *     IpIpsProviderFindNextHop
 *     IppIpsFindNextHopWithRestrictions
 *     IppRefreshForwardPathUnderLock
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppAddressFromNextHop
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindNextHopAtDpc
 *     IppLogRouteLookupEvent
 *     McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

__int64 __fastcall IppFindNextHopAtDpcForForwarding(
        const char *a1,
        __int64 a2,
        void *a3,
        __int128 *a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        unsigned int *a10,
        volatile signed __int64 **a11,
        _DWORD *a12,
        __int64 a13)
{
  __int64 v14; // rdi
  unsigned int v15; // r15d
  bool v16; // zf
  unsigned int v17; // esi
  bool v18; // r14
  unsigned int NextHopAtDpc; // r8d
  ADDRESS_FAMILY v20; // ax
  __int128 *v21; // r8
  __int128 *Hop; // rax
  UCHAR v23; // al
  __int64 v24; // rdx
  __int64 v25; // rcx
  char v26; // r9
  char v27; // r10
  volatile signed __int64 *v28; // rcx
  unsigned int *v29; // rax
  _DWORD *v31; // r14
  void *v32; // rbx
  int v33; // eax
  int v34; // [rsp+30h] [rbp-D0h]
  __int64 v35; // [rsp+38h] [rbp-C8h]
  int v36; // [rsp+70h] [rbp-90h]
  ADDRESS_FAMILY v37; // [rsp+74h] [rbp-8Ch]
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int64 *v39; // [rsp+80h] [rbp-80h] BYREF
  int v40; // [rsp+88h] [rbp-78h]
  volatile signed __int64 **v41; // [rsp+90h] [rbp-70h]
  PVOID v42; // [rsp+98h] [rbp-68h]
  __int64 v43; // [rsp+A0h] [rbp-60h]
  _DWORD *v44; // [rsp+A8h] [rbp-58h]
  void *addr; // [rsp+B0h] [rbp-50h]
  const char *v46; // [rsp+B8h] [rbp-48h]
  unsigned int *v47; // [rsp+C0h] [rbp-40h]
  __int64 v48; // [rsp+C8h] [rbp-38h]
  __int64 v49; // [rsp+D0h] [rbp-30h]
  __int128 v50; // [rsp+D8h] [rbp-28h] BYREF
  sockaddr v51[8]; // [rsp+F0h] [rbp-10h] BYREF
  sockaddr v52[8]; // [rsp+170h] [rbp+70h] BYREF
  sockaddr a[8]; // [rsp+1F0h] [rbp+F0h] BYREF

  v46 = a1;
  v14 = a2;
  v15 = *a10;
  v16 = (*a10 & 0xFFFFFFFE) == 0;
  v17 = *a10 & 0xFFFFFFFE;
  v47 = a10;
  addr = a3;
  v43 = a2;
  v41 = a11;
  v49 = a7;
  v44 = a12;
  v48 = a13;
  P = 0LL;
  v39 = 0LL;
  v18 = (v15 & 1) != 0 && !v16;
  if ( !v18 )
  {
    v17 = v15;
  }
  NextHopAtDpc = IppFindNextHopAtDpc(a2, a3, a4, a5, a6, v17, a9, a7, &P, a12, a13);
  v36 = NextHopAtDpc;
  if ( (unk_1402338A5 & 0x20) != 0 )
  {
    v40 = *v44;
    v42 = P;
    memset(v52, 0, sizeof(v52));
    memset(a, 0, sizeof(a));
    memset(v51, 0, sizeof(v51));
    v20 = 2;
    if ( *(int **)(v14 + 40) != &Ipv4Global )
    {
      v20 = 23;
    }
    v37 = v20;
    v50 = 0LL;
    INETADDR_SETSOCKADDR(v20, a, addr, scopeid_unspecified, 0);
    v21 = &v50;
    if ( a4 )
    {
      v21 = a4;
    }
    INETADDR_SETSOCKADDR(v37, v52, v21, scopeid_unspecified, 0);
    if ( v42 )
    {
      Hop = (__int128 *)IppAddressFromNextHop((__int64)v42);
    }
    else
    {
      Hop = &v50;
    }
    INETADDR_SETSOCKADDR(v37, v51, Hop, scopeid_unspecified, 0);
    if ( (unk_1402338A5 & 0x20) != 0 )
    {
      v23 = SOCKADDR_SIZE(v37);
      McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer(
        v25,
        v24,
        v23,
        v46,
        v23,
        (__int64)a,
        (__int64)v52,
        v26,
        v17,
        v24,
        v40,
        v27,
        (__int64)v51,
        v36);
    }
    NextHopAtDpc = v36;
    v14 = v43;
  }
  if ( !v18 || !a9 )
  {
    goto LABEL_14;
  }
  v28 = (volatile signed __int64 *)P;
  if ( !P || *(_DWORD *)(*((_QWORD *)P + 1) + 1012LL) == v15 )
  {
    v31 = v44;
    LOBYTE(v34) = 1;
    v32 = addr;
    v33 = IppFindNextHopAtDpc(v14, addr, a4, a5, a6, v15, v34, v49, &v39, v44, v48);
    NextHopAtDpc = v33;
    v36 = v33;
    if ( (unk_1402338A5 & 0x20) != 0 )
    {
      LOBYTE(v35) = a8;
      IppLogRouteLookupEvent(v14, v46, v32, a4, a5, v15, (__int64)v39, v35, *v31, v33);
      NextHopAtDpc = v36;
    }
LABEL_14:
    v28 = (volatile signed __int64 *)P;
  }
  if ( v39 )
  {
    if ( !v28 )
    {
LABEL_25:
      *v41 = v39;
      *v47 = v15;
      return NextHopAtDpc;
    }
    if ( *(_DWORD *)v28 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v28);
    }
    else
    {
      if ( *(_DWORD *)v28 != 1701736521 )
      {
        goto LABEL_25;
      }
      IppDereferenceNeighbor(v28);
    }
    NextHopAtDpc = v36;
    goto LABEL_25;
  }
  if ( v28 )
  {
    v29 = v47;
    *v41 = v28;
    *v29 = v17;
    return 0LL;
  }
  else
  {
    *v41 = 0LL;
    return NextHopAtDpc;
  }
}
