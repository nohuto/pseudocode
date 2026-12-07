/*
 * XREFs of IppGetAllBestRouteParameters
 * Callers:
 *     Ipv4GetAllBestRouteParameters
 *     Ipv6GetAllBestRouteParameters
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _IppDereferencePath
 *     IN4_IS_ADDR_BROADCAST
 *     IN4_IS_ADDR_MULTICAST
 *     IN4_IS_ADDR_UNSPECIFIED
 *     IN6_IS_ADDR_LOOPBACK
 *     IppCanonicalizeScopeId
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFillUnicastRouteData
 *     IppFindAddressInScope
 *     IppFindBestSourceAddressOnHost
 *     IppFindBestSourceAddressOnInterface
 *     IppFindInterfaceByLuid
 *     IppFindNextHopAtDpcHelper
 *     IppFindOrCreatePath
 *     IppGetExternalScopeId
 *     IppGetRouteFromPath
 *     IppLogSrcAddrLookupEvent
 *     Ipv4AddressType
 *     Ipv6AddressType
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        int a2,
        UCHAR *a3,
        unsigned int a4,
        void *a5,
        IN6_ADDR *a6,
        unsigned int a7,
        void *a8)
{
  int ThreadObjectCompartmentId; // edi
  __int64 v10; // r12
  _QWORD *InterfaceByLuid; // r15
  volatile signed __int64 *RouteFromPath; // r13
  _QWORD **v13; // rcx
  _QWORD *i; // rax
  volatile signed __int64 *v15; // rsi
  __int64 v16; // rbx
  int v17; // edi
  _QWORD **v18; // rcx
  _QWORD *j; // rdx
  _QWORD *v20; // rbx
  __int64 v21; // r9
  unsigned int v22; // ebx
  __int64 v23; // r13
  unsigned int (__fastcall *v24)(IN6_ADDR *); // rax
  IN6_ADDR *v25; // rdi
  int v26; // eax
  NL_ADDRESS_TYPE (*v27)(const UCHAR *); // rax
  NL_ADDRESS_TYPE v28; // eax
  NL_ADDRESS_TYPE (*v29)(const UCHAR *); // rax
  NL_ADDRESS_TYPE v30; // eax
  unsigned int v31; // edi
  _QWORD *v32; // r13
  NL_ADDRESS_TYPE (__stdcall *v33)(const UCHAR *); // rax
  __int64 v34; // rax
  __int64 v35; // r9
  int Path; // eax
  unsigned int v37; // edi
  __int64 *v38; // r12
  __int64 v39; // r8
  char *v40; // rbx
  __int64 v41; // rcx
  int v42; // ecx
  signed __int64 v43; // rax
  bool v44; // cc
  signed __int64 v45; // rax
  KIRQL v47; // al
  __int64 v48; // r13
  char v49; // cl
  int NextHopAtDpcHelper; // eax
  volatile signed __int64 *v51; // rdi
  __int64 v52; // rcx
  void *v53; // rax
  __int64 BestSourceAddressOnHost; // rax
  __int64 v55; // r9
  __int64 v56; // r8
  PVOID v57; // r12
  __int64 v58; // rax
  __int64 v59; // rcx
  int v60; // r8d
  int v61; // eax
  NL_ADDRESS_TYPE v62; // eax
  int v63; // ebx
  PVOID *AddressInScope; // rax
  __int64 v65; // rax
  int v66; // ecx
  _QWORD *v67; // rdx
  _QWORD *v68; // r8
  int v69; // [rsp+28h] [rbp-D1h]
  void *v70; // [rsp+30h] [rbp-C9h]
  KIRQL v71; // [rsp+50h] [rbp-A9h]
  KIRQL v72; // [rsp+50h] [rbp-A9h]
  KIRQL v73; // [rsp+50h] [rbp-A9h]
  char v74; // [rsp+51h] [rbp-A8h]
  __int64 v75; // [rsp+58h] [rbp-A1h]
  int v76; // [rsp+60h] [rbp-99h] BYREF
  IN6_ADDR *v77; // [rsp+68h] [rbp-91h]
  __int64 v78; // [rsp+70h] [rbp-89h]
  PVOID P; // [rsp+78h] [rbp-81h]
  UCHAR *Address; // [rsp+80h] [rbp-79h] BYREF
  __int64 BestSourceAddressOnInterface; // [rsp+88h] [rbp-71h]
  IN_ADDR a; // [rsp+90h] [rbp-69h] BYREF
  PVOID v83; // [rsp+98h] [rbp-61h] BYREF
  unsigned int v84; // [rsp+A0h] [rbp-59h] BYREF
  __int64 *v85; // [rsp+A8h] [rbp-51h] BYREF
  void *v86; // [rsp+B0h] [rbp-49h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-41h] BYREF
  _BYTE v88[24]; // [rsp+D0h] [rbp-29h] BYREF

  ThreadObjectCompartmentId = a2;
  v83 = a5;
  v77 = a6;
  v86 = a8;
  Address = a3;
  v10 = 0LL;
  v84 = a4;
  InterfaceByLuid = 0LL;
  v78 = 0LL;
  RouteFromPath = 0LL;
  v85 = 0LL;
  P = 0LL;
  if ( !a2 )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v71 = KfRaiseIrql(2u);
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
      KeLowerIrql(v71);
      return 3221226021LL;
    }
    v15 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(v15 + 4) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v71);
  if ( !v15 )
  {
    return 3221226021LL;
  }
  v16 = *((_QWORD *)v15 + 5);
  BestSourceAddressOnInterface = v16;
  memset(v88, 0, sizeof(v88));
  NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v88, (__int64)&v88[4]);
  v17 = *(_DWORD *)&v88[4];
  if ( !*(_DWORD *)&v88[4] )
  {
    v17 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v72 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v16 + 19880));
  v18 = (_QWORD **)(*(_QWORD *)(v16 + 19872) + 16LL * (v17 & (unsigned int)(*(_DWORD *)(v16 + 19868) - 1)));
  for ( j = *v18; ; j = (_QWORD *)*j )
  {
    if ( j == v18 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(BestSourceAddressOnInterface + 19888));
      KeLowerIrql(v72);
      goto LABEL_18;
    }
    v20 = j - 6;
    if ( *((_DWORD *)j - 12) == v17 )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(v20 + 4) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(BestSourceAddressOnInterface + 19888));
  KeLowerIrql(v72);
  if ( v20 )
  {
    *(_OWORD *)&v88[8] = *(_OWORD *)((char *)v20 + 4);
    IppDereferenceCompartment(v20);
  }
LABEL_18:
  LOBYTE(v21) = 1;
  if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(
                           *(unsigned int *)v15,
                           (__int64)v15 + 4,
                           1LL,
                           v21,
                           (__int64)v88) )
  {
    v37 = -1073741275;
    goto LABEL_65;
  }
  v22 = a7;
  v23 = *((_QWORD *)v15 + 5);
  v24 = *(unsigned int (__fastcall **)(IN6_ADDR *))(v23 + 168);
  if ( !(a7 >> 28) )
  {
    v25 = v77;
    v22 = a7 & 0xFFFFFFF | (v24(v77) << 28);
    goto LABEL_21;
  }
  if ( a7 >> 28 != v24(v77) )
  {
LABEL_126:
    v37 = -1073741811;
    goto LABEL_64;
  }
  v25 = v77;
LABEL_21:
  if ( (v22 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v22 & 0xFFFFFFF) != 0 )
    {
      goto LABEL_126;
    }
    v26 = *(_DWORD *)v15 ^ v22;
    goto LABEL_24;
  }
  if ( *(_WORD *)(v23 + 28) == 23 )
  {
    if ( IN6_IS_ADDR_LOOPBACK(v25) )
    {
      goto LABEL_116;
    }
  }
  else if ( v25->u.Byte[0] == 127 )
  {
LABEL_116:
    if ( (v22 & 0xFFFFFFF) != 0 )
    {
      goto LABEL_126;
    }
    v26 = *((_DWORD *)v15 + 7) ^ v22;
LABEL_24:
    v22 ^= v26 & 0xFFFFFFF;
  }
  v27 = *(NL_ADDRESS_TYPE (**)(const UCHAR *))(a1 + 176);
  if ( v27 == Ipv4AddressType )
  {
    v28 = Ipv4AddressType(Address);
  }
  else if ( v27 == Ipv6AddressType )
  {
    v28 = Ipv6AddressType(Address);
  }
  else
  {
    v28 = ((unsigned int (__fastcall *)(UCHAR *))v27)(Address);
  }
  if ( v28 )
  {
    if ( !IppCanonicalizeScopeId((__int64)v15, (const IN6_ADDR *)Address, (int *)&v84) )
    {
      goto LABEL_126;
    }
    AddressInScope = IppFindAddressInScope((__int64)v15, v84, Address);
    v78 = (__int64)AddressInScope;
    if ( !AddressInScope )
    {
      v37 = -1073741275;
      goto LABEL_64;
    }
    if ( *((_DWORD *)AddressInScope + 6) != 1 )
    {
      goto LABEL_126;
    }
    InterfaceByLuid = AddressInScope[1];
    if ( _InterlockedIncrement64(InterfaceByLuid + 19) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    if ( !v83 )
    {
      goto LABEL_29;
    }
    InterfaceByLuid = IppFindInterfaceByLuid(a1, v83);
    if ( !InterfaceByLuid )
    {
      v37 = -1073741275;
      goto LABEL_64;
    }
  }
  if ( InterfaceByLuid )
  {
    v65 = v22 >> 28;
    if ( (unsigned int)v65 <= 1 )
    {
      v66 = *((_DWORD *)InterfaceByLuid + 2);
    }
    else if ( (unsigned int)v65 >= 0xE )
    {
      v66 = *(_DWORD *)*InterfaceByLuid;
    }
    else
    {
      _mm_lfence();
      v66 = *((_DWORD *)InterfaceByLuid + v65 + 192) & 0xFFFFFFF;
    }
    if ( (v22 & 0xFFFFFFF) != 0 )
    {
      if ( (v22 & 0xFFFFFFF) != v66 )
      {
        goto LABEL_126;
      }
    }
    else
    {
      v22 ^= (v22 ^ v66) & 0xFFFFFFF;
    }
  }
LABEL_29:
  v29 = *(NL_ADDRESS_TYPE (**)(const UCHAR *))(*((_QWORD *)v15 + 5) + 176LL);
  if ( v29 == Ipv4AddressType )
  {
    v30 = Ipv4AddressType(v77->u.Byte);
  }
  else if ( v29 == Ipv6AddressType )
  {
    v30 = Ipv6AddressType(v77->u.Byte);
  }
  else
  {
    v30 = ((unsigned int (__fastcall *)(IN6_ADDR *))v29)(v77);
  }
  if ( v30 )
  {
    v31 = v22;
    v32 = InterfaceByLuid;
    v33 = *(NL_ADDRESS_TYPE (__stdcall **)(const UCHAR *))(*((_QWORD *)v15 + 5) + 176LL);
    if ( v33 == Ipv4AddressType )
    {
      a = *(IN_ADDR *)v77->u.Byte;
      if ( IN4_IS_ADDR_MULTICAST(&a) || IN4_IS_ADDR_BROADCAST(&a) || !IN4_IS_ADDR_UNSPECIFIED(&a) )
      {
        goto LABEL_36;
      }
LABEL_58:
      v37 = -1073741305;
      goto LABEL_64;
    }
    if ( v33 == Ipv6AddressType )
    {
      v62 = Ipv6AddressType(v77->u.Byte);
    }
    else
    {
      v62 = ((unsigned int (__fastcall *)(IN6_ADDR *))v33)(v77);
    }
    if ( v62 == NlatUnspecified )
    {
      goto LABEL_58;
    }
LABEL_36:
    v34 = v78;
    if ( v78 )
    {
      if ( *(_DWORD *)(v78 + 24) != 1 )
      {
        goto LABEL_58;
      }
      if ( !InterfaceByLuid )
      {
        v32 = *(_QWORD **)(v78 + 8);
        goto LABEL_37;
      }
      if ( InterfaceByLuid != *(_QWORD **)(v78 + 8) )
      {
        goto LABEL_58;
      }
    }
    else
    {
LABEL_37:
      if ( !v32 )
      {
        goto LABEL_38;
      }
    }
    v41 = v22 >> 28;
    if ( (unsigned int)v41 <= 1 )
    {
      v42 = *((_DWORD *)v32 + 2);
    }
    else if ( (unsigned int)v41 >= 0xE )
    {
      v42 = *(_DWORD *)*v32;
      v34 = v78;
    }
    else
    {
      v42 = *((_DWORD *)v32 + v41 + 192) & 0xFFFFFFF;
    }
    if ( (v22 & 0xFFFFFFF) != 0 )
    {
      if ( (v22 & 0xFFFFFFF) != v42 )
      {
        goto LABEL_58;
      }
    }
    else
    {
      v31 = v22 ^ (v22 ^ v42) & 0xFFFFFFF;
    }
LABEL_38:
    if ( v34 )
    {
      v35 = *(_QWORD *)(v34 + 8);
    }
    else
    {
      v35 = (__int64)InterfaceByLuid;
    }
    Path = IppFindOrCreatePath((__int64)v15, v77, v31, v35, v34, (__int64 *)&v85);
    if ( Path == -1073741275 )
    {
      v37 = -1073741252;
      goto LABEL_64;
    }
    v37 = Path;
    if ( Path < 0 )
    {
LABEL_64:
      RouteFromPath = 0LL;
      goto LABEL_65;
    }
    v38 = v85;
    RouteFromPath = (volatile signed __int64 *)IppGetRouteFromPath(v85);
    if ( RouteFromPath )
    {
      v10 = *v38;
      v39 = *(_QWORD *)(v10 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v39
                                        + (unsigned int)(*(_DWORD *)(v39 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v39 + 20)))),
              2uLL) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v39 + 24), 2uLL);
      }
LABEL_45:
      v40 = (char *)v86;
      if ( v86 )
      {
        if ( (int *)a1 == &Ipv4Global )
        {
          memset(v86, 0, 0x68uLL);
          if ( RouteFromPath )
          {
            v37 = IppFillUnicastRouteData(
                    a1,
                    (__int64)RouteFromPath,
                    0,
                    (__int64)v40,
                    (__int64)(v40 + 48),
                    (int *)v40 + 19,
                    v40 + 84);
          }
          *((_DWORD *)v40 + 23) = IppGetExternalScopeId(*(_DWORD **)(v10 + 8), **(IN_ADDR ***)(v10 + 16));
          *((_DWORD *)v40 + 24) = ***(_DWORD ***)(v10 + 16);
        }
        else
        {
          memset(v86, 0, 0x98uLL);
          if ( RouteFromPath )
          {
            v37 = IppFillUnicastRouteData(
                    a1,
                    (__int64)RouteFromPath,
                    0,
                    (__int64)v40,
                    (__int64)(v40 + 72),
                    (int *)v40 + 25,
                    (_QWORD *)v40 + 15);
          }
          *((_DWORD *)v40 + 32) = IppGetExternalScopeId(*(_DWORD **)(v10 + 8), **(IN_ADDR ***)(v10 + 16));
          *(_OWORD *)(v40 + 132) = *(_OWORD *)**(_QWORD **)(v10 + 16);
        }
      }
      goto LABEL_65;
    }
  }
  v47 = KfRaiseIrql(2u);
  v48 = v78;
  v49 = 0;
  v73 = v47;
  Address = 0LL;
  while ( 2 )
  {
    v83 = 0LL;
LABEL_82:
    v76 = 0;
    LOBYTE(v69) = v49 ^ 1;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                           (__int64)v15,
                           (__int64)InterfaceByLuid,
                           v77,
                           v22,
                           v48,
                           v69,
                           v70,
                           (PVOID *)&Address,
                           &v83,
                           &v76);
    v37 = NextHopAtDpcHelper;
    if ( NextHopAtDpcHelper < 0 )
    {
      v63 = NextHopAtDpcHelper;
      goto LABEL_147;
    }
    v51 = (volatile signed __int64 *)Address;
    v10 = 0LL;
    v52 = (__int64)InterfaceByLuid;
    v74 = 0;
    BestSourceAddressOnInterface = v48;
    v75 = (__int64)InterfaceByLuid;
    if ( *(_DWORD *)Address == 1634496585 && *((_DWORD *)Address + 6) == 4 )
    {
      v52 = *((_QWORD *)Address + 1);
      v75 = v52;
    }
    v53 = (void *)*((_QWORD *)Address + 1);
    P = v53;
    if ( v48 )
    {
      v56 = *(_QWORD *)(v48 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v56
                                        + (unsigned int)(*(_DWORD *)(v56 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v56 + 20)))),
              2uLL) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v56 + 24), 2uLL);
      }
      v51 = (volatile signed __int64 *)Address;
    }
    else
    {
      if ( !v52 )
      {
        BestSourceAddressOnHost = IppFindBestSourceAddressOnHost((__int64 *)v53, v77->u.Byte, (__int64)Address, 0);
        v49 = 0;
        v10 = BestSourceAddressOnHost;
        v55 = 0LL;
        goto LABEL_100;
      }
      BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v52, v77->u.Byte, (__int64)Address, 0);
      v55 = BestSourceAddressOnInterface;
      if ( !BestSourceAddressOnInterface )
      {
        v49 = 0;
        goto LABEL_100;
      }
    }
    v57 = P;
    v58 = IppFindBestSourceAddressOnHost((__int64 *)P, v77->u.Byte, (__int64)v51, 1);
    v55 = BestSourceAddressOnInterface;
    if ( v58 == BestSourceAddressOnInterface )
    {
      if ( (PVOID)v75 != v57 )
      {
        LOBYTE(v76) = v76 | 2;
      }
    }
    else
    {
      LOBYTE(v76) = v76 | 1;
    }
    if ( v58 )
    {
      IppDereferenceLocalAddress(v58);
      v55 = BestSourceAddressOnInterface;
    }
    v10 = v55;
    v59 = *(_DWORD *)(*(_QWORD *)(v55 + 16) + 8LL) >> 28;
    if ( (unsigned int)v59 <= 1 )
    {
      v60 = *((_DWORD *)P + 2);
      v61 = *(_DWORD *)(v75 + 8);
    }
    else if ( (unsigned int)v59 >= 0xE )
    {
      v60 = **(_DWORD **)P;
      v61 = **(_DWORD **)v75;
    }
    else
    {
      v60 = *((_DWORD *)P + v59 + 192) & 0xFFFFFFF;
      v61 = *(_DWORD *)(v75 + 4LL * (unsigned int)v59 + 768) & 0xFFFFFFF;
    }
    v78 = v48;
    if ( v60 == v61 )
    {
      v49 = 0;
    }
    else
    {
      IppDereferenceLocalAddress(v55);
      v55 = BestSourceAddressOnInterface;
      v49 = 1;
      v74 = 1;
      v10 = 0LL;
    }
LABEL_100:
    if ( (unk_1402339C5 & 0x20) != 0 )
    {
      if ( v10 )
      {
        v67 = **(_QWORD ***)(v10 + 16);
      }
      else
      {
        v67 = 0LL;
      }
      if ( v55 )
      {
        v68 = **(_QWORD ***)(v55 + 16);
      }
      else
      {
        v68 = 0LL;
      }
      IppLogSrcAddrLookupEvent(*(_QWORD *)P, v77, v68, v67, v75, (__int64)P, v76);
      v49 = v74;
    }
    if ( v49 )
    {
      if ( *(_DWORD *)v51 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v51);
      }
      else
      {
        if ( *(_DWORD *)v51 != 1701736521 )
        {
          goto LABEL_120;
        }
        IppDereferenceNeighbor(v51);
      }
      v49 = v74;
LABEL_120:
      if ( v83 )
      {
        IppDereferenceRoute((volatile signed __int64 *)v83);
        v49 = v74;
        continue;
      }
      goto LABEL_82;
    }
    break;
  }
  if ( v10 )
  {
    RouteFromPath = (volatile signed __int64 *)v83;
    P = (PVOID)v51;
    KeLowerIrql(v73);
    v37 = 0;
    goto LABEL_45;
  }
  v37 = -1073741251;
  v63 = -1073741251;
LABEL_147:
  v10 = 0LL;
  P = 0LL;
  RouteFromPath = 0LL;
  if ( v83 )
  {
    IppDereferenceRoute((volatile signed __int64 *)v83);
  }
  if ( Address )
  {
    if ( *(_DWORD *)Address == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)Address);
      KeLowerIrql(v73);
    }
    else
    {
      if ( *(_DWORD *)Address != 1701736521 )
      {
        goto LABEL_150;
      }
      IppDereferenceNeighbor((volatile signed __int64 *)Address);
      KeLowerIrql(v73);
    }
  }
  else
  {
LABEL_150:
    KeLowerIrql(v73);
    v37 = v63;
  }
LABEL_65:
  v43 = _InterlockedExchangeAdd64(v15 + 4, 0xFFFFFFFFFFFFFFFFuLL);
  v44 = v43 <= 1;
  v45 = v43 - 1;
  if ( v44 )
  {
    if ( v45 )
    {
      __fastfail(0xEu);
    }
    IoQueueWorkItem(*((PIO_WORKITEM *)v15 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
  }
  if ( v78 )
  {
    IppDereferenceLocalAddress(v78);
  }
  if ( InterfaceByLuid )
  {
    IppDereferenceInterface(InterfaceByLuid);
  }
  if ( v85 )
  {
    IppDereferencePath((__int64)v85);
  }
  if ( RouteFromPath )
  {
    IppDereferenceRoute(RouteFromPath);
  }
  if ( v10 )
  {
    IppDereferenceLocalAddress(v10);
  }
  if ( P )
  {
    if ( *(_DWORD *)P == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)P);
    }
    else if ( *(_DWORD *)P == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)P);
    }
  }
  return v37;
}
