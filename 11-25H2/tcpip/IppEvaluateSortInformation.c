/*
 * XREFs of IppEvaluateSortInformation @ 0x1400187F0
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x140001A90 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x14000D9B0 (IN6_IS_ADDR_LOOPBACK.c)
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x140017D30 (IppFindOrCreatePath.c)
 *     IN4_IS_ADDR_BROADCAST @ 0x1400183E0 (IN4_IS_ADDR_BROADCAST.c)
 *     IN4_IS_ADDR_MULTICAST @ 0x1400183F0 (IN4_IS_ADDR_MULTICAST.c)
 *     Ipv4UnicastAddressScope @ 0x140018410 (Ipv4UnicastAddressScope.c)
 *     IN4_IS_ADDR_UNSPECIFIED @ 0x140018450 (IN4_IS_ADDR_UNSPECIFIED.c)
 *     IppFindWolContext @ 0x140021A90 (IppFindWolContext.c)
 *     IppGetRouteFromPath @ 0x140021C20 (IppGetRouteFromPath.c)
 *     IppProcessInternetConnectivityFlags @ 0x140021D3C (IppProcessInternetConnectivityFlags.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     PplFreeToLookasideListProcessor @ 0x14002B7D0 (PplFreeToLookasideListProcessor.c)
 *     IppFindInterfaceByIndex @ 0x140049380 (IppFindInterfaceByIndex.c)
 *     Ipv6AddressScope @ 0x140054DF0 (Ipv6AddressScope.c)
 *     NdisGetCurrentThreadCompartmentId @ 0x140093390 (NdisGetCurrentThreadCompartmentId.c)
 *     IppCleanupPathForReuse @ 0x1400DD32C (IppCleanupPathForReuse.c)
 *     Ipv4MulticastAddressScope @ 0x1400F3CE0 (Ipv4MulticastAddressScope.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

void __fastcall IppEvaluateSortInformation(
        int *a1,
        __int64 *a2,
        IN_ADDR *a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 a7)
{
  char *v10; // rbx
  KIRQL v11; // di
  char *v12; // r10
  __int64 v13; // r11
  unsigned int v14; // edx
  IN_ADDR *v15; // r8
  char *v16; // r9
  UCHAR s_b1; // cl
  char v18; // al
  unsigned __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // r12
  IN_ADDR *v22; // r15
  SCOPE_LEVEL (__stdcall *v23)(const UCHAR *); // rax
  char v24; // al
  _BYTE *v25; // rbx
  unsigned int S_addr; // edi
  __int64 v27; // r13
  _DWORD *InterfaceByIndex; // rsi
  __int64 (__fastcall *v29)(IN_ADDR *); // rax
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  __int64 (__fastcall *v33)(IN_ADDR *); // rax
  int Path; // ebx
  struct in_addr::$4F64C6817212FE4AF89030399F21EE2D::$B9D7529FFD1842B2B059BD2E926FB2C5 *v35; // r15
  __int64 v36; // r14
  __int64 v37; // rcx
  __m128i *v38; // rax
  unsigned int v39; // edi
  __m128i v40; // xmm1
  __m128i *v41; // rcx
  int v42; // eax
  unsigned __int64 v43; // rcx
  bool v44; // zf
  char **v45; // rdx
  char *v46; // rcx
  char v47; // r8
  int v48; // edx
  unsigned int v49; // ebx
  __int64 v50; // r13
  unsigned int v51; // esi
  _DWORD *v52; // rdx
  __int64 v53; // xmm1_8
  __int64 v54; // rcx
  __int64 v55; // rax
  char v56; // r12
  unsigned int j; // r8d
  int v58; // ecx
  int v59; // edx
  char v60; // r9
  unsigned __int8 v61; // al
  _BYTE *v62; // rsi
  unsigned int v63; // ecx
  char *v64; // rbx
  KIRQL v65; // di
  char *v66; // r10
  __int64 v67; // r11
  unsigned int v68; // eax
  char *v69; // r8
  char *v70; // r9
  char v71; // dl
  char v72; // cl
  unsigned __int64 v73; // rbx
  unsigned __int64 v74; // rbx
  char v75; // dl
  char v76; // dl
  __int64 v77; // rsi
  KIRQL v78; // al
  unsigned int LockArray_high; // r14d
  KIRQL v80; // r15
  volatile signed __int32 *v81; // rbx
  __int64 v82; // rdi
  signed __int64 v83; // r13
  _BYTE *v84; // r15
  __int64 *v85; // rsi
  char v86; // r12
  __int64 v87; // rdx
  __int64 v88; // rax
  signed __int64 v89; // rcx
  bool v90; // cc
  signed __int64 v91; // rcx
  __int64 v92; // rbx
  KIRQL v93; // r14
  __int64 WolContext; // rax
  __int64 v95; // rax
  int v96; // eax
  int v97; // eax
  __int64 v98; // rcx
  __int64 RouteFromPath; // rax
  volatile signed __int64 *v100; // rbx
  __int64 v101; // rdi
  __int64 v102; // rbx
  int CurrentThreadCompartmentId; // ebx
  KIRQL v104; // di
  _QWORD **v105; // rdx
  _QWORD *i; // rcx
  IN_ADDR a; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v108; // [rsp+38h] [rbp-C8h]
  IN_ADDR v109; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v110; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int *v111; // [rsp+50h] [rbp-B0h]
  int v112; // [rsp+58h] [rbp-A8h]
  struct in_addr::$4F64C6817212FE4AF89030399F21EE2D::$B9D7529FFD1842B2B059BD2E926FB2C5 *v113; // [rsp+60h] [rbp-A0h]
  __int64 v114; // [rsp+68h] [rbp-98h]
  unsigned int *v115; // [rsp+70h] [rbp-90h]
  unsigned __int64 v116; // [rsp+78h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v118; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v119; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE Buf2[24]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v121; // [rsp+E0h] [rbp-20h]
  __m128i v122; // [rsp+E8h] [rbp-18h] BYREF
  _OWORD v123[2]; // [rsp+F8h] [rbp-8h] BYREF

  v111 = a5;
  v115 = a6;
  v121 = 0;
  v110 = 0LL;
  *(_WORD *)a7 = 0;
  v10 = 0LL;
  v114 = a4;
  v113 = (struct in_addr::$4F64C6817212FE4AF89030399F21EE2D::$B9D7529FFD1842B2B059BD2E926FB2C5 *)a3;
  v108 = a7;
  *(_QWORD *)Buf2 = 23LL;
  *(_OWORD *)&Buf2[8] = 0LL;
  v123[0] = 0LL;
  v11 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_14022FA68);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_14022FA68);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_14022FA68);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_14022FA70 )
    goto LABEL_13;
  v12 = (char *)Src;
  v13 = (unsigned int)dword_14022FA70;
  do
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = a3 + 2;
    v16 = v12;
    while ( v14 > 8 )
    {
      s_b1 = v15->S_un.S_un_b.s_b1;
      v15 = (IN_ADDR *)((char *)v15 + 1);
      v18 = *v16++;
      if ( s_b1 != v18 )
        goto LABEL_11;
      v14 -= 8;
    }
    if ( (!v14 || v15->S_un.S_un_b.s_b1 >> (8 - v14) == (unsigned __int8)*v16 >> (8 - v14))
      && (!v10 || *((_DWORD *)v10 + 4) < *((_DWORD *)v12 + 4)) )
    {
      v10 = v12;
    }
LABEL_11:
    v12 += 28;
    --v13;
  }
  while ( v13 );
  if ( !v10 )
LABEL_13:
    v10 = (char *)&NullPrefixPolicy;
  v19 = *(_QWORD *)(v10 + 20);
  _InterlockedDecrement(&dword_14022FA68);
  KeLowerIrql(v11);
  *(_DWORD *)(a7 + 8) = v19;
  v44 = a3[2].S_un.S_un_w.s_w1 == 0;
  v116 = HIDWORD(v19);
  if ( !v44
    || a3[2].S_un.S_un_w.s_w2
    || a3[3].S_un.S_un_w.s_w1
    || a3[3].S_un.S_un_w.s_w2
    || a3[4].S_un.S_un_w.s_w1
    || a3[4].S_un.S_un_w.s_w2 != 0xFFFF )
  {
    v21 = (__int64)a1;
    v22 = a3 + 2;
  }
  else
  {
    if ( !(_BYTE)Ipv4Global )
    {
      *(_BYTE *)a7 |= 1u;
      return;
    }
    v21 = *a2;
    if ( !*a2 )
    {
      CurrentThreadCompartmentId = *a1;
      if ( !*a1 )
        CurrentThreadCompartmentId = NdisGetCurrentThreadCompartmentId();
      v104 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel(&SpinLock);
      v105 = (_QWORD **)(qword_14021F740 + 16LL * (CurrentThreadCompartmentId & (unsigned int)(dword_14021F73C - 1)));
      for ( i = *v105; ; i = (_QWORD *)*i )
      {
        if ( i == v105 )
        {
          _InterlockedDecrement(&dword_14021F750);
          KeLowerIrql(v104);
          *a2 = 0LL;
          goto LABEL_234;
        }
        v21 = (__int64)(i - 6);
        if ( *((_DWORD *)i - 12) == CurrentThreadCompartmentId )
          break;
      }
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v21 + 32)) <= 1 )
        __fastfail(0xEu);
      _InterlockedDecrement(&dword_14021F750);
      KeLowerIrql(v104);
      *a2 = v21;
      if ( !v21 )
      {
        *(_BYTE *)v108 |= 1u;
        return;
      }
    }
    v22 = a3 + 5;
  }
  v23 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(*(_QWORD *)(v21 + 40) + 168LL);
  if ( v23 == Ipv4AddressScope )
  {
    a = (IN_ADDR)v22->S_un.S_addr;
    if ( IN4_IS_ADDR_BROADCAST(&a) )
    {
      v24 = 2;
    }
    else if ( IN4_IS_ADDR_MULTICAST(&a) )
    {
      v24 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    }
    else
    {
      v24 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
    }
  }
  else if ( (char *)v23 == (char *)Ipv6AddressScope )
  {
    v24 = Ipv6AddressScope(v22, v20);
  }
  else
  {
    v24 = ((__int64 (__fastcall *)(IN_ADDR *))v23)(v22);
  }
  v25 = (_BYTE *)v108;
  *(_BYTE *)(v108 + 12) = v24;
  S_addr = a3[6].S_un.S_addr;
  if ( (S_addr & 0xF0000000) == 0x10000000 )
  {
    InterfaceByIndex = (_DWORD *)IppFindInterfaceByIndex(v21, S_addr & 0xFFFFFFF);
    if ( !InterfaceByIndex )
    {
      *v25 |= 1u;
      return;
    }
    v27 = *(_QWORD *)(v21 + 40);
    S_addr = 0;
    v30 = (*(__int64 (__fastcall **)(IN_ADDR *))(v27 + 168))(v22);
    goto LABEL_23;
  }
  v27 = *(_QWORD *)(v21 + 40);
  InterfaceByIndex = 0LL;
  v29 = *(__int64 (__fastcall **)(IN_ADDR *))(v27 + 168);
  if ( !(S_addr >> 28) )
  {
    v30 = v29(v22);
LABEL_23:
    v31 = S_addr & 0xFFFFFFF | (v30 << 28);
    goto LABEL_24;
  }
  v31 = S_addr;
  if ( S_addr >> 28 != (unsigned int)v29(v22) )
  {
LABEL_234:
    *(_BYTE *)v108 |= 1u;
    return;
  }
LABEL_24:
  if ( (v31 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v31 & 0xFFFFFFF) == 0 )
    {
      v32 = *(_DWORD *)v21 ^ v31;
LABEL_27:
      v31 ^= v32 & 0xFFFFFFF;
      goto LABEL_28;
    }
    goto LABEL_238;
  }
  if ( *(_WORD *)(v27 + 28) == 23 )
  {
    if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v22) )
    {
LABEL_184:
      if ( (v31 & 0xFFFFFFF) == 0 )
      {
        v32 = *(_DWORD *)(v21 + 28) ^ v31;
        goto LABEL_27;
      }
LABEL_238:
      *(_BYTE *)v108 |= 1u;
      if ( InterfaceByIndex )
        IppDereferenceInterface(InterfaceByIndex);
      return;
    }
  }
  else if ( v22->S_un.S_un_b.s_b1 == 127 )
  {
    goto LABEL_184;
  }
LABEL_28:
  v33 = *(__int64 (__fastcall **)(IN_ADDR *))(*(_QWORD *)(v21 + 40) + 176LL);
  if ( (char *)v33 == (char *)Ipv4AddressType )
  {
    v109 = (IN_ADDR)v22->S_un.S_addr;
    if ( !IN4_IS_ADDR_MULTICAST(&v109) && !IN4_IS_ADDR_BROADCAST(&v109) && IN4_IS_ADDR_UNSPECIFIED(&v109) )
      goto LABEL_163;
  }
  else
  {
    if ( (char *)v33 == (char *)Ipv6AddressType )
      v97 = Ipv6AddressType((__int16 *)v22);
    else
      v97 = v33(v22);
    if ( !v97 )
      goto LABEL_163;
  }
  if ( !InterfaceByIndex )
    goto LABEL_33;
  v95 = v31 >> 28;
  if ( (unsigned int)v95 <= 1 )
  {
    v96 = InterfaceByIndex[2];
  }
  else if ( (unsigned int)v95 >= 0xE )
  {
    v96 = **(_DWORD **)InterfaceByIndex;
  }
  else
  {
    v96 = InterfaceByIndex[v95 + 192] & 0xFFFFFFF;
  }
  if ( (v31 & 0xFFFFFFF) != 0 )
  {
    if ( (v31 & 0xFFFFFFF) != v96 )
    {
LABEL_163:
      Path = -1073741305;
      goto LABEL_35;
    }
  }
  else
  {
    v31 ^= (v31 ^ v96) & 0xFFFFFFF;
  }
LABEL_33:
  Path = IppFindOrCreatePath(v21, (__int64)v22, v31, (__int64)InterfaceByIndex, 0LL, (__int64 *)&v110);
  if ( Path == -1073741275 )
    Path = -1073741252;
LABEL_35:
  if ( InterfaceByIndex )
    IppDereferenceInterface(InterfaceByIndex);
  if ( Path < 0 )
    goto LABEL_234;
  v35 = v113;
  v36 = *v110;
  if ( !v113[2].s_w1 && !v113[2].s_w2 && !v113[3].s_w1 && !v113[3].s_w2 && !v113[4].s_w1 && v113[4].s_w2 == 0xFFFF )
  {
    v45 = *(char ***)(v36 + 16);
    v46 = *v45;
    v39 = *((_DWORD *)v45 + 2);
    *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
    v121 = v39;
    v47 = *v46;
    *(_WORD *)&Buf2[21] = *(_WORD *)(v46 + 1);
    Buf2[23] = v46[3];
    Buf2[20] = v47;
    v112 = *(_DWORD *)&Buf2[20];
    if ( *(_DWORD *)&Buf2[20] != -1 )
    {
      if ( (Buf2[20] & 0xF0) == 0xE0 )
      {
        if ( (*(_DWORD *)&Buf2[20] & 0xFFFFFF) != 0xE0 )
        {
          if ( *(_WORD *)&Buf2[20] == 0xFFEF )
          {
            v48 = 4;
          }
          else
          {
            v48 = 14;
            if ( Buf2[20] == 0xEF )
              v48 = 5;
          }
          goto LABEL_75;
        }
      }
      else if ( v47 != 127 && *(_WORD *)&Buf2[20] != 0xFEA9 )
      {
        v48 = 14;
        goto LABEL_75;
      }
    }
    v48 = 2;
LABEL_75:
    if ( v48 == 14 || v47 == 127 )
    {
      v39 = 0;
      v121 = 0;
    }
    v44 = v39 >> 28 == v48;
    goto LABEL_78;
  }
  v37 = *(_QWORD *)(v36 + 16);
  v38 = *(__m128i **)v37;
  v39 = *(_DWORD *)(v37 + 8);
  v121 = v39;
  v40 = *v38;
  LOBYTE(v38) = _mm_cvtsi128_si32(*v38);
  *(__m128i *)&Buf2[8] = v40;
  if ( (_BYTE)v38 == 0xFF )
  {
    v43 = ((unsigned __int64)v40.m128i_i64[0] >> 8) & 0xF;
  }
  else
  {
    v122 = 0LL;
    if ( (((unsigned __int8)((unsigned __int8)v123 + 8) - 48) & 1) != 0 )
      v122 = v40;
    v41 = (__m128i *)&Buf2[8];
    if ( (((unsigned __int8)((unsigned __int8)v123 + 8) - 48) & 1) != 0 )
      v41 = &v122;
    if ( (v41->m128i_i8[0] != -2 || (v41->m128i_i8[1] & 0xC0) != 0x80)
      && (v41->m128i_i16[0]
       || v41->m128i_i16[1]
       || v41->m128i_i16[2]
       || v41->m128i_i16[3]
       || v41->m128i_i16[4]
       || v41->m128i_i16[5]
       || v41->m128i_i16[6]
       || v41->m128i_i16[7] != 256) )
    {
      if ( (unsigned __int8)v41->m128i_i16[0] == 0xFE && (HIBYTE(v41->m128i_i16[0]) & 0xC0) == 0xC0 )
        v42 = 5;
      else
        v42 = 14;
    }
    else
    {
      v42 = 2;
    }
    LODWORD(v43) = v42;
  }
  if ( !v40.m128i_i16[0]
    && !v40.m128i_i16[1]
    && !v40.m128i_i16[2]
    && !HIWORD(v40.m128i_i64[0])
    && !*(_WORD *)&Buf2[16]
    && __PAIR32__(*(unsigned __int16 *)&Buf2[18], 0) == *(unsigned __int16 *)&Buf2[20]
    && HIWORD(*(_QWORD *)&Buf2[16]) == 256
    || (_DWORD)v43 == 14 )
  {
    v39 = 0;
    v121 = 0;
  }
  v44 = v39 >> 28 == (_DWORD)v43;
LABEL_78:
  if ( v44 )
  {
    v39 &= 0xFFFFFFFu;
    v121 = v39;
  }
  v49 = 0;
  v50 = v114;
  v51 = *v111;
  while ( v49 < v51 )
  {
    if ( !memcmp((const void *)(v50 + 28LL * v49), Buf2, 0x1CuLL) )
      goto LABEL_85;
    ++v49;
  }
  v52 = v111;
  v53 = *(_QWORD *)&Buf2[16];
  v54 = 28LL * *v111;
  *(_OWORD *)(v54 + v50) = *(_OWORD *)Buf2;
  *(_QWORD *)(v54 + v50 + 16) = v53;
  *(_DWORD *)(v54 + v50 + 24) = v39;
  v49 = (*v52)++;
LABEL_85:
  *v115 = v49;
  v55 = *(_QWORD *)(v21 + 40);
  v56 = 0;
  if ( *(_BYTE *)(v55 + 19720) )
  {
    v62 = (_BYTE *)v108;
    *(_BYTE *)(v108 + 13) = 0;
  }
  else
  {
    for ( j = 0; ; ++j )
    {
      if ( j == 16 )
      {
        v61 = 0x80;
        goto LABEL_93;
      }
      v58 = *((unsigned __int8 *)&v35[2].s_w1 + j);
      v59 = (unsigned __int8)Buf2[j + 8];
      if ( (_BYTE)v58 != (_BYTE)v59 )
        break;
    }
    v60 = 0;
    if ( ((v59 ^ v58) & 0x80u) == 0 )
    {
      do
        ++v60;
      while ( (v58 & (1 << (7 - v60))) == ((1 << (7 - v60)) & v59) );
    }
    v61 = v60 + 8 * j;
LABEL_93:
    v62 = (_BYTE *)v108;
    *(_BYTE *)(v108 + 13) = v61;
    if ( !v35[2].s_w1 && !v35[2].s_w2 && !v35[3].s_w1 && !v35[3].s_w2 && !v35[4].s_w1 && v35[4].s_w2 == 0xFFFF )
    {
      v61 -= 96;
      v62[13] = v61;
    }
    v63 = *(_DWORD *)(v36 + 188);
    if ( v61 > v63 )
      v62[13] = v63;
  }
  v123[1] = 0LL;
  v64 = 0LL;
  v65 = KfRaiseIrql(2u);
  memset(&v118, 0, sizeof(v118));
  _InterlockedIncrement(&dword_14022FA68);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_14022FA68);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v118);
    _InterlockedIncrement(&dword_14022FA68);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v118);
  }
  if ( !dword_14022FA70 )
    goto LABEL_108;
  v66 = (char *)Src;
  v67 = (unsigned int)dword_14022FA70;
  do
  {
    v68 = *((_DWORD *)v66 + 4);
    v69 = &Buf2[8];
    v70 = v66;
    while ( v68 > 8 )
    {
      v71 = *v69++;
      v72 = *v70++;
      if ( v71 != v72 )
        goto LABEL_106;
      v68 -= 8;
    }
    if ( (!v68 || (unsigned __int8)*v69 >> (8 - v68) == (unsigned __int8)*v70 >> (8 - v68))
      && (!v64 || *((_DWORD *)v64 + 4) < *((_DWORD *)v66 + 4)) )
    {
      v64 = v66;
    }
LABEL_106:
    v66 += 28;
    --v67;
  }
  while ( v67 );
  if ( !v64 )
LABEL_108:
    v64 = (char *)&NullPrefixPolicy;
  v73 = *(_QWORD *)(v64 + 20);
  _InterlockedDecrement(&dword_14022FA68);
  v74 = HIDWORD(v73);
  KeLowerIrql(v65);
  if ( (_DWORD)v116 != -1 && (_DWORD)v116 != (_DWORD)v74 && (_DWORD)v74 != -1 )
    *v62 |= 8u;
  v75 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v36 + 16) + 8LL) >> 28 != v62[12] )
    v75 = 2;
  v76 = *v62 & 0xFD | v75;
  *v62 = v76;
  if ( *(_DWORD *)(v36 + 104) != 4 )
    *v62 = v76 | 4;
  v77 = **(_QWORD **)(*v110 + 8) + 832LL;
  v78 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v80 = v78;
  v81 = (volatile signed __int32 *)(v77 + (((LockArray_high & *(_DWORD *)(v77 + 8)) + 1LL) << 6));
  memset(&v119, 0, sizeof(v119));
  _InterlockedIncrement(v81);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v77) )
  {
    _InterlockedDecrement(v81);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v77, &v119);
    _InterlockedIncrement(v81);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v119);
  }
  v82 = v110[24];
  if ( v82 )
  {
    if ( *(_DWORD *)v82 == 1634496585 )
    {
      v98 = *(_QWORD *)(v82 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v98
                                        + (unsigned int)(*(_DWORD *)(v98 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v98 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v98 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v82 == 1701736521 )
    {
      v83 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v82 + 96), 2uLL) + 2;
      if ( v83 - 2 < 1 )
        __fastfail(0xEu);
      if ( (v83 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v83 & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v82 + 8) + 316LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v82 + 8) + 344LL) + 88LL));
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v77 + 8)) + 1LL) << 6) + v77));
  KeLowerIrql(v80);
  if ( v82 )
  {
    v84 = (_BYTE *)v108;
    v85 = v110;
    *(_DWORD *)(v108 + 4) = *(_DWORD *)(*(_QWORD *)(v82 + 8) + 400LL);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v82 + 8) + 48LL) + 12LL) == 131 )
      v56 = 0x80;
    v86 = *v84 & 0x7F | v56;
    *v84 = v86;
    if ( *(_DWORD *)v82 == 1701736521 )
    {
      if ( *(_BYTE *)(v82 + 80)
        || *(_DWORD *)(*(_QWORD *)(v82 + 16) + 96LL) != 1
        || (*(_BYTE *)(*(_QWORD *)(v82 + 8) + 395LL) & 8) != 0 )
      {
        *v84 = v86 | 1;
      }
      RouteFromPath = IppGetRouteFromPath(v85);
      v100 = (volatile signed __int64 *)RouteFromPath;
      if ( RouteFromPath )
      {
        IppProcessInternetConnectivityFlags(RouteFromPath, v82, v84);
        IppDereferenceRoute(v100);
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v82 + 8) + 48LL) + 28LL) & 0x1400) == 0x1400 )
      {
        v92 = *(_QWORD *)(*v85 + 8);
        v93 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v92 + 376));
        WolContext = IppFindWolContext(*v85);
        if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
          v84[1] |= 4u;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*v85 + 8) + 384LL));
        KeLowerIrql(v93);
      }
      else
      {
        v84[1] |= 4u;
      }
    }
    if ( *(_DWORD *)v82 == 1634496585 )
    {
      IppDereferenceLocalAddress(v82);
    }
    else if ( *(_DWORD *)v82 == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v82);
    }
  }
  else
  {
    *(_BYTE *)v108 |= 1u;
  }
  v87 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v88 = (__int64)v110;
  *((_DWORD *)v110 + 26) = (v87 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v87) >> 1)) >> 8;
  v89 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v88 + 88), 0xFFFFFFFFFFFFFFFFuLL);
  v90 = v89 <= 1;
  v91 = v89 - 1;
  if ( v90 )
  {
    if ( v91 )
      __fastfail(0xEu);
    v101 = (__int64)v110;
    v102 = *(_QWORD *)(**(_QWORD **)(*v110 + 8) + 40LL);
    IppCleanupPathForReuse(v110);
    PplFreeToLookasideListProcessor(*(_QWORD *)(v102 + 20160), v101, *(unsigned __int16 *)(v101 + 208));
  }
}
