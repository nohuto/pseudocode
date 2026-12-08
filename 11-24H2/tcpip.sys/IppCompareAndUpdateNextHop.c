/*
 * XREFs of IppCompareAndUpdateNextHop
 * Callers:
 *     IppFindNextHopAtDpc
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IN6_IS_ADDR_LOOPBACK
 *     IN6_UNCANONICALIZE_SCOPE_ID
 *     INETADDR_SETSOCKADDR
 *     IppAddressFromNextHop
 *     IppCompareRoutes
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppGetAddressesFromRoute
 *     IppGetRouteKeyUnderLock
 *     IppIsRouteDead
 *     IppLogRouteSelectionEvent
 *     Ipv6AddressScope
 *     Ipv6pParseRouteKey
 *     McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppCompareAndUpdateNextHop(
        __int64 a1,
        char *a2,
        char a3,
        __int64 a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        __int64 *a8,
        __int64 *a9,
        int *a10,
        unsigned int *a11,
        _BYTE *a12)
{
  __int64 *v13; // rbx
  unsigned int *v14; // r9
  bool v15; // zf
  int *v16; // r8
  _BYTE *v17; // rdx
  int v18; // esi
  __int64 v19; // rdi
  int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // edx
  int v23; // edi
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v24; // ebx
  __int64 v25; // rax
  _QWORD *v26; // rcx
  __int128 *v27; // rdi
  unsigned __int16 v28; // dx
  char v29; // al
  __int64 v30; // rbx
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, unsigned __int16, char **, char *, char **, char *); // rax
  _DWORD *v33; // r9
  char v34; // dl
  char v35; // r8
  _DWORD *v36; // r10
  __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // ecx
  _QWORD *v40; // rax
  int v41; // r8d
  _DWORD *v42; // rcx
  UCHAR v43; // dl
  int v44; // ecx
  __int64 v45; // rdi
  void *Hop; // rax
  __int64 v47; // rdx
  void *v48; // rax
  UCHAR v49; // al
  __int64 v50; // rdx
  __int64 v51; // rcx
  char v52; // r9
  char v53; // r10
  volatile signed __int64 *v54; // rcx
  signed __int64 v55; // r13
  __int128 v56; // xmm0
  __int64 v57; // rax
  __int128 v58; // xmm0
  __int128 v59; // xmm0
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v60; // edi
  int v61; // edx
  __int128 v62; // xmm0
  __int128 v63; // xmm0
  __int64 v64; // rcx
  char v65; // al
  int v66; // ecx
  char v67; // [rsp+C0h] [rbp-80h] BYREF
  char v68[3]; // [rsp+C1h] [rbp-7Fh] BYREF
  int v69; // [rsp+C4h] [rbp-7Ch]
  unsigned __int16 v70[2]; // [rsp+C8h] [rbp-78h] BYREF
  int v71; // [rsp+CCh] [rbp-74h]
  ADDRESS_FAMILY v72; // [rsp+D0h] [rbp-70h]
  int v73; // [rsp+D4h] [rbp-6Ch]
  int v74; // [rsp+D8h] [rbp-68h]
  unsigned __int16 v75; // [rsp+DCh] [rbp-64h] BYREF
  unsigned __int16 v76; // [rsp+E0h] [rbp-60h] BYREF
  _BYTE *v77; // [rsp+E8h] [rbp-58h] BYREF
  unsigned int v78; // [rsp+F0h] [rbp-50h] BYREF
  int *v79; // [rsp+F8h] [rbp-48h]
  char *v80; // [rsp+100h] [rbp-40h] BYREF
  int v81; // [rsp+108h] [rbp-38h] BYREF
  char *v82; // [rsp+110h] [rbp-30h] BYREF
  char *v83; // [rsp+118h] [rbp-28h] BYREF
  unsigned int *v84; // [rsp+120h] [rbp-20h]
  __int64 v85; // [rsp+128h] [rbp-18h]
  __int64 v86; // [rsp+130h] [rbp-10h]
  __int64 *v87; // [rsp+138h] [rbp-8h]
  __int64 v88; // [rsp+140h] [rbp+0h] BYREF
  __int64 v89; // [rsp+148h] [rbp+8h] BYREF
  __int64 v90; // [rsp+150h] [rbp+10h]
  __int64 v91; // [rsp+158h] [rbp+18h]
  _QWORD v92[10]; // [rsp+160h] [rbp+20h] BYREF
  sockaddr a[8]; // [rsp+1B0h] [rbp+70h] BYREF
  _QWORD v94[16]; // [rsp+230h] [rbp+F0h] BYREF
  __int64 v95; // [rsp+2B0h] [rbp+170h] BYREF
  UCHAR Address[16]; // [rsp+2B8h] [rbp+178h] BYREF
  __int128 v97; // [rsp+2C8h] [rbp+188h]
  __int128 v98; // [rsp+2D8h] [rbp+198h]
  __int128 v99; // [rsp+2E8h] [rbp+1A8h]
  __int128 v100; // [rsp+2F8h] [rbp+1B8h]
  __int128 v101; // [rsp+308h] [rbp+1C8h]
  __int128 v102; // [rsp+318h] [rbp+1D8h]
  __int64 v103; // [rsp+328h] [rbp+1E8h]
  sockaddr v104; // [rsp+330h] [rbp+1F0h] BYREF
  __int128 v105; // [rsp+340h] [rbp+200h]
  __int128 v106; // [rsp+350h] [rbp+210h]
  __int128 v107; // [rsp+360h] [rbp+220h]
  __int128 v108; // [rsp+370h] [rbp+230h]
  __int128 v109; // [rsp+380h] [rbp+240h]
  __int128 v110; // [rsp+390h] [rbp+250h]
  __int128 v111; // [rsp+3A0h] [rbp+260h]
  _OWORD v112[8]; // [rsp+3B0h] [rbp+270h] BYREF

  v13 = a9;
  v14 = a11;
  v15 = *a8 == 0;
  v67 = a3;
  v16 = a10;
  v80 = a2;
  v17 = a12;
  v85 = a1;
  v87 = a9;
  v79 = a10;
  v84 = a11;
  v77 = a12;
  if ( v15 )
  {
LABEL_55:
    if ( *(_DWORD *)a4 == 1634496585 )
    {
      v64 = *(_QWORD *)(a4 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v64
                                        + (unsigned int)(*(_DWORD *)(v64 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v64 + 20)))),
              2uLL) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v64 + 24), 2uLL);
      }
    }
    else if ( *(_DWORD *)a4 == 1701736521 )
    {
      v55 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a4 + 96), 2uLL) + 2;
      if ( v55 - 2 < 1 )
      {
        __fastfail(0xEu);
      }
      if ( (v55 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v55 & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a4 + 8) + 316LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 344LL) + 88LL));
      }
    }
    *a8 = a4;
    *v13 = a5;
    *v16 = a6;
    *v14 = a7;
    return;
  }
  LOBYTE(v18) = 0;
  v19 = *a9;
  v78 = *a11;
  v20 = a6;
  v88 = 0LL;
  v89 = 0LL;
  v75 = 0;
  v76 = 0;
  v73 = 0;
  if ( a6 > *a10 )
  {
    v23 = 1;
  }
  else
  {
    if ( a6 >= *a10 )
    {
      PtGetKey(a5, (__int64)&v88, (__int64)&v75);
      PtGetKey(v19, (__int64)&v89, (__int64)&v76);
      if ( v75 > v76 )
      {
        v23 = 1;
      }
      else
      {
        if ( v75 >= v76 )
        {
          v68[0] = IppIsRouteDead(a5);
          if ( v68[0] != IppIsRouteDead(v19) )
          {
            v73 = 6;
            v66 = 1;
            if ( v68[0] )
            {
              v66 = -1;
            }
            v23 = v66;
            goto LABEL_10;
          }
          v21 = *(_DWORD *)(a5 + 124) + *(_DWORD *)(*(_QWORD *)(a5 + 56) + 400LL);
          v22 = *(_DWORD *)(v19 + 124) + *(_DWORD *)(*(_QWORD *)(v19 + 56) + 400LL);
          if ( v21 >= v22 )
          {
            if ( v21 <= v22 )
            {
              if ( a7 > v78 )
              {
                v23 = 1;
              }
              else
              {
                if ( a7 >= v78 )
                {
                  v23 = 0;
                  goto LABEL_10;
                }
                v23 = -1;
              }
              v73 = 4;
              goto LABEL_10;
            }
            v23 = -1;
          }
          else
          {
            v69 = 1;
            v23 = 1;
          }
          v73 = 3;
LABEL_10:
          v16 = v79;
          v20 = a6;
          v17 = v77;
          goto LABEL_11;
        }
        v23 = -1;
      }
      v73 = 2;
      goto LABEL_10;
    }
    v23 = -1;
  }
  v73 = 1;
LABEL_11:
  if ( v23 > 0 )
  {
    if ( *a8 && !*v17 && *v16 == 1 && (int)IppCompareRoutes(a5, v20, 0, *a9, 2, 0, 0LL) < v23 )
    {
      *v77 = 1;
    }
    if ( !v67 )
    {
      goto LABEL_53;
    }
    v91 = *a8;
    v24 = scopeid_unspecified.0;
    v90 = *a9;
    *(_QWORD *)((char *)&v94[14] + 2) = 0LL;
    *(_DWORD *)((char *)&v94[15] + 2) = 0;
    HIWORD(v94[15]) = 0;
    *(_QWORD *)a[7].sa_data = 0LL;
    *(_DWORD *)&a[7].sa_data[8] = 0;
    *(_WORD *)&a[7].sa_data[12] = 0;
    v103 = 0LL;
    *(_OWORD *)((char *)v94 + 2) = 0LL;
    v78 = 0;
    *(_OWORD *)((char *)&v94[2] + 2) = 0LL;
    v25 = *(_QWORD *)(v85 + 40);
    *(_OWORD *)((char *)&v94[4] + 2) = 0LL;
    LODWORD(v77) = 0;
    *(_OWORD *)((char *)&v94[6] + 2) = 0LL;
    v81 = 0;
    *(_OWORD *)((char *)&v94[8] + 2) = 0LL;
    *(_OWORD *)((char *)&v94[10] + 2) = 0LL;
    *(_OWORD *)((char *)&v94[12] + 2) = 0LL;
    *(_OWORD *)a[0].sa_data = 0LL;
    *(_OWORD *)a[1].sa_data = 0LL;
    *(_OWORD *)a[2].sa_data = 0LL;
    *(_OWORD *)a[3].sa_data = 0LL;
    *(_OWORD *)a[4].sa_data = 0LL;
    *(_OWORD *)a[5].sa_data = 0LL;
    *(_OWORD *)a[6].sa_data = 0LL;
    memset(v112, 0, sizeof(v112));
    v104 = 0LL;
    v105 = 0LL;
    v106 = 0LL;
    v107 = 0LL;
    v108 = 0LL;
    v109 = 0LL;
    v110 = 0LL;
    v111 = 0LL;
    *(_OWORD *)Address = 0LL;
    v97 = 0LL;
    v98 = 0LL;
    v99 = 0LL;
    v100 = 0LL;
    v101 = 0LL;
    v102 = 0LL;
    v72 = *(_WORD *)(v25 + 28);
    if ( v72 == 23 )
    {
      v59 = *(_OWORD *)v80;
      v95 = 23LL;
      v60 = scopeid_unspecified.0;
      LODWORD(v97) = scopeid_unspecified;
      *(_OWORD *)Address = v59;
      Ipv6AddressScope(Address);
      if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)Address) || v61 == 14 )
      {
        v60 = 0;
        LODWORD(v97) = 0;
      }
      if ( *(unsigned int *)&v60 >> 28 == v61 )
      {
        LODWORD(v97) = *(_DWORD *)&v60 & 0xFFFFFFF;
      }
    }
    else
    {
      HIDWORD(v95) = *(_DWORD *)v80;
      *(_QWORD *)Address = 0LL;
      LODWORD(v95) = 2;
    }
    memset(v92, 0, 0x48uLL);
    v26 = *(_QWORD **)(a5 + 56);
    v27 = 0LL;
    v74 = 0;
    v86 = *(_QWORD *)(*v26 + 40LL);
    v28 = *(_WORD *)(v86 + 28);
    LOWORD(v71) = v28;
    if ( v28 == 2 )
    {
      v29 = *(_BYTE *)(a5 + 28);
      v68[0] = 0;
      v67 = 0;
      v80 = 0LL;
      v82 = 0LL;
      v83 = 0LL;
      v70[0] = 0;
      if ( v29 >= 0 )
      {
        v39 = -1073741275;
      }
      else
      {
        if ( (v29 & 1) == 0 && (v30 = *(_QWORD *)(a5 + 160)) != 0 )
        {
          v31 = *(_QWORD *)(*(_QWORD *)(v30 + 16) + 16LL);
        }
        else
        {
          v31 = v26[2];
        }
        PtGetKey(a5, (__int64)&v80, (__int64)v70);
        v32 = *(__int64 (__fastcall **)(__int64, unsigned __int16, char **, char *, char **, char *))(v86 + 192);
        if ( (char *)v32 == (char *)Ipv4pParseRouteKey )
        {
          v33 = v80;
          v34 = v70[0];
          v82 = v80;
          if ( v70[0] > 0x20u )
          {
            v34 = 32;
          }
          v35 = LOBYTE(v70[0]) - 32;
          v36 = v80 + 4;
          v68[0] = v34;
          if ( v70[0] <= 0x20u )
          {
            v35 = 0;
          }
          v83 = v80 + 4;
          v67 = v35;
        }
        else
        {
          if ( (char *)v32 == (char *)Ipv6pParseRouteKey )
          {
            Ipv6pParseRouteKey((__int64)v80, v70[0], &v82, v68, &v83, &v67);
          }
          else
          {
            v32((__int64)v80, v70[0], &v82, v68, &v83, &v67);
          }
          v36 = v83;
          v33 = v82;
          v35 = v67;
          v34 = v68[0];
        }
        if ( (int *)v86 == &Ipv4Global )
        {
          HIDWORD(v92[0]) = *v33;
          HIDWORD(v92[1]) = *v36;
          v37 = *(_QWORD *)(a5 + 56);
          LOBYTE(v92[1]) = v34;
          v28 = v71;
          v92[4] = v31;
          v38 = *(_QWORD *)(v37 + 16);
          LODWORD(v37) = *(_DWORD *)(a5 + 192);
          v24 = scopeid_unspecified.0;
          v92[3] = v38;
          v39 = 0;
          LOBYTE(v92[2]) = v35;
          LODWORD(v92[5]) = v37;
        }
        else
        {
          v56 = *(_OWORD *)v33;
          v57 = *(_QWORD *)(a5 + 56);
          BYTE4(v92[2]) = v34;
          v28 = v71;
          *(_OWORD *)((char *)v92 + 4) = v56;
          v58 = *(_OWORD *)v36;
          v92[5] = *(_QWORD *)(v57 + 16);
          v39 = 0;
          v92[6] = v31;
          v24 = scopeid_unspecified.0;
          *(_OWORD *)((char *)&v92[2] + 6) = v58;
          BYTE6(v92[4]) = v35;
          *(_OWORD *)&v92[7] = *(_OWORD *)(a5 + 192);
        }
      }
      v40 = v92;
      if ( v39 < 0 )
      {
        v40 = 0LL;
      }
      if ( v40 )
      {
        v41 = *((unsigned __int8 *)v40 + 8);
        v42 = v40 + 5;
        v74 = v41;
        v27 = (__int128 *)((char *)v40 + 4);
        if ( v40 != (_QWORD *)-40LL )
        {
LABEL_35:
          v74 = v41;
          v69 = sockaddr_size[v28];
          if ( v28 != 23 )
          {
            v43 = sockaddr_size[0];
LABEL_37:
            *(_DWORD *)&a[0].sa_data[2] = *v42;
            *(_QWORD *)&a[0].sa_data[6] = 0LL;
            *(_DWORD *)&a[0].sa_family = 2;
            goto LABEL_38;
          }
          v62 = *(_OWORD *)v42;
          *(_QWORD *)&a[0].sa_family = 23LL;
          *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)&a[1].sa_data[6] = v24;
          *(_OWORD *)&a[0].sa_data[6] = v62;
          IN6_UNCANONICALIZE_SCOPE_ID((const IN6_ADDR *)&a[0].sa_data[6], (SCOPE_ID *)&a[1].sa_data[6]);
          v24 = scopeid_unspecified.0;
LABEL_77:
          v43 = sockaddr_size[0];
LABEL_38:
          if ( !v27 )
          {
            v71 = 0;
            memset(v94, 0, sizeof(v94));
            goto LABEL_42;
          }
          v44 = (unsigned __int16)v71;
          if ( (unsigned __int16)v71 >= 0x23u )
          {
            v71 = v43;
          }
          else
          {
            v71 = sockaddr_size[(unsigned __int16)v71];
            if ( v44 == 23 )
            {
              v63 = *v27;
              v94[0] = 23LL;
              LODWORD(v94[3]) = v24;
              *(_OWORD *)&v94[1] = v63;
              IN6_UNCANONICALIZE_SCOPE_ID((const IN6_ADDR *)&v94[1], (SCOPE_ID *)&v94[3]);
              v24 = scopeid_unspecified.0;
              goto LABEL_42;
            }
          }
          HIDWORD(v94[0]) = *(_DWORD *)v27;
          v94[1] = 0LL;
          LODWORD(v94[0]) = 2;
LABEL_42:
          v45 = v90;
          if ( v90 )
          {
            IppGetAddressesFromRoute(v90, 0LL, &v77, (__int64)v112, &v81, (PSOCKADDR_IN6)&v104, &v78);
            v24 = scopeid_unspecified.0;
          }
          if ( a4 )
          {
            v69 = SOCKADDR_SIZE(v72);
            Hop = IppAddressFromNextHop(a4);
            INETADDR_SETSOCKADDR(v72, a, Hop, (SCOPE_ID)v24, 0);
            v24 = scopeid_unspecified.0;
          }
          if ( v91 )
          {
            v81 = SOCKADDR_SIZE(v72);
            v48 = IppAddressFromNextHop(v47);
            INETADDR_SETSOCKADDR(v72, &v104, v48, (SCOPE_ID)v24, 0);
          }
          if ( (unk_1402339C5 & 0x20) != 0 )
          {
            if ( v45 )
            {
              v18 = *(_DWORD *)(v45 + 124);
            }
            v49 = SOCKADDR_SIZE(v72);
            McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer(
              v51,
              v50,
              v49,
              *(_DWORD *)v85,
              v49,
              (__int64)&v95,
              v74,
              v71,
              (__int64)v94,
              v69,
              (__int64)a,
              *(_DWORD *)(v50 + 8),
              *(_DWORD *)(v50 + 400),
              *(_DWORD *)(a5 + 124),
              v78,
              (int)v77,
              (__int64)v112,
              v81,
              (__int64)&v104,
              v53,
              v52,
              v18,
              v73);
          }
          v13 = v87;
LABEL_53:
          v54 = (volatile signed __int64 *)*a8;
          if ( *a8 )
          {
            if ( *(_DWORD *)v54 == 1634496585 )
            {
              IppDereferenceLocalAddress((__int64)v54);
            }
            else if ( *(_DWORD *)v54 == 1701736521 )
            {
              IppDereferenceNeighbor(v54);
            }
          }
          v14 = v84;
          v16 = v79;
          goto LABEL_55;
        }
      }
    }
    else
    {
      v24 = scopeid_unspecified.0;
      if ( (int)IppGetRouteKeyUnderLock(a5, (__int64)v92) >= 0 )
      {
        v28 = v71;
        v27 = (__int128 *)((char *)v92 + 4);
        v41 = BYTE4(v92[2]);
        v42 = &v92[7];
        v74 = BYTE4(v92[2]);
        if ( (unsigned __int16)v71 >= 0x23u )
        {
          v43 = sockaddr_size[0];
          v69 = sockaddr_size[0];
          goto LABEL_37;
        }
        goto LABEL_35;
      }
    }
    v69 = 0;
    memset(a, 0, sizeof(a));
    goto LABEL_77;
  }
  if ( v20 == 1 && !*v17 && (int)IppCompareRoutes(a5, 2, 0, *a9, *v16, 0, 0LL) > v23 )
  {
    *v77 = 1;
  }
  if ( v67 )
  {
    v65 = v73;
    if ( !v23 )
    {
      v65 = 5;
    }
    IppLogRouteSelectionEvent(v85, v80, *a9, a5, *a8, a4, v65);
  }
}
