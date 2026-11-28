/*
 * XREFs of IppGetAllBestRouteParameters @ 0x140025AF0
 * Callers:
 *     Ipv6GetAllBestRouteParameters @ 0x1400F3A50 (Ipv6GetAllBestRouteParameters.c)
 *     Ipv4GetAllBestRouteParameters @ 0x1400F44F0 (Ipv4GetAllBestRouteParameters.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x14000D8E0 (IppCanonicalizeScopeId.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x14000D9B0 (IN6_IS_ADDR_LOOPBACK.c)
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x140017D30 (IppFindOrCreatePath.c)
 *     IppGetExternalScopeId @ 0x140018260 (IppGetExternalScopeId.c)
 *     IN4_IS_ADDR_BROADCAST @ 0x1400183E0 (IN4_IS_ADDR_BROADCAST.c)
 *     IN4_IS_ADDR_MULTICAST @ 0x1400183F0 (IN4_IS_ADDR_MULTICAST.c)
 *     IN4_IS_ADDR_UNSPECIFIED @ 0x140018450 (IN4_IS_ADDR_UNSPECIFIED.c)
 *     IppGetRouteFromPath @ 0x140021C20 (IppGetRouteFromPath.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindInterfaceByLuid @ 0x14004E480 (IppFindInterfaceByLuid.c)
 *     IppFindAddressInScope @ 0x140050E30 (IppFindAddressInScope.c)
 *     IppFindNextHopAtDpcHelper @ 0x1400521E0 (IppFindNextHopAtDpcHelper.c)
 *     IppFindBestSourceAddressOnHost @ 0x1400533F0 (IppFindBestSourceAddressOnHost.c)
 *     IppFillUnicastRouteData @ 0x14007B4E0 (IppFillUnicastRouteData.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1400D87F0 (IppFindBestSourceAddressOnInterface.c)
 *     IppLogSrcAddrLookupEvent @ 0x1401087C0 (IppLogSrcAddrLookupEvent.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        int a2,
        IN6_ADDR *a3,
        unsigned int a4,
        void *a5,
        IN_ADDR *a6,
        unsigned int a7,
        void *a8)
{
  int ThreadObjectCompartmentId; // edi
  __int64 v10; // r12
  void *InterfaceByLuid; // r15
  volatile signed __int64 *RouteFromPath; // r13
  _QWORD **v13; // rcx
  _QWORD *i; // rax
  unsigned int *v15; // rsi
  __int64 v16; // rbx
  int v17; // edi
  _QWORD **v18; // rcx
  _QWORD *j; // rdx
  _QWORD *v20; // rbx
  unsigned int v21; // ebx
  __int64 v22; // r13
  unsigned int (__fastcall *v23)(IN_ADDR *); // rax
  const IN6_ADDR *v24; // rdi
  int v25; // eax
  __int64 (__fastcall *v26)(IN6_ADDR *); // rax
  int v27; // eax
  __int64 (__fastcall *v28)(IN_ADDR *); // rax
  int v29; // eax
  unsigned int v30; // edi
  _DWORD *v31; // r13
  NL_ADDRESS_TYPE (__stdcall *v32)(const UCHAR *); // rax
  __int64 v33; // rax
  __int64 v34; // r9
  int Path; // eax
  unsigned int v36; // edi
  __int64 *v37; // r12
  __int64 v38; // r8
  char *v39; // rbx
  __int64 v40; // rcx
  int v41; // ecx
  signed __int64 v42; // rax
  bool v43; // cc
  signed __int64 v44; // rax
  KIRQL v46; // al
  __int64 v47; // r13
  char v48; // cl
  int NextHopAtDpcHelper; // eax
  __int64 v50; // r9
  __int64 v51; // rcx
  __int64 BestSourceAddressOnHost; // rax
  __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // r8d
  int v57; // eax
  int v58; // eax
  int v59; // ebx
  __int64 v60; // r9
  __int64 AddressInScope; // rax
  __int64 v62; // rax
  int v63; // ecx
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // [rsp+28h] [rbp-D1h]
  KIRQL v67; // [rsp+50h] [rbp-A9h]
  KIRQL v68; // [rsp+50h] [rbp-A9h]
  KIRQL v69; // [rsp+50h] [rbp-A9h]
  char v70; // [rsp+51h] [rbp-A8h]
  __int64 v71; // [rsp+58h] [rbp-A1h]
  int v72; // [rsp+60h] [rbp-99h]
  __int64 v73; // [rsp+70h] [rbp-89h]
  _DWORD *P; // [rsp+78h] [rbp-81h]
  __int64 v76; // [rsp+88h] [rbp-71h]
  __int64 BestSourceAddressOnInterface; // [rsp+88h] [rbp-71h]
  IN_ADDR a; // [rsp+90h] [rbp-69h] BYREF
  PVOID v79; // [rsp+98h] [rbp-61h]
  unsigned int v80; // [rsp+A0h] [rbp-59h] BYREF
  __int64 *v81; // [rsp+A8h] [rbp-51h] BYREF
  void *v82; // [rsp+B0h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-41h] BYREF
  _BYTE v84[24]; // [rsp+D0h] [rbp-29h] BYREF

  ThreadObjectCompartmentId = a2;
  v79 = a5;
  v82 = a8;
  v10 = 0LL;
  v80 = a4;
  InterfaceByLuid = 0LL;
  v73 = 0LL;
  RouteFromPath = 0LL;
  v81 = 0LL;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v67 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19880)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19880), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v13 = (_QWORD **)(*(_QWORD *)(a1 + 19872)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19868) - 1)));
  for ( i = *v13; ; i = (_QWORD *)*i )
  {
    if ( i == v13 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
      KeLowerIrql(v67);
      return 3221226021LL;
    }
    v15 = (unsigned int *)(i - 6);
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)v15 + 4) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v67);
  if ( !v15 )
    return 3221226021LL;
  v16 = *((_QWORD *)v15 + 5);
  v76 = v16;
  memset(v84, 0, sizeof(v84));
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v84, &v84[4]);
  v17 = *(_DWORD *)&v84[4];
  if ( !*(_DWORD *)&v84[4] )
    v17 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v68 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v16 + 19880));
  v18 = (_QWORD **)(*(_QWORD *)(v16 + 19872) + 16LL * (v17 & (unsigned int)(*(_DWORD *)(v16 + 19868) - 1)));
  for ( j = *v18; ; j = (_QWORD *)*j )
  {
    if ( j == v18 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v76 + 19888));
      KeLowerIrql(v68);
      goto LABEL_18;
    }
    v20 = j - 6;
    if ( *((_DWORD *)j - 12) == v17 )
      break;
  }
  if ( _InterlockedIncrement64(v20 + 4) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)(v76 + 19888));
  KeLowerIrql(v68);
  if ( v20 )
  {
    *(_OWORD *)&v84[8] = *(_OWORD *)((char *)v20 + 4);
    IppDereferenceCompartment(v20);
  }
LABEL_18:
  if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(*v15, v15 + 1, 1LL) )
  {
    v36 = -1073741275;
    goto LABEL_65;
  }
  v21 = a7;
  v22 = *((_QWORD *)v15 + 5);
  v23 = *(unsigned int (__fastcall **)(IN_ADDR *))(v22 + 168);
  if ( !(a7 >> 28) )
  {
    v24 = (const IN6_ADDR *)a6;
    v21 = a7 & 0xFFFFFFF | (v23(a6) << 28);
    goto LABEL_21;
  }
  if ( a7 >> 28 != v23(a6) )
  {
LABEL_121:
    v36 = -1073741811;
    goto LABEL_64;
  }
  v24 = (const IN6_ADDR *)a6;
LABEL_21:
  if ( (v21 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v21 & 0xFFFFFFF) != 0 )
      goto LABEL_121;
    v25 = *v15 ^ v21;
    goto LABEL_24;
  }
  if ( *(_WORD *)(v22 + 28) == 23 )
  {
    if ( IN6_IS_ADDR_LOOPBACK(v24) )
      goto LABEL_111;
  }
  else if ( v24->u.Byte[0] == 127 )
  {
LABEL_111:
    if ( (v21 & 0xFFFFFFF) != 0 )
      goto LABEL_121;
    v25 = v15[7] ^ v21;
LABEL_24:
    v21 ^= v25 & 0xFFFFFFF;
  }
  v26 = *(__int64 (__fastcall **)(IN6_ADDR *))(a1 + 176);
  if ( (char *)v26 == (char *)Ipv4AddressType )
  {
    v27 = Ipv4AddressType(a3->u.Byte);
  }
  else if ( (char *)v26 == (char *)Ipv6AddressType )
  {
    v27 = Ipv6AddressType((__int16 *)a3);
  }
  else
  {
    v27 = v26(a3);
  }
  if ( v27 )
  {
    if ( !IppCanonicalizeScopeId((__int64)v15, a3, (int *)&v80) )
      goto LABEL_121;
    AddressInScope = IppFindAddressInScope(v15, v80, a3, v60);
    v73 = AddressInScope;
    if ( !AddressInScope )
    {
      v36 = -1073741275;
      goto LABEL_64;
    }
    if ( *(_DWORD *)(AddressInScope + 24) != 1 )
      goto LABEL_121;
    InterfaceByLuid = *(void **)(AddressInScope + 8);
    if ( _InterlockedIncrement64((volatile signed __int64 *)InterfaceByLuid + 19) <= 1 )
      __fastfail(0xEu);
  }
  else
  {
    if ( !v79 )
      goto LABEL_29;
    InterfaceByLuid = (void *)IppFindInterfaceByLuid(a1);
    if ( !InterfaceByLuid )
    {
      v36 = -1073741275;
      goto LABEL_64;
    }
  }
  if ( InterfaceByLuid )
  {
    v62 = v21 >> 28;
    if ( (unsigned int)v62 <= 1 )
    {
      v63 = *((_DWORD *)InterfaceByLuid + 2);
    }
    else if ( (unsigned int)v62 >= 0xE )
    {
      v63 = **(_DWORD **)InterfaceByLuid;
    }
    else
    {
      _mm_lfence();
      v63 = *((_DWORD *)InterfaceByLuid + v62 + 192) & 0xFFFFFFF;
    }
    if ( (v21 & 0xFFFFFFF) != 0 )
    {
      if ( (v21 & 0xFFFFFFF) != v63 )
        goto LABEL_121;
    }
    else
    {
      v21 ^= (v21 ^ v63) & 0xFFFFFFF;
    }
  }
LABEL_29:
  v28 = *(__int64 (__fastcall **)(IN_ADDR *))(*((_QWORD *)v15 + 5) + 176LL);
  if ( (char *)v28 == (char *)Ipv4AddressType )
  {
    v29 = Ipv4AddressType(&a6->S_un.S_un_b.s_b1);
  }
  else if ( (char *)v28 == (char *)Ipv6AddressType )
  {
    v29 = Ipv6AddressType((__int16 *)a6);
  }
  else
  {
    v29 = v28(a6);
  }
  if ( v29 )
  {
    v30 = v21;
    v31 = InterfaceByLuid;
    v32 = *(NL_ADDRESS_TYPE (__stdcall **)(const UCHAR *))(*((_QWORD *)v15 + 5) + 176LL);
    if ( v32 == Ipv4AddressType )
    {
      a = (IN_ADDR)a6->S_un.S_addr;
      if ( IN4_IS_ADDR_MULTICAST(&a) || IN4_IS_ADDR_BROADCAST(&a) || !IN4_IS_ADDR_UNSPECIFIED(&a) )
        goto LABEL_36;
LABEL_58:
      v36 = -1073741305;
      goto LABEL_64;
    }
    if ( (char *)v32 == (char *)Ipv6AddressType )
      v58 = Ipv6AddressType((__int16 *)a6);
    else
      v58 = ((__int64 (__fastcall *)(IN_ADDR *))v32)(a6);
    if ( !v58 )
      goto LABEL_58;
LABEL_36:
    v33 = v73;
    if ( v73 )
    {
      if ( *(_DWORD *)(v73 + 24) != 1 )
        goto LABEL_58;
      if ( !InterfaceByLuid )
      {
        v31 = *(_DWORD **)(v73 + 8);
        goto LABEL_37;
      }
      if ( InterfaceByLuid != *(void **)(v73 + 8) )
        goto LABEL_58;
    }
    else
    {
LABEL_37:
      if ( !v31 )
        goto LABEL_38;
    }
    v40 = v21 >> 28;
    if ( (unsigned int)v40 <= 1 )
    {
      v41 = v31[2];
    }
    else if ( (unsigned int)v40 >= 0xE )
    {
      v41 = **(_DWORD **)v31;
      v33 = v73;
    }
    else
    {
      v41 = v31[v40 + 192] & 0xFFFFFFF;
    }
    if ( (v21 & 0xFFFFFFF) != 0 )
    {
      if ( (v21 & 0xFFFFFFF) != v41 )
        goto LABEL_58;
    }
    else
    {
      v30 = v21 ^ (v21 ^ v41) & 0xFFFFFFF;
    }
LABEL_38:
    if ( v33 )
      v34 = *(_QWORD *)(v33 + 8);
    else
      v34 = (__int64)InterfaceByLuid;
    Path = IppFindOrCreatePath((__int64)v15, (__int64)a6, v30, v34, v33, (__int64 *)&v81);
    if ( Path == -1073741275 )
    {
      v36 = -1073741252;
      goto LABEL_64;
    }
    v36 = Path;
    if ( Path < 0 )
    {
LABEL_64:
      RouteFromPath = 0LL;
      goto LABEL_65;
    }
    v37 = v81;
    RouteFromPath = (volatile signed __int64 *)IppGetRouteFromPath(v81);
    if ( RouteFromPath )
    {
      v10 = *v37;
      v38 = *(_QWORD *)(v10 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v38
                                        + (unsigned int)(*(_DWORD *)(v38 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v38 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v38 + 24), 2uLL);
LABEL_45:
      v39 = (char *)v82;
      if ( v82 )
      {
        if ( (int *)a1 == &Ipv4Global )
        {
          memset(v82, 0, 0x68uLL);
          if ( RouteFromPath )
            v36 = IppFillUnicastRouteData(
                    a1,
                    (_DWORD)RouteFromPath,
                    0,
                    (_DWORD)v39,
                    (__int64)(v39 + 48),
                    (__int64)(v39 + 76),
                    (__int64)(v39 + 84));
          *((_DWORD *)v39 + 23) = IppGetExternalScopeId(*(_DWORD **)(v10 + 8), **(IN_ADDR ***)(v10 + 16));
          *((_DWORD *)v39 + 24) = ***(_DWORD ***)(v10 + 16);
        }
        else
        {
          memset(v82, 0, 0x98uLL);
          if ( RouteFromPath )
            v36 = IppFillUnicastRouteData(
                    a1,
                    (_DWORD)RouteFromPath,
                    0,
                    (_DWORD)v39,
                    (__int64)(v39 + 72),
                    (__int64)(v39 + 100),
                    (__int64)(v39 + 120));
          *((_DWORD *)v39 + 32) = IppGetExternalScopeId(*(_DWORD **)(v10 + 8), **(IN_ADDR ***)(v10 + 16));
          *(_OWORD *)(v39 + 132) = *(_OWORD *)**(_QWORD **)(v10 + 16);
        }
      }
      goto LABEL_65;
    }
  }
  v46 = KfRaiseIrql(2u);
  v47 = v73;
  v48 = 0;
  v69 = v46;
  while ( 2 )
  {
    v79 = 0LL;
LABEL_81:
    v72 = 0;
    LOBYTE(v66) = v48 ^ 1;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(v15, InterfaceByLuid, a6, v21, v47, v66);
    if ( NextHopAtDpcHelper < 0 )
    {
      v59 = NextHopAtDpcHelper;
      goto LABEL_142;
    }
    v10 = 0LL;
    v51 = (__int64)InterfaceByLuid;
    v70 = 0;
    BestSourceAddressOnInterface = v47;
    v71 = (__int64)InterfaceByLuid;
    if ( MEMORY[0] == 1634496585 && MEMORY[0x18] == 4 )
    {
      v51 = MEMORY[8];
      v71 = MEMORY[8];
    }
    P = (_DWORD *)MEMORY[8];
    if ( v47 )
    {
      v53 = *(_QWORD *)(v47 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v53
                                        + (unsigned int)(*(_DWORD *)(v53 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v53 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v53 + 24), 2uLL);
    }
    else
    {
      if ( !v51 )
      {
        BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(MEMORY[8], a6, 0LL, 0LL);
        v48 = 0;
        v10 = BestSourceAddressOnHost;
        v50 = 0LL;
        goto LABEL_98;
      }
      BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v51, a6);
      v50 = BestSourceAddressOnInterface;
      if ( !BestSourceAddressOnInterface )
      {
        v48 = 0;
        goto LABEL_98;
      }
    }
    LOBYTE(v50) = 1;
    v54 = IppFindBestSourceAddressOnHost(P, a6, 0LL, v50);
    v50 = BestSourceAddressOnInterface;
    if ( v54 == BestSourceAddressOnInterface )
    {
      if ( (_DWORD *)v71 != P )
        LOBYTE(v72) = 2;
    }
    else
    {
      LOBYTE(v72) = 1;
    }
    if ( v54 )
    {
      IppDereferenceLocalAddress(v54);
      v50 = BestSourceAddressOnInterface;
    }
    v10 = v50;
    v55 = *(_DWORD *)(*(_QWORD *)(v50 + 16) + 8LL) >> 28;
    if ( (unsigned int)v55 <= 1 )
    {
      v56 = P[2];
      v57 = *(_DWORD *)(v71 + 8);
    }
    else if ( (unsigned int)v55 >= 0xE )
    {
      v56 = **(_DWORD **)P;
      v57 = **(_DWORD **)v71;
    }
    else
    {
      v56 = P[v55 + 192] & 0xFFFFFFF;
      v57 = *(_DWORD *)(v71 + 4LL * (unsigned int)v55 + 768) & 0xFFFFFFF;
    }
    v73 = v47;
    if ( v56 == v57 )
    {
      v48 = 0;
    }
    else
    {
      IppDereferenceLocalAddress(v50);
      v50 = BestSourceAddressOnInterface;
      v48 = 1;
      v70 = 1;
      v10 = 0LL;
    }
LABEL_98:
    if ( (byte_1402338A5 & 0x20) != 0 )
    {
      if ( v10 )
        v64 = **(_QWORD **)(v10 + 16);
      else
        LODWORD(v64) = 0;
      if ( v50 )
        v65 = **(_QWORD **)(v50 + 16);
      else
        LODWORD(v65) = 0;
      IppLogSrcAddrLookupEvent(*(_QWORD *)P, (_DWORD)a6, v65, v64, v71, (__int64)P, v72);
      v48 = v70;
    }
    if ( v48 )
    {
      if ( MEMORY[0] == 1634496585 )
      {
        IppDereferenceLocalAddress(0LL);
      }
      else
      {
        if ( MEMORY[0] != 1701736521 )
          goto LABEL_115;
        IppDereferenceNeighbor(0LL);
      }
      v48 = v70;
LABEL_115:
      if ( v79 )
      {
        IppDereferenceRoute((volatile signed __int64 *)v79);
        v48 = v70;
        continue;
      }
      goto LABEL_81;
    }
    break;
  }
  if ( v10 )
  {
    RouteFromPath = (volatile signed __int64 *)v79;
    KeLowerIrql(v69);
    v36 = 0;
    goto LABEL_45;
  }
  v59 = -1073741251;
LABEL_142:
  v10 = 0LL;
  RouteFromPath = 0LL;
  if ( v79 )
    IppDereferenceRoute((volatile signed __int64 *)v79);
  KeLowerIrql(v69);
  v36 = v59;
LABEL_65:
  v42 = _InterlockedExchangeAdd64((volatile signed __int64 *)v15 + 4, 0xFFFFFFFFFFFFFFFFuLL);
  v43 = v42 <= 1;
  v44 = v42 - 1;
  if ( v43 )
  {
    if ( v44 )
      __fastfail(0xEu);
    IoQueueWorkItem(*((PIO_WORKITEM *)v15 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v15);
  }
  if ( v73 )
    IppDereferenceLocalAddress(v73);
  if ( InterfaceByLuid )
    IppDereferenceInterface(InterfaceByLuid);
  if ( v81 )
    IppDereferencePath((__int64)v81);
  if ( RouteFromPath )
    IppDereferenceRoute(RouteFromPath);
  if ( v10 )
    IppDereferenceLocalAddress(v10);
  return v36;
}
