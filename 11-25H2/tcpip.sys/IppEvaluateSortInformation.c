/*
 * XREFs of IppEvaluateSortInformation
 * Callers:
 *     IppCreateSortedAddressPairs
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IN4_IS_ADDR_BROADCAST
 *     IN4_IS_ADDR_MULTICAST
 *     IN4_IS_ADDR_UNSPECIFIED
 *     IN6_IS_ADDR_LOOPBACK
 *     IppCleanupPathForReuse
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFindInterfaceByIndex
 *     IppFindOrCreatePath
 *     IppFindWolContext
 *     IppGetRouteFromPath
 *     IppProcessInternetConnectivityFlags
 *     Ipv4MulticastAddressScope
 *     Ipv4UnicastAddressScope
 *     Ipv6AddressScope
 *     Ipv6AddressType
 *     memcmp
 *     NdisGetCurrentThreadCompartmentId
 *     PplFreeToLookasideListProcessor
 *     RtlAcquireReadLockAtDpcLevel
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
  __int64 v20; // r12
  IN_ADDR *v21; // r15
  SCOPE_LEVEL (*v22)(const UCHAR *); // rax
  char v23; // al
  _BYTE *v24; // rbx
  unsigned int S_addr; // edi
  __int64 v26; // r13
  int *InterfaceByIndex; // rsi
  __int64 (__fastcall *v28)(IN_ADDR *); // rax
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // eax
  NL_ADDRESS_TYPE (*v32)(const UCHAR *); // rax
  int Path; // ebx
  struct in_addr::$4F64C6817212FE4AF89030399F21EE2D::$B9D7529FFD1842B2B059BD2E926FB2C5 *v34; // r15
  __int64 v35; // r14
  __int64 v36; // rcx
  __m128i *v37; // rax
  unsigned int v38; // edi
  __m128i v39; // xmm1
  __m128i *v40; // rcx
  int v41; // eax
  unsigned __int64 v42; // rcx
  bool v43; // zf
  char **v44; // rdx
  char *v45; // rcx
  char v46; // r8
  int v47; // edx
  unsigned int v48; // ebx
  __int64 v49; // r13
  unsigned int v50; // esi
  _DWORD *v51; // rdx
  __int64 v52; // xmm1_8
  __int64 v53; // rcx
  __int64 v54; // rax
  char v55; // r12
  unsigned int j; // r8d
  int v57; // ecx
  int v58; // edx
  char v59; // r9
  unsigned __int8 v60; // al
  _BYTE *v61; // rsi
  unsigned int v62; // ecx
  char *v63; // rbx
  KIRQL v64; // di
  char *v65; // r10
  __int64 v66; // r11
  unsigned int v67; // eax
  char *v68; // r8
  char *v69; // r9
  char v70; // dl
  char v71; // cl
  unsigned __int64 v72; // rbx
  unsigned __int64 v73; // rbx
  char v74; // dl
  char v75; // dl
  __int64 v76; // rsi
  KIRQL v77; // al
  unsigned int LockArray_high; // r14d
  KIRQL v79; // r15
  volatile signed __int32 *v80; // rbx
  __int64 v81; // rdi
  signed __int64 v82; // r13
  _BYTE *v83; // r15
  __int64 *v84; // rsi
  char v85; // r12
  __int64 v86; // rdx
  __int64 v87; // rax
  signed __int64 v88; // rcx
  bool v89; // cc
  signed __int64 v90; // rcx
  __int64 v91; // rbx
  KIRQL v92; // r14
  __int64 *WolContext; // rax
  __int64 v94; // rax
  int v95; // eax
  NL_ADDRESS_TYPE v96; // eax
  __int64 v97; // rcx
  __int64 RouteFromPath; // rax
  volatile signed __int64 *v99; // rbx
  unsigned __int16 *v100; // rdi
  __int64 v101; // rbx
  int CurrentThreadCompartmentId; // ebx
  KIRQL v103; // di
  _QWORD **v104; // rdx
  _QWORD *i; // rcx
  IN_ADDR a; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v107; // [rsp+38h] [rbp-C8h]
  IN_ADDR v108; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v109; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int *v110; // [rsp+50h] [rbp-B0h]
  int v111; // [rsp+58h] [rbp-A8h]
  struct in_addr::$4F64C6817212FE4AF89030399F21EE2D::$B9D7529FFD1842B2B059BD2E926FB2C5 *v112; // [rsp+60h] [rbp-A0h]
  __int64 v113; // [rsp+68h] [rbp-98h]
  unsigned int *v114; // [rsp+70h] [rbp-90h]
  unsigned __int64 v115; // [rsp+78h] [rbp-88h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  _KLOCK_QUEUE_HANDLE v117; // [rsp+98h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v118; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE Buf2[24]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v120; // [rsp+E0h] [rbp-20h]
  __m128i v121; // [rsp+E8h] [rbp-18h] BYREF
  _OWORD v122[2]; // [rsp+F8h] [rbp-8h] BYREF

  v110 = a5;
  v114 = a6;
  v120 = 0;
  v109 = 0LL;
  *(_WORD *)a7 = 0;
  v10 = 0LL;
  v113 = a4;
  v112 = (struct in_addr::$4F64C6817212FE4AF89030399F21EE2D::$B9D7529FFD1842B2B059BD2E926FB2C5 *)a3;
  v107 = a7;
  *(_QWORD *)Buf2 = 23LL;
  *(_OWORD *)&Buf2[8] = 0LL;
  v122[0] = 0LL;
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
  {
    goto LABEL_13;
  }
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
      {
        goto LABEL_11;
      }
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
  {
LABEL_13:
    v10 = (char *)&NullPrefixPolicy;
  }
  v19 = *(_QWORD *)(v10 + 20);
  _InterlockedDecrement(&dword_14022FA68);
  KeLowerIrql(v11);
  *(_DWORD *)(a7 + 8) = v19;
  v43 = a3[2].S_un.S_un_w.s_w1 == 0;
  v115 = HIDWORD(v19);
  if ( !v43
    || a3[2].S_un.S_un_w.s_w2
    || a3[3].S_un.S_un_w.s_w1
    || a3[3].S_un.S_un_w.s_w2
    || a3[4].S_un.S_un_w.s_w1
    || a3[4].S_un.S_un_w.s_w2 != 0xFFFF )
  {
    v20 = (__int64)a1;
    v21 = a3 + 2;
  }
  else
  {
    if ( !(_BYTE)Ipv4Global )
    {
      *(_BYTE *)a7 |= 1u;
      return;
    }
    v20 = *a2;
    if ( !*a2 )
    {
      CurrentThreadCompartmentId = *a1;
      if ( !*a1 )
      {
        CurrentThreadCompartmentId = NdisGetCurrentThreadCompartmentId();
      }
      v103 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&SpinLock);
      v104 = (_QWORD **)(qword_14021F740 + 16LL * (CurrentThreadCompartmentId & (unsigned int)(dword_14021F73C - 1)));
      for ( i = *v104; ; i = (_QWORD *)*i )
      {
        if ( i == v104 )
        {
          _InterlockedDecrement(&dword_14021F750);
          KeLowerIrql(v103);
          *a2 = 0LL;
          goto LABEL_234;
        }
        v20 = (__int64)(i - 6);
        if ( *((_DWORD *)i - 12) == CurrentThreadCompartmentId )
        {
          break;
        }
      }
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v20 + 32)) <= 1 )
      {
        __fastfail(0xEu);
      }
      _InterlockedDecrement(&dword_14021F750);
      KeLowerIrql(v103);
      *a2 = v20;
      if ( !v20 )
      {
        *(_BYTE *)v107 |= 1u;
        return;
      }
    }
    v21 = a3 + 5;
  }
  v22 = *(SCOPE_LEVEL (**)(const UCHAR *))(*(_QWORD *)(v20 + 40) + 168LL);
  if ( v22 == Ipv4AddressScope )
  {
    a = (IN_ADDR)v21->S_un.S_addr;
    if ( IN4_IS_ADDR_BROADCAST(&a) )
    {
      v23 = 2;
    }
    else if ( IN4_IS_ADDR_MULTICAST(&a) )
    {
      v23 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    }
    else
    {
      v23 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
    }
  }
  else if ( v22 == Ipv6AddressScope )
  {
    v23 = Ipv6AddressScope(&v21->S_un.S_un_b.s_b1);
  }
  else
  {
    v23 = ((__int64 (__fastcall *)(IN_ADDR *))v22)(v21);
  }
  v24 = (_BYTE *)v107;
  *(_BYTE *)(v107 + 12) = v23;
  S_addr = a3[6].S_un.S_addr;
  if ( (S_addr & 0xF0000000) == 0x10000000 )
  {
    InterfaceByIndex = (int *)IppFindInterfaceByIndex(v20, S_addr & 0xFFFFFFF);
    if ( !InterfaceByIndex )
    {
      *v24 |= 1u;
      return;
    }
    v26 = *(_QWORD *)(v20 + 40);
    S_addr = 0;
    v29 = (*(__int64 (__fastcall **)(IN_ADDR *))(v26 + 168))(v21);
    goto LABEL_23;
  }
  v26 = *(_QWORD *)(v20 + 40);
  InterfaceByIndex = 0LL;
  v28 = *(__int64 (__fastcall **)(IN_ADDR *))(v26 + 168);
  if ( !(S_addr >> 28) )
  {
    v29 = v28(v21);
LABEL_23:
    v30 = S_addr & 0xFFFFFFF | (v29 << 28);
    goto LABEL_24;
  }
  v30 = S_addr;
  if ( S_addr >> 28 != (unsigned int)v28(v21) )
  {
LABEL_234:
    *(_BYTE *)v107 |= 1u;
    return;
  }
LABEL_24:
  if ( (v30 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v30 & 0xFFFFFFF) == 0 )
    {
      v31 = *(_DWORD *)v20 ^ v30;
LABEL_27:
      v30 ^= v31 & 0xFFFFFFF;
      goto LABEL_28;
    }
    goto LABEL_238;
  }
  if ( *(_WORD *)(v26 + 28) == 23 )
  {
    if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v21) )
    {
LABEL_184:
      if ( (v30 & 0xFFFFFFF) == 0 )
      {
        v31 = *(_DWORD *)(v20 + 28) ^ v30;
        goto LABEL_27;
      }
LABEL_238:
      *(_BYTE *)v107 |= 1u;
      if ( InterfaceByIndex )
      {
        IppDereferenceInterface(InterfaceByIndex);
      }
      return;
    }
  }
  else if ( v21->S_un.S_un_b.s_b1 == 127 )
  {
    goto LABEL_184;
  }
LABEL_28:
  v32 = *(NL_ADDRESS_TYPE (**)(const UCHAR *))(*(_QWORD *)(v20 + 40) + 176LL);
  if ( v32 == Ipv4AddressType )
  {
    v108 = (IN_ADDR)v21->S_un.S_addr;
    if ( !IN4_IS_ADDR_MULTICAST(&v108) && !IN4_IS_ADDR_BROADCAST(&v108) && IN4_IS_ADDR_UNSPECIFIED(&v108) )
    {
      goto LABEL_163;
    }
  }
  else
  {
    if ( v32 == Ipv6AddressType )
    {
      v96 = Ipv6AddressType(&v21->S_un.S_un_b.s_b1);
    }
    else
    {
      v96 = ((unsigned int (__fastcall *)(IN_ADDR *))v32)(v21);
    }
    if ( v96 == NlatUnspecified )
    {
      goto LABEL_163;
    }
  }
  if ( !InterfaceByIndex )
  {
    goto LABEL_33;
  }
  v94 = v30 >> 28;
  if ( (unsigned int)v94 <= 1 )
  {
    v95 = InterfaceByIndex[2];
  }
  else if ( (unsigned int)v94 >= 0xE )
  {
    v95 = **(_DWORD **)InterfaceByIndex;
  }
  else
  {
    v95 = InterfaceByIndex[v94 + 192] & 0xFFFFFFF;
  }
  if ( (v30 & 0xFFFFFFF) != 0 )
  {
    if ( (v30 & 0xFFFFFFF) != v95 )
    {
LABEL_163:
      Path = -1073741305;
      goto LABEL_35;
    }
  }
  else
  {
    v30 ^= (v30 ^ v95) & 0xFFFFFFF;
  }
LABEL_33:
  Path = IppFindOrCreatePath(v20, v21, v30, (__int64)InterfaceByIndex, 0LL, (__int64 *)&v109);
  if ( Path == -1073741275 )
  {
    Path = -1073741252;
  }
LABEL_35:
  if ( InterfaceByIndex )
  {
    IppDereferenceInterface(InterfaceByIndex);
  }
  if ( Path < 0 )
  {
    goto LABEL_234;
  }
  v34 = v112;
  v35 = *v109;
  if ( !v112[2].s_w1 && !v112[2].s_w2 && !v112[3].s_w1 && !v112[3].s_w2 && !v112[4].s_w1 && v112[4].s_w2 == 0xFFFF )
  {
    v44 = *(char ***)(v35 + 16);
    v45 = *v44;
    v38 = *((_DWORD *)v44 + 2);
    *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
    v120 = v38;
    v46 = *v45;
    *(_WORD *)&Buf2[21] = *(_WORD *)(v45 + 1);
    Buf2[23] = v45[3];
    Buf2[20] = v46;
    v111 = *(_DWORD *)&Buf2[20];
    if ( *(_DWORD *)&Buf2[20] != -1 )
    {
      if ( (Buf2[20] & 0xF0) == 0xE0 )
      {
        if ( (*(_DWORD *)&Buf2[20] & 0xFFFFFF) != 0xE0 )
        {
          if ( *(_WORD *)&Buf2[20] == 0xFFEF )
          {
            v47 = 4;
          }
          else
          {
            v47 = 14;
            if ( Buf2[20] == 0xEF )
            {
              v47 = 5;
            }
          }
          goto LABEL_75;
        }
      }
      else if ( v46 != 127 && *(_WORD *)&Buf2[20] != 0xFEA9 )
      {
        v47 = 14;
        goto LABEL_75;
      }
    }
    v47 = 2;
LABEL_75:
    if ( v47 == 14 || v46 == 127 )
    {
      v38 = 0;
      v120 = 0;
    }
    v43 = v38 >> 28 == v47;
    goto LABEL_78;
  }
  v36 = *(_QWORD *)(v35 + 16);
  v37 = *(__m128i **)v36;
  v38 = *(_DWORD *)(v36 + 8);
  v120 = v38;
  v39 = *v37;
  LOBYTE(v37) = _mm_cvtsi128_si32(*v37);
  *(__m128i *)&Buf2[8] = v39;
  if ( (_BYTE)v37 == 0xFF )
  {
    v42 = ((unsigned __int64)v39.m128i_i64[0] >> 8) & 0xF;
  }
  else
  {
    v121 = 0LL;
    if ( (((unsigned __int8)((unsigned __int8)v122 + 8) - 48) & 1) != 0 )
    {
      v121 = v39;
    }
    v40 = (__m128i *)&Buf2[8];
    if ( (((unsigned __int8)((unsigned __int8)v122 + 8) - 48) & 1) != 0 )
    {
      v40 = &v121;
    }
    if ( (v40->m128i_i8[0] != -2 || (v40->m128i_i8[1] & 0xC0) != 0x80)
      && (v40->m128i_i16[0]
       || v40->m128i_i16[1]
       || v40->m128i_i16[2]
       || v40->m128i_i16[3]
       || v40->m128i_i16[4]
       || v40->m128i_i16[5]
       || v40->m128i_i16[6]
       || v40->m128i_i16[7] != 256) )
    {
      if ( (unsigned __int8)v40->m128i_i16[0] == 0xFE && (HIBYTE(v40->m128i_i16[0]) & 0xC0) == 0xC0 )
      {
        v41 = 5;
      }
      else
      {
        v41 = 14;
      }
    }
    else
    {
      v41 = 2;
    }
    LODWORD(v42) = v41;
  }
  if ( !v39.m128i_i16[0]
    && !v39.m128i_i16[1]
    && !v39.m128i_i16[2]
    && !HIWORD(v39.m128i_i64[0])
    && !*(_WORD *)&Buf2[16]
    && __PAIR32__(*(unsigned __int16 *)&Buf2[18], 0) == *(unsigned __int16 *)&Buf2[20]
    && HIWORD(*(_QWORD *)&Buf2[16]) == 256
    || (_DWORD)v42 == 14 )
  {
    v38 = 0;
    v120 = 0;
  }
  v43 = v38 >> 28 == (_DWORD)v42;
LABEL_78:
  if ( v43 )
  {
    v38 &= 0xFFFFFFFu;
    v120 = v38;
  }
  v48 = 0;
  v49 = v113;
  v50 = *v110;
  while ( v48 < v50 )
  {
    if ( !memcmp((const void *)(v49 + 28LL * v48), Buf2, 0x1CuLL) )
    {
      goto LABEL_85;
    }
    ++v48;
  }
  v51 = v110;
  v52 = *(_QWORD *)&Buf2[16];
  v53 = 28LL * *v110;
  *(_OWORD *)(v53 + v49) = *(_OWORD *)Buf2;
  *(_QWORD *)(v53 + v49 + 16) = v52;
  *(_DWORD *)(v53 + v49 + 24) = v38;
  v48 = (*v51)++;
LABEL_85:
  *v114 = v48;
  v54 = *(_QWORD *)(v20 + 40);
  v55 = 0;
  if ( *(_BYTE *)(v54 + 19720) )
  {
    v61 = (_BYTE *)v107;
    *(_BYTE *)(v107 + 13) = 0;
  }
  else
  {
    for ( j = 0; ; ++j )
    {
      if ( j == 16 )
      {
        v60 = 0x80;
        goto LABEL_93;
      }
      v57 = *((unsigned __int8 *)&v34[2].s_w1 + j);
      v58 = (unsigned __int8)Buf2[j + 8];
      if ( (_BYTE)v57 != (_BYTE)v58 )
      {
        break;
      }
    }
    v59 = 0;
    if ( ((v58 ^ v57) & 0x80u) == 0 )
    {
      do
      {
        ++v59;
      }
      while ( (v57 & (1 << (7 - v59))) == ((1 << (7 - v59)) & v58) );
    }
    v60 = v59 + 8 * j;
LABEL_93:
    v61 = (_BYTE *)v107;
    *(_BYTE *)(v107 + 13) = v60;
    if ( !v34[2].s_w1 && !v34[2].s_w2 && !v34[3].s_w1 && !v34[3].s_w2 && !v34[4].s_w1 && v34[4].s_w2 == 0xFFFF )
    {
      v60 -= 96;
      v61[13] = v60;
    }
    v62 = *(_DWORD *)(v35 + 188);
    if ( v60 > v62 )
    {
      v61[13] = v62;
    }
  }
  v122[1] = 0LL;
  v63 = 0LL;
  v64 = KfRaiseIrql(2u);
  memset(&v117, 0, sizeof(v117));
  _InterlockedIncrement(&dword_14022FA68);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_14022FA68);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v117);
    _InterlockedIncrement(&dword_14022FA68);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
  }
  if ( !dword_14022FA70 )
  {
    goto LABEL_108;
  }
  v65 = (char *)Src;
  v66 = (unsigned int)dword_14022FA70;
  do
  {
    v67 = *((_DWORD *)v65 + 4);
    v68 = &Buf2[8];
    v69 = v65;
    while ( v67 > 8 )
    {
      v70 = *v68++;
      v71 = *v69++;
      if ( v70 != v71 )
      {
        goto LABEL_106;
      }
      v67 -= 8;
    }
    if ( (!v67 || (unsigned __int8)*v68 >> (8 - v67) == (unsigned __int8)*v69 >> (8 - v67))
      && (!v63 || *((_DWORD *)v63 + 4) < *((_DWORD *)v65 + 4)) )
    {
      v63 = v65;
    }
LABEL_106:
    v65 += 28;
    --v66;
  }
  while ( v66 );
  if ( !v63 )
  {
LABEL_108:
    v63 = (char *)&NullPrefixPolicy;
  }
  v72 = *(_QWORD *)(v63 + 20);
  _InterlockedDecrement(&dword_14022FA68);
  v73 = HIDWORD(v72);
  KeLowerIrql(v64);
  if ( (_DWORD)v115 != -1 && (_DWORD)v115 != (_DWORD)v73 && (_DWORD)v73 != -1 )
  {
    *v61 |= 8u;
  }
  v74 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v35 + 16) + 8LL) >> 28 != v61[12] )
  {
    v74 = 2;
  }
  v75 = *v61 & 0xFD | v74;
  *v61 = v75;
  if ( *(_DWORD *)(v35 + 104) != 4 )
  {
    *v61 = v75 | 4;
  }
  v76 = **(_QWORD **)(*v109 + 8) + 832LL;
  v77 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v79 = v77;
  v80 = (volatile signed __int32 *)(v76 + (((LockArray_high & *(_DWORD *)(v76 + 8)) + 1LL) << 6));
  memset(&v118, 0, sizeof(v118));
  _InterlockedIncrement(v80);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v76) )
  {
    _InterlockedDecrement(v80);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v76, &v118);
    _InterlockedIncrement(v80);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v118);
  }
  v81 = v109[24];
  if ( v81 )
  {
    if ( *(_DWORD *)v81 == 1634496585 )
    {
      v97 = *(_QWORD *)(v81 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v97
                                        + (unsigned int)(*(_DWORD *)(v97 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v97 + 20)))),
              2uLL) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v97 + 24), 2uLL);
      }
    }
    else if ( *(_DWORD *)v81 == 1701736521 )
    {
      v82 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v81 + 96), 2uLL) + 2;
      if ( v82 - 2 < 1 )
      {
        __fastfail(0xEu);
      }
      if ( (v82 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v82 & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v81 + 8) + 316LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v81 + 8) + 344LL) + 88LL));
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v76 + 8)) + 1LL) << 6) + v76));
  KeLowerIrql(v79);
  if ( v81 )
  {
    v83 = (_BYTE *)v107;
    v84 = v109;
    *(_DWORD *)(v107 + 4) = *(_DWORD *)(*(_QWORD *)(v81 + 8) + 400LL);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v81 + 8) + 48LL) + 12LL) == 131 )
    {
      v55 = 0x80;
    }
    v85 = *v83 & 0x7F | v55;
    *v83 = v85;
    if ( *(_DWORD *)v81 == 1701736521 )
    {
      if ( *(_BYTE *)(v81 + 80)
        || *(_DWORD *)(*(_QWORD *)(v81 + 16) + 96LL) != 1
        || (*(_BYTE *)(*(_QWORD *)(v81 + 8) + 395LL) & 8) != 0 )
      {
        *v83 = v85 | 1;
      }
      RouteFromPath = IppGetRouteFromPath(v84);
      v99 = (volatile signed __int64 *)RouteFromPath;
      if ( RouteFromPath )
      {
        IppProcessInternetConnectivityFlags(RouteFromPath, v81, v83);
        IppDereferenceRoute(v99);
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v81 + 8) + 48LL) + 28LL) & 0x1400) == 0x1400 )
      {
        v91 = *(_QWORD *)(*v84 + 8);
        v92 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v91 + 376));
        WolContext = IppFindWolContext(*v84);
        if ( !WolContext || !*((_DWORD *)WolContext + 4) )
        {
          v83[1] |= 4u;
        }
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*v84 + 8) + 384LL));
        KeLowerIrql(v92);
      }
      else
      {
        v83[1] |= 4u;
      }
    }
    if ( *(_DWORD *)v81 == 1634496585 )
    {
      IppDereferenceLocalAddress(v81);
    }
    else if ( *(_DWORD *)v81 == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v81);
    }
  }
  else
  {
    *(_BYTE *)v107 |= 1u;
  }
  v86 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v87 = (__int64)v109;
  *((_DWORD *)v109 + 26) = (v86 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v86) >> 1)) >> 8;
  v88 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v87 + 88), 0xFFFFFFFFFFFFFFFFuLL);
  v89 = v88 <= 1;
  v90 = v88 - 1;
  if ( v89 )
  {
    if ( v90 )
    {
      __fastfail(0xEu);
    }
    v100 = (unsigned __int16 *)v109;
    v101 = *(_QWORD *)(**(_QWORD **)(*v109 + 8) + 40LL);
    IppCleanupPathForReuse((__int64)v109);
    PplFreeToLookasideListProcessor(*(_QWORD *)(v101 + 20160), v100, v100[104]);
  }
}
