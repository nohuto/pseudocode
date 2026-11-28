/*
 * XREFs of IppCompareAndUpdateNextHop @ 0x140010670
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x14000D9B0 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppGetAddressesFromRoute @ 0x140010250 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer @ 0x1400111B8 (McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer.c)
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     IppAddressFromNextHop @ 0x140011590 (IppAddressFromNextHop.c)
 *     IppIsRouteDead @ 0x1400115D0 (IppIsRouteDead.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     Ipv6AddressScope @ 0x140054D70 (Ipv6AddressScope.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x140076E50 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IppCompareRoutes @ 0x140078DC0 (IppCompareRoutes.c)
 *     IppGetRouteKeyUnderLock @ 0x1400791E0 (IppGetRouteKeyUnderLock.c)
 *     Ipv6pParseRouteKey @ 0x1400793B0 (Ipv6pParseRouteKey.c)
 *     IppLogRouteSelectionEvent @ 0x140114390 (IppLogRouteSelectionEvent.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppCompareAndUpdateNextHop(
        __int64 a1,
        IN6_ADDR *a2,
        char a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        __int64 *a8,
        _QWORD *a9,
        unsigned int *a10,
        unsigned int *a11,
        _BYTE *a12)
{
  _QWORD *v13; // rbx
  unsigned int *v14; // r9
  bool v15; // zf
  unsigned int *v16; // r8
  _BYTE *v17; // rdx
  int v18; // esi
  __int64 v19; // rdi
  __int64 result; // rax
  unsigned int v21; // ecx
  unsigned int v22; // edx
  int v23; // edi
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v24; // ebx
  __int64 v25; // rax
  __int64 v26; // r8
  _QWORD *v27; // rcx
  __int128 *v28; // rdi
  unsigned __int16 v29; // dx
  char v30; // al
  __int64 v31; // rbx
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(int, int, int, int, __int64, __int64); // rax
  IN6_ADDR *v34; // r9
  char v35; // dl
  char v36; // r8
  USHORT *v37; // r10
  __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // ecx
  _QWORD *v41; // rax
  int v42; // r8d
  _DWORD *v43; // rcx
  UCHAR v44; // dl
  int v45; // ecx
  __int64 v46; // rdi
  int Hop; // eax
  __int64 v48; // rdx
  int v49; // eax
  UCHAR v50; // al
  __int64 v51; // rdx
  int v52; // ecx
  char v53; // r9
  char v54; // r10
  _DWORD *v55; // rcx
  signed __int64 v56; // r13
  IN6_ADDR v57; // xmm0
  __int64 v58; // rax
  __int128 v59; // xmm0
  IN6_ADDR v60; // xmm0
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v61; // edi
  int v62; // edx
  __int128 v63; // xmm0
  __int128 v64; // xmm0
  __int64 v65; // rcx
  int v66; // eax
  int v67; // ecx
  char v68; // [rsp+C0h] [rbp-80h] BYREF
  _BYTE v69[3]; // [rsp+C1h] [rbp-7Fh] BYREF
  int v70; // [rsp+C4h] [rbp-7Ch]
  unsigned __int16 v71[2]; // [rsp+C8h] [rbp-78h] BYREF
  int v72; // [rsp+CCh] [rbp-74h]
  ADDRESS_FAMILY v73; // [rsp+D0h] [rbp-70h]
  int v74; // [rsp+D4h] [rbp-6Ch]
  int v75; // [rsp+D8h] [rbp-68h]
  unsigned __int16 v76; // [rsp+DCh] [rbp-64h] BYREF
  unsigned __int16 v77; // [rsp+E0h] [rbp-60h] BYREF
  _BYTE *v78; // [rsp+E8h] [rbp-58h] BYREF
  unsigned int v79; // [rsp+F0h] [rbp-50h] BYREF
  unsigned int *v80; // [rsp+F8h] [rbp-48h]
  IN6_ADDR *v81; // [rsp+100h] [rbp-40h] BYREF
  int v82; // [rsp+108h] [rbp-38h] BYREF
  IN6_ADDR *v83; // [rsp+110h] [rbp-30h] BYREF
  USHORT *v84; // [rsp+118h] [rbp-28h] BYREF
  unsigned int *v85; // [rsp+120h] [rbp-20h]
  __int64 v86; // [rsp+128h] [rbp-18h]
  __int64 v87; // [rsp+130h] [rbp-10h]
  _QWORD *v88; // [rsp+138h] [rbp-8h]
  __int64 v89; // [rsp+140h] [rbp+0h] BYREF
  __int64 v90; // [rsp+148h] [rbp+8h] BYREF
  __int64 v91; // [rsp+150h] [rbp+10h]
  __int64 v92; // [rsp+158h] [rbp+18h]
  _QWORD v93[10]; // [rsp+160h] [rbp+20h] BYREF
  _QWORD v94[16]; // [rsp+1B0h] [rbp+70h] BYREF
  _QWORD v95[16]; // [rsp+230h] [rbp+F0h] BYREF
  __int64 v96; // [rsp+2B0h] [rbp+170h] BYREF
  IN6_ADDR a; // [rsp+2B8h] [rbp+178h] BYREF
  __int128 v98; // [rsp+2C8h] [rbp+188h]
  __int128 v99; // [rsp+2D8h] [rbp+198h]
  __int128 v100; // [rsp+2E8h] [rbp+1A8h]
  __int128 v101; // [rsp+2F8h] [rbp+1B8h]
  __int128 v102; // [rsp+308h] [rbp+1C8h]
  __int128 v103; // [rsp+318h] [rbp+1D8h]
  __int64 v104; // [rsp+328h] [rbp+1E8h]
  _OWORD v105[8]; // [rsp+330h] [rbp+1F0h] BYREF
  _OWORD v106[8]; // [rsp+3B0h] [rbp+270h] BYREF

  v13 = a9;
  v14 = a11;
  v15 = *a8 == 0;
  v68 = a3;
  v16 = a10;
  v81 = a2;
  v17 = a12;
  v86 = a1;
  v88 = a9;
  v80 = a10;
  v85 = a11;
  v78 = a12;
  if ( v15 )
  {
LABEL_55:
    if ( *(_DWORD *)a4 == 1634496585 )
    {
      v65 = *(_QWORD *)(a4 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v65
                                        + (unsigned int)(*(_DWORD *)(v65 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v65 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v65 + 24), 2uLL);
    }
    else if ( *(_DWORD *)a4 == 1701736521 )
    {
      v56 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a4 + 96), 2uLL) + 2;
      if ( v56 - 2 < 1 )
        __fastfail(0xEu);
      if ( (v56 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v56 & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a4 + 8) + 316LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 344LL) + 88LL));
      }
    }
    *a8 = a4;
    *v13 = a5;
    *v16 = a6;
    result = a7;
    *v14 = a7;
    return result;
  }
  LOBYTE(v18) = 0;
  v19 = *a9;
  v79 = *a11;
  result = a6;
  v89 = 0LL;
  v90 = 0LL;
  v76 = 0;
  v77 = 0;
  v74 = 0;
  if ( (int)a6 > (int)*a10 )
  {
    v23 = 1;
  }
  else
  {
    if ( (int)a6 >= (int)*a10 )
    {
      PtGetKey(a5, &v89, &v76);
      PtGetKey(v19, &v90, &v77);
      if ( v76 > v77 )
      {
        v23 = 1;
      }
      else
      {
        if ( v76 >= v77 )
        {
          v69[0] = IppIsRouteDead(a5);
          if ( v69[0] != (unsigned __int8)IppIsRouteDead(v19) )
          {
            v74 = 6;
            v67 = 1;
            if ( v69[0] )
              v67 = -1;
            v23 = v67;
            goto LABEL_10;
          }
          v21 = *(_DWORD *)(a5 + 124) + *(_DWORD *)(*(_QWORD *)(a5 + 56) + 400LL);
          v22 = *(_DWORD *)(v19 + 124) + *(_DWORD *)(*(_QWORD *)(v19 + 56) + 400LL);
          if ( v21 >= v22 )
          {
            if ( v21 <= v22 )
            {
              if ( a7 > v79 )
              {
                v23 = 1;
              }
              else
              {
                if ( a7 >= v79 )
                {
                  v23 = 0;
                  goto LABEL_10;
                }
                v23 = -1;
              }
              v74 = 4;
              goto LABEL_10;
            }
            v23 = -1;
          }
          else
          {
            v70 = 1;
            v23 = 1;
          }
          v74 = 3;
LABEL_10:
          v16 = v80;
          result = a6;
          v17 = v78;
          goto LABEL_11;
        }
        v23 = -1;
      }
      v74 = 2;
      goto LABEL_10;
    }
    v23 = -1;
  }
  v74 = 1;
LABEL_11:
  if ( v23 > 0 )
  {
    if ( *a8 && !*v17 && *v16 == 1 && (int)IppCompareRoutes(a5, result, 0, *a9, 2, 0, 0LL) < v23 )
      *v78 = 1;
    if ( !v68 )
      goto LABEL_53;
    v92 = *a8;
    v24 = scopeid_unspecified.0;
    v91 = *a9;
    *(_QWORD *)((char *)&v95[14] + 2) = 0LL;
    *(_DWORD *)((char *)&v95[15] + 2) = 0;
    HIWORD(v95[15]) = 0;
    *(_QWORD *)((char *)&v94[14] + 2) = 0LL;
    *(_DWORD *)((char *)&v94[15] + 2) = 0;
    HIWORD(v94[15]) = 0;
    v104 = 0LL;
    *(_OWORD *)((char *)v95 + 2) = 0LL;
    v79 = 0;
    *(_OWORD *)((char *)&v95[2] + 2) = 0LL;
    v25 = *(_QWORD *)(v86 + 40);
    *(_OWORD *)((char *)&v95[4] + 2) = 0LL;
    LODWORD(v78) = 0;
    *(_OWORD *)((char *)&v95[6] + 2) = 0LL;
    v82 = 0;
    *(_OWORD *)((char *)&v95[8] + 2) = 0LL;
    *(_OWORD *)((char *)&v95[10] + 2) = 0LL;
    *(_OWORD *)((char *)&v95[12] + 2) = 0LL;
    *(_OWORD *)((char *)v94 + 2) = 0LL;
    *(_OWORD *)((char *)&v94[2] + 2) = 0LL;
    *(_OWORD *)((char *)&v94[4] + 2) = 0LL;
    *(_OWORD *)((char *)&v94[6] + 2) = 0LL;
    *(_OWORD *)((char *)&v94[8] + 2) = 0LL;
    *(_OWORD *)((char *)&v94[10] + 2) = 0LL;
    *(_OWORD *)((char *)&v94[12] + 2) = 0LL;
    memset(v106, 0, sizeof(v106));
    memset(v105, 0, sizeof(v105));
    a = 0LL;
    v98 = 0LL;
    v99 = 0LL;
    v100 = 0LL;
    v101 = 0LL;
    v102 = 0LL;
    v103 = 0LL;
    v73 = *(_WORD *)(v25 + 28);
    if ( v73 == 23 )
    {
      v60 = *v81;
      v96 = 23LL;
      v61 = scopeid_unspecified.0;
      LODWORD(v98) = scopeid_unspecified;
      a = v60;
      Ipv6AddressScope(&a, v81);
      if ( IN6_IS_ADDR_LOOPBACK(&a) || v62 == 14 )
      {
        v61 = 0;
        LODWORD(v98) = 0;
      }
      if ( *(unsigned int *)&v61 >> 28 == v62 )
        LODWORD(v98) = *(_DWORD *)&v61 & 0xFFFFFFF;
    }
    else
    {
      HIDWORD(v96) = *(_DWORD *)v81->u.Byte;
      *(_QWORD *)a.u.Byte = 0LL;
      LODWORD(v96) = 2;
    }
    memset(v93, 0, 0x48uLL);
    v27 = *(_QWORD **)(a5 + 56);
    v28 = 0LL;
    v75 = 0;
    v87 = *(_QWORD *)(*v27 + 40LL);
    v29 = *(_WORD *)(v87 + 28);
    LOWORD(v72) = v29;
    if ( v29 == 2 )
    {
      v30 = *(_BYTE *)(a5 + 28);
      v69[0] = 0;
      v68 = 0;
      v81 = 0LL;
      v83 = 0LL;
      v84 = 0LL;
      v71[0] = 0;
      if ( v30 >= 0 )
      {
        v40 = -1073741275;
      }
      else
      {
        if ( (v30 & 1) == 0 && (v31 = *(_QWORD *)(a5 + 160)) != 0 )
          v32 = *(_QWORD *)(*(_QWORD *)(v31 + 16) + 16LL);
        else
          v32 = v27[2];
        PtGetKey(a5, &v81, v71);
        v33 = *(__int64 (__fastcall **)(int, int, int, int, __int64, __int64))(v87 + 192);
        if ( v33 == Ipv4pParseRouteKey )
        {
          v34 = v81;
          v35 = v71[0];
          v83 = v81;
          if ( v71[0] > 0x20u )
            v35 = 32;
          v36 = LOBYTE(v71[0]) - 32;
          v37 = &v81->u.Word[2];
          v69[0] = v35;
          if ( v71[0] <= 0x20u )
            v36 = 0;
          v84 = &v81->u.Word[2];
          v68 = v36;
        }
        else
        {
          if ( v33 == Ipv6pParseRouteKey )
            Ipv6pParseRouteKey((_DWORD)v81, v71[0], (unsigned int)&v83, (unsigned int)v69, (__int64)&v84, (__int64)&v68);
          else
            v33((int)v81, v71[0], (int)&v83, (int)v69, (__int64)&v84, (__int64)&v68);
          v37 = v84;
          v34 = v83;
          v36 = v68;
          v35 = v69[0];
        }
        if ( (int *)v87 == &Ipv4Global )
        {
          HIDWORD(v93[0]) = *(_DWORD *)v34->u.Byte;
          HIDWORD(v93[1]) = *(_DWORD *)v37;
          v38 = *(_QWORD *)(a5 + 56);
          LOBYTE(v93[1]) = v35;
          v29 = v72;
          v93[4] = v32;
          v39 = *(_QWORD *)(v38 + 16);
          LODWORD(v38) = *(_DWORD *)(a5 + 192);
          v24 = scopeid_unspecified.0;
          v93[3] = v39;
          v40 = 0;
          LOBYTE(v93[2]) = v36;
          LODWORD(v93[5]) = v38;
        }
        else
        {
          v57 = *v34;
          v58 = *(_QWORD *)(a5 + 56);
          BYTE4(v93[2]) = v35;
          v29 = v72;
          *(IN6_ADDR *)((char *)v93 + 4) = v57;
          v59 = *(_OWORD *)v37;
          v93[5] = *(_QWORD *)(v58 + 16);
          v40 = 0;
          v93[6] = v32;
          v24 = scopeid_unspecified.0;
          *(_OWORD *)((char *)&v93[2] + 6) = v59;
          BYTE6(v93[4]) = v36;
          *(_OWORD *)&v93[7] = *(_OWORD *)(a5 + 192);
        }
      }
      v41 = v93;
      if ( v40 < 0 )
        v41 = 0LL;
      if ( v41 )
      {
        v42 = *((unsigned __int8 *)v41 + 8);
        v43 = v41 + 5;
        v75 = v42;
        v28 = (__int128 *)((char *)v41 + 4);
        if ( v41 != (_QWORD *)-40LL )
        {
LABEL_35:
          v75 = v42;
          v70 = sockaddr_size[v29];
          if ( v29 != 23 )
          {
            v44 = sockaddr_size[0];
LABEL_37:
            HIDWORD(v94[0]) = *v43;
            v94[1] = 0LL;
            LODWORD(v94[0]) = 2;
            goto LABEL_38;
          }
          v63 = *(_OWORD *)v43;
          v94[0] = 23LL;
          LODWORD(v94[3]) = v24;
          *(_OWORD *)&v94[1] = v63;
          IN6_UNCANONICALIZE_SCOPE_ID(&v94[1], &v94[3]);
          v24 = scopeid_unspecified.0;
LABEL_77:
          v44 = sockaddr_size[0];
LABEL_38:
          if ( !v28 )
          {
            v72 = 0;
            memset(v95, 0, sizeof(v95));
            goto LABEL_42;
          }
          v45 = (unsigned __int16)v72;
          if ( (unsigned __int16)v72 >= 0x23u )
          {
            v72 = v44;
          }
          else
          {
            v72 = sockaddr_size[(unsigned __int16)v72];
            if ( v45 == 23 )
            {
              v64 = *v28;
              v95[0] = 23LL;
              LODWORD(v95[3]) = v24;
              *(_OWORD *)&v95[1] = v64;
              IN6_UNCANONICALIZE_SCOPE_ID(&v95[1], &v95[3]);
              v24 = scopeid_unspecified.0;
              goto LABEL_42;
            }
          }
          HIDWORD(v95[0]) = *(_DWORD *)v28;
          v95[1] = 0LL;
          LODWORD(v95[0]) = 2;
LABEL_42:
          v46 = v91;
          if ( v91 )
          {
            IppGetAddressesFromRoute(v91, 0LL, &v78, v106, &v82, v105, &v79);
            v24 = scopeid_unspecified.0;
          }
          if ( a4 )
          {
            v70 = SOCKADDR_SIZE(v73);
            Hop = IppAddressFromNextHop(a4);
            ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
              v73,
              (unsigned int)v94,
              Hop,
              v24,
              0);
            v24 = scopeid_unspecified.0;
          }
          if ( v92 )
          {
            v82 = SOCKADDR_SIZE(v73);
            v49 = IppAddressFromNextHop(v48);
            ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
              v73,
              (unsigned int)v105,
              v49,
              v24,
              0);
          }
          if ( (byte_1402339C5 & 0x20) != 0 )
          {
            if ( v46 )
              v18 = *(_DWORD *)(v46 + 124);
            v50 = SOCKADDR_SIZE(v73);
            McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer(
              v52,
              v51,
              v50,
              *(_DWORD *)v86,
              v50,
              (__int64)&v96,
              v75,
              v72,
              (__int64)v95,
              v70,
              (__int64)v94,
              *(_DWORD *)(v51 + 8),
              *(_DWORD *)(v51 + 400),
              *(_DWORD *)(a5 + 124),
              v79,
              (_DWORD)v78,
              (__int64)v106,
              v82,
              (__int64)v105,
              v54,
              v53,
              v18,
              v74);
          }
          v13 = v88;
LABEL_53:
          v55 = (_DWORD *)*a8;
          if ( *a8 )
          {
            if ( *v55 == 1634496585 )
            {
              IppDereferenceLocalAddress(v55);
            }
            else if ( *v55 == 1701736521 )
            {
              IppDereferenceNeighbor(v55);
            }
          }
          v14 = v85;
          v16 = v80;
          goto LABEL_55;
        }
      }
    }
    else
    {
      v24 = scopeid_unspecified.0;
      if ( (int)IppGetRouteKeyUnderLock(a5, v93, v26) >= 0 )
      {
        v29 = v72;
        v28 = (__int128 *)((char *)v93 + 4);
        v42 = BYTE4(v93[2]);
        v43 = &v93[7];
        v75 = BYTE4(v93[2]);
        if ( (unsigned __int16)v72 >= 0x23u )
        {
          v44 = sockaddr_size[0];
          v70 = sockaddr_size[0];
          goto LABEL_37;
        }
        goto LABEL_35;
      }
    }
    v70 = 0;
    memset(v94, 0, sizeof(v94));
    goto LABEL_77;
  }
  if ( (_DWORD)result == 1 && !*v17 )
  {
    result = IppCompareRoutes(a5, 2, 0, *a9, *v16, 0, 0LL);
    if ( (int)result > v23 )
    {
      result = (__int64)v78;
      *v78 = 1;
    }
  }
  if ( v68 )
  {
    v66 = v74;
    if ( !v23 )
      v66 = 5;
    return IppLogRouteSelectionEvent(v86, (_DWORD)v81, *a9, a5, *a8, a4, v66);
  }
  return result;
}
