/*
 * XREFs of IppJoinPath @ 0x140015940
 * Callers:
 *     IpNlpJoinPath @ 0x140017680 (IpNlpJoinPath.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x14001E870 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x14001F330 (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 *     IppCreateMulticastSessionState @ 0x140048FC4 (IppCreateMulticastSessionState.c)
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400D1BD8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400D2994 (Ipv4SetEchoRequestCreate.c)
 *     InetReferencePathAf @ 0x1400DE190 (InetReferencePathAf.c)
 *     InetJoinPathAf @ 0x1400E0860 (InetJoinPathAf.c)
 *     IppInspectBuildHeaders @ 0x14017AA40 (IppInspectBuildHeaders.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x14000D9B0 (IN6_IS_ADDR_LOOPBACK.c)
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x140017D30 (IppFindOrCreatePath.c)
 *     IN4_IS_ADDR_BROADCAST @ 0x1400183E0 (IN4_IS_ADDR_BROADCAST.c)
 *     IN4_IS_ADDR_MULTICAST @ 0x1400183F0 (IN4_IS_ADDR_MULTICAST.c)
 *     IN4_IS_ADDR_UNSPECIFIED @ 0x140018450 (IN4_IS_ADDR_UNSPECIFIED.c)
 *     _IppReferencePath @ 0x14001EEB4 (_IppReferencePath.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IppGetInterface @ 0x14004928C (IppGetInterface.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x140049F80 (IppParseAncillaryDataForSourceAndInterface.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     IppFindLocalAddress @ 0x140050C60 (IppFindLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x140050DC0 (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterface @ 0x140051808 (IppFindAddressOnInterface.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1400D6980 (INET_IS_ADDR_LOOPBACK.c)
 *     IppLogSourceConstraint @ 0x1400FB080 (IppLogSourceConstraint.c)
 *     IppInspectOutboundNetworkConnection @ 0x14011E620 (IppInspectOutboundNetworkConnection.c)
 *     IppLogPbrFailure @ 0x140131DF4 (IppLogPbrFailure.c)
 *     IppFindInterfaceInCompartmentByLuid @ 0x140132594 (IppFindInterfaceInCompartmentByLuid.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppJoinPath(__int64 a1, __int64 a2)
{
  __int64 *v4; // r15
  int v5; // r14d
  __int64 v6; // rcx
  int v7; // edx
  __int64 AddressOnInterface; // rdi
  _QWORD *v9; // rax
  IN6_ADDR *v10; // rdx
  unsigned int v11; // ebx
  _QWORD *InterfaceInCompartmentByLuid; // r13
  unsigned int (__fastcall *v13)(IN6_ADDR *); // r8
  int v14; // ecx
  bool v15; // zf
  __int64 v16; // r8
  bool v17; // dl
  int v18; // eax
  __int64 v19; // r12
  __int64 (__fastcall *v20)(__int16 *, _QWORD); // rax
  int v21; // eax
  __int64 v22; // rcx
  _QWORD *v23; // r12
  _QWORD *v24; // r14
  IN_ADDR *v25; // r12
  __int64 (__fastcall *v26)(__int16 *); // rax
  _QWORD *v27; // rcx
  int Path; // eax
  int v29; // r12d
  PIO_WORKITEM *v30; // rcx
  signed __int64 v31; // rax
  bool v32; // cc
  signed __int64 v33; // rax
  __int64 v35; // rax
  int v36; // eax
  int ThreadObjectCompartmentId; // r15d
  _QWORD **v38; // rcx
  _QWORD *i; // rax
  _QWORD *v40; // rbx
  IN6_ADDR *v41; // rdx
  unsigned int (__fastcall *v42)(IN6_ADDR *); // rax
  __int16 *v43; // rcx
  __int16 *v44; // rcx
  int v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rdx
  unsigned int v48; // edi
  unsigned int (*v49)(void); // rax
  int v50; // eax
  __int64 AddressInScope; // rax
  __int64 v52; // r9
  IN6_ADDR *v53; // rdx
  KSPIN_LOCK *v54; // rcx
  __int16 v55; // ax
  int v56; // eax
  void *v57; // r9
  int *v58; // rax
  __int64 LocalAddress; // rax
  char *v60; // rax
  __int64 v61; // [rsp+30h] [rbp-D8h]
  __int16 v62; // [rsp+38h] [rbp-D0h]
  char v63; // [rsp+40h] [rbp-C8h]
  char v64; // [rsp+48h] [rbp-C0h]
  int v65; // [rsp+50h] [rbp-B8h]
  int v66; // [rsp+60h] [rbp-A8h]
  int v67; // [rsp+68h] [rbp-A0h]
  bool v68; // [rsp+78h] [rbp-90h]
  KIRQL v69; // [rsp+78h] [rbp-90h]
  _QWORD *v70; // [rsp+80h] [rbp-88h]
  IN_ADDR a; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v72; // [rsp+90h] [rbp-78h] BYREF
  IN6_ADDR *v73; // [rsp+98h] [rbp-70h]
  IN6_ADDR *v74; // [rsp+A0h] [rbp-68h]
  __int64 v75; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v76; // [rsp+B0h] [rbp-58h]
  __int64 v77; // [rsp+B8h] [rbp-50h]
  PVOID Interface; // [rsp+C0h] [rbp-48h]
  __int64 *v79; // [rsp+C8h] [rbp-40h] BYREF
  PVOID Context; // [rsp+D0h] [rbp-38h]
  __int64 v81; // [rsp+D8h] [rbp-30h] BYREF
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v82; // [rsp+E0h] [rbp-28h]
  int v83; // [rsp+E4h] [rbp-24h]
  char *v84; // [rsp+E8h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v86[34]; // [rsp+108h] [rbp+0h] BYREF

  v77 = a1;
  v79 = 0LL;
  v4 = 0LL;
  v72 = 0LL;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 120);
  Context = 0LL;
  Interface = 0LL;
  v75 = 0LL;
  if ( v6 )
  {
    IppReferencePath();
    return 0LL;
  }
  if ( (byte_1402339C5 & 0x20) != 0 )
  {
    v7 = (*(_QWORD *)(a2 + 72) != 0LL) | 4;
    if ( !*(_QWORD *)(a2 + 40) )
      v7 = *(_QWORD *)(a2 + 72) != 0LL;
    v5 = v7 | 2;
    if ( !*(_QWORD *)(a2 + 88) )
      v5 = v7;
    if ( *(_DWORD *)(a2 + 48) )
      v5 |= 8u;
  }
  AddressOnInterface = *(_QWORD *)(a2 + 72);
  if ( AddressOnInterface )
  {
    v41 = *(IN6_ADDR **)(a2 + 64);
    InterfaceInCompartmentByLuid = *(_QWORD **)(AddressOnInterface + 8);
    v11 = *(_DWORD *)(a2 + 56);
    a = (IN_ADDR)(v11 >> 28);
    v23 = (_QWORD *)*InterfaceInCompartmentByLuid;
    v70 = v23;
    v74 = v41;
    v73 = (IN6_ADDR *)v23[5];
    v42 = *(unsigned int (__fastcall **)(IN6_ADDR *))&v73[10].u.Word[4];
    if ( v11 >> 28 )
    {
      if ( a != v42(v41) )
        return (unsigned int)-1073741305;
    }
    else
    {
      v11 = v11 & 0xFFFFFFF | (v42(v41) << 28);
    }
    if ( (v11 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v11 & 0xFFFFFFF) == 0 )
      {
        v11 ^= (*(_DWORD *)v23 ^ v11) & 0xFFFFFFF;
        goto LABEL_37;
      }
    }
    else
    {
      if ( v73[1].u.Word[6] == 23 )
      {
        if ( !IN6_IS_ADDR_LOOPBACK(v74) )
          goto LABEL_37;
      }
      else if ( v74->u.Byte[0] != 127 )
      {
        goto LABEL_37;
      }
      if ( (v11 & 0xFFFFFFF) == 0 )
      {
        v11 ^= (*((_DWORD *)v23 + 7) ^ v11) & 0xFFFFFFF;
        goto LABEL_37;
      }
    }
    return (unsigned int)-1073741305;
  }
  v9 = *(_QWORD **)a2;
  v70 = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 )
    goto LABEL_11;
  ThreadObjectCompartmentId = *(_DWORD *)(a2 + 8);
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v69 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19880)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19880), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v38 = (_QWORD **)(*(_QWORD *)(a1 + 19872)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19868) - 1)));
  for ( i = *v38; ; i = (_QWORD *)*i )
  {
    if ( i == v38 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
      KeLowerIrql(v69);
      return 3221225485LL;
    }
    v40 = i - 6;
    Context = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(v40 + 4) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v69);
  v70 = v40;
  v9 = v40;
  if ( v40 )
  {
    v4 = v72;
LABEL_11:
    v10 = *(IN6_ADDR **)(a2 + 64);
    v11 = *(_DWORD *)(a2 + 56);
    InterfaceInCompartmentByLuid = *(_QWORD **)(a2 + 40);
    v13 = *(unsigned int (__fastcall **)(IN6_ADDR *))(v9[5] + 168LL);
    v76 = v9[5];
    LODWORD(v74) = v11 >> 28;
    v73 = v10;
    if ( v11 >> 28 )
    {
      if ( (_DWORD)v74 != v13(v10) )
        goto LABEL_131;
    }
    else
    {
      v11 = v11 & 0xFFFFFFF | (v13(v10) << 28);
    }
    if ( (v11 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v11 & 0xFFFFFFF) == 0 )
      {
        v14 = (int)v70;
        v11 ^= (*(_DWORD *)v70 ^ v11) & 0xFFFFFFF;
LABEL_16:
        v15 = *(_DWORD *)(a2 + 48) == 0;
        v16 = *(_QWORD *)(a2 + 88);
        v76 = v16;
        v17 = v15 && !InterfaceInCompartmentByLuid;
        v18 = *(_DWORD *)(a2 + 24);
        v68 = v17;
        if ( v18 && (v17 || !v16) )
        {
          v29 = IppParseAncillaryDataForSourceAndInterface(
                  v14,
                  v18,
                  *(_QWORD *)(a2 + 32),
                  *(_QWORD *)(a2 + 64),
                  v11,
                  a2 + 40,
                  a2 + 72,
                  (__int64)&v75,
                  (__int64)&v72);
          if ( v29 < 0 )
          {
            v4 = v72;
            goto LABEL_55;
          }
          AddressOnInterface = v75;
          if ( (byte_1402339C5 & 0x20) != 0 && (v68 && *(_DWORD *)(a2 + 48) || !v76 && *(_QWORD *)(a2 + 88) || v75) )
            v5 |= 0x10u;
          v4 = v72;
        }
        v19 = *(_QWORD *)(a2 + 16);
        if ( !v19 )
        {
LABEL_32:
          if ( !InterfaceInCompartmentByLuid )
            goto LABEL_33;
LABEL_34:
          v23 = v70;
LABEL_35:
          if ( AddressOnInterface || !*(_QWORD *)(a2 + 88) )
            goto LABEL_37;
          if ( v4 )
          {
            AddressOnInterface = *v4;
          }
          else
          {
            if ( !InterfaceInCompartmentByLuid )
            {
              AddressOnInterface = *(_QWORD *)(a2 + 72);
              if ( AddressOnInterface )
              {
                if ( *(_DWORD *)(AddressOnInterface + 24) != 1 || *(int *)(AddressOnInterface + 104) >= 3 )
                {
                  CarAcquireCacheAwareReference(*(_QWORD *)(AddressOnInterface + 32), 1LL);
                  goto LABEL_122;
                }
              }
              else
              {
                v76 = *(_QWORD *)(a2 + 88);
                if ( v76 )
                {
                  v47 = v23[5];
                  v48 = *(_DWORD *)(a2 + 80);
                  LODWORD(v74) = v48 >> 28;
                  v49 = *(unsigned int (**)(void))(v47 + 168);
                  v73 = (IN6_ADDR *)v47;
                  if ( v48 >> 28 )
                  {
                    if ( (_DWORD)v74 != v49() )
                      goto LABEL_121;
                  }
                  else
                  {
                    v48 = v48 & 0xFFFFFFF | (v49() << 28);
                  }
                  if ( (v48 & 0xF0000000) == 0xE0000000 )
                  {
                    if ( (v48 & 0xFFFFFFF) == 0 )
                    {
                      v50 = *(_DWORD *)v23 ^ v48;
LABEL_116:
                      v48 ^= v50 & 0xFFFFFFF;
                      goto LABEL_117;
                    }
                  }
                  else
                  {
                    if ( !(unsigned __int8)INET_IS_ADDR_LOOPBACK(v73[1].u.Word[6], v76) )
                    {
LABEL_117:
                      AddressInScope = IppFindAddressInScopeEx(v23, v48, *(_QWORD *)(a2 + 88));
                      AddressOnInterface = AddressInScope;
                      if ( !AddressInScope
                        || *(_DWORD *)(AddressInScope + 24) != 1
                        || *(int *)(AddressInScope + 104) >= 3 )
                      {
                        goto LABEL_122;
                      }
                      IppDereferenceLocalAddress(AddressInScope);
                      goto LABEL_121;
                    }
                    if ( (v48 & 0xFFFFFFF) == 0 )
                    {
                      v50 = *((_DWORD *)v23 + 7) ^ v48;
                      goto LABEL_116;
                    }
                  }
                }
              }
LABEL_121:
              AddressOnInterface = 0LL;
LABEL_122:
              v75 = AddressOnInterface;
              goto LABEL_123;
            }
            AddressOnInterface = IppFindAddressOnInterface(InterfaceInCompartmentByLuid);
            v75 = AddressOnInterface;
          }
LABEL_123:
          if ( !AddressOnInterface )
            goto LABEL_76;
LABEL_37:
          if ( !*(_BYTE *)(v77 + 19726)
            || !*(_QWORD *)(a2 + 128)
            || InterfaceInCompartmentByLuid
            || AddressOnInterface
            || (*(unsigned int (__fastcall **)(_QWORD))(v23[5] + 176LL))(*(_QWORD *)(a2 + 64)) != 1 )
          {
            goto LABEL_38;
          }
          memset(v86, 0, 0x108uLL);
          v53 = (IN6_ADDR *)&in4addr_any;
          if ( (int *)v77 != &Ipv4Global )
            v53 = (IN6_ADDR *)&in6addr_any;
          v54 = *(KSPIN_LOCK **)(a2 + 128);
          v64 = *(_BYTE *)(a2 + 157);
          v63 = *(_BYTE *)(a2 + 156);
          v62 = *(_WORD *)(a2 + 158);
          v61 = *(_QWORD *)(a2 + 64);
          v55 = *(_WORD *)(a2 + 156);
          v73 = v53;
          v56 = IppInspectOutboundNetworkConnection(v54, v55, v61, v62, v63, v64, v86);
          v29 = v56;
          if ( v56 < 0 )
          {
            v67 = v56;
            v66 = 3;
            goto LABEL_175;
          }
          if ( v86[0] )
          {
            InterfaceInCompartmentByLuid = (_QWORD *)IppFindInterfaceInCompartmentByLuid(v70, v86);
            if ( !InterfaceInCompartmentByLuid )
            {
              v29 = -1073741252;
              v67 = -1073741252;
              v66 = 2;
LABEL_175:
              LODWORD(v57) = (_DWORD)v73;
LABEL_176:
              IppLogPbrFailure(
                (_DWORD)v70,
                *(_QWORD *)(a2 + 64),
                *(unsigned __int16 *)(a2 + 158),
                (_DWORD)v57,
                *(_WORD *)(a2 + 156),
                *(_DWORD *)(a2 + 152),
                *(_BYTE *)(a2 + 156),
                *(_BYTE *)(a2 + 157),
                (__int64)&v86[17],
                (__int64)&v86[1],
                (__int64)v86,
                v66,
                v67);
LABEL_53:
              if ( Interface )
                IppDereferenceInterface(Interface);
              goto LABEL_55;
            }
            if ( (byte_1402339C5 & 0x20) != 0 )
              v5 |= 0x40u;
          }
          if ( LOWORD(v86[17]) )
          {
            v58 = (int *)v77;
            if ( LOWORD(v86[17]) != *(_WORD *)(v77 + 28) )
              goto LABEL_185;
            if ( InterfaceInCompartmentByLuid )
            {
              LocalAddress = IppFindAddressOnInterface(InterfaceInCompartmentByLuid);
            }
            else
            {
              v81 = 0LL;
              v83 = 0;
              v60 = (char *)&v86[18];
              if ( LOWORD(v86[17]) != 23 )
                v60 = (char *)&v86[17] + 4;
              v84 = v60;
              v82 = scopeid_unspecified.0;
              LocalAddress = IppFindLocalAddress(v70, &v81);
            }
            v75 = LocalAddress;
            AddressOnInterface = LocalAddress;
            if ( !LocalAddress )
            {
              v58 = (int *)v77;
LABEL_185:
              v29 = -1073741305;
              v67 = -1073741305;
              v66 = 1;
              v57 = (void *)&in4addr_any;
              if ( v58 != &Ipv4Global )
                v57 = (void *)&in6addr_any;
              goto LABEL_176;
            }
            if ( (byte_1402339C5 & 0x20) != 0 )
            {
              v5 |= 0x80u;
              goto LABEL_160;
            }
          }
          else
          {
LABEL_38:
            if ( (byte_1402339C5 & 0x20) != 0 )
            {
              if ( AddressOnInterface )
              {
LABEL_160:
                v52 = **(_QWORD **)(AddressOnInterface + 16);
LABEL_161:
                v65 = v5;
                v24 = v70;
                IppLogSourceConstraint(
                  (_DWORD)v70,
                  *(_QWORD *)(a2 + 64),
                  *(unsigned __int16 *)(a2 + 158),
                  v52,
                  *(_WORD *)(a2 + 156),
                  *(_DWORD *)(a2 + 152),
                  *(_BYTE *)(a2 + 156),
                  *(_BYTE *)(a2 + 157),
                  (__int64)InterfaceInCompartmentByLuid,
                  v65);
LABEL_40:
                if ( v4
                  && (!InterfaceInCompartmentByLuid || InterfaceInCompartmentByLuid == *(_QWORD **)(*v4 + 8))
                  && (!AddressOnInterface || AddressOnInterface == *v4) )
                {
                  v79 = v4;
                  v4 = 0LL;
                  v72 = 0LL;
                  v29 = 0;
                  goto LABEL_53;
                }
                v25 = *(IN_ADDR **)(a2 + 64);
                v26 = *(__int64 (__fastcall **)(__int16 *))(v24[5] + 176LL);
                if ( (char *)v26 == (char *)Ipv4AddressType )
                {
                  a = (IN_ADDR)v25->S_un.S_addr;
                  if ( !IN4_IS_ADDR_MULTICAST(&a) && !IN4_IS_ADDR_BROADCAST(&a) && IN4_IS_ADDR_UNSPECIFIED(&a) )
                    goto LABEL_76;
                }
                else
                {
                  v44 = *(__int16 **)(a2 + 64);
                  if ( v26 == Ipv6AddressType )
                    v45 = Ipv6AddressType(v44);
                  else
                    v45 = v26(v44);
                  if ( !v45 )
                    goto LABEL_76;
                }
                if ( AddressOnInterface )
                {
                  if ( *(_DWORD *)(AddressOnInterface + 24) != 1 )
                    goto LABEL_76;
                  if ( InterfaceInCompartmentByLuid )
                  {
                    if ( InterfaceInCompartmentByLuid != *(_QWORD **)(AddressOnInterface + 8) )
                      goto LABEL_76;
                    v27 = InterfaceInCompartmentByLuid;
                    goto LABEL_71;
                  }
                  v27 = *(_QWORD **)(AddressOnInterface + 8);
                }
                else
                {
                  v27 = InterfaceInCompartmentByLuid;
                }
                if ( !v27 )
                  goto LABEL_48;
LABEL_71:
                v35 = v11 >> 28;
                if ( (unsigned int)v35 <= 1 )
                {
                  v36 = *((_DWORD *)v27 + 2);
                }
                else if ( (unsigned int)v35 >= 0xE )
                {
                  v36 = *(_DWORD *)*v27;
                }
                else
                {
                  v36 = *((_DWORD *)v27 + v35 + 192) & 0xFFFFFFF;
                }
                if ( (v11 & 0xFFFFFFF) == 0 )
                {
                  v11 ^= (v11 ^ v36) & 0xFFFFFFF;
                  goto LABEL_48;
                }
                if ( (v11 & 0xFFFFFFF) == v36 )
                {
LABEL_48:
                  if ( AddressOnInterface )
                    InterfaceInCompartmentByLuid = *(_QWORD **)(AddressOnInterface + 8);
                  Path = IppFindOrCreatePath(
                           (_DWORD)v24,
                           (_DWORD)v25,
                           v11,
                           (_DWORD)InterfaceInCompartmentByLuid,
                           AddressOnInterface,
                           (__int64)&v79);
                  if ( Path == -1073741275 )
                    Path = -1073741252;
                  v29 = Path;
                  goto LABEL_53;
                }
LABEL_76:
                v29 = -1073741305;
                goto LABEL_53;
              }
              if ( InterfaceInCompartmentByLuid )
              {
                LODWORD(v52) = 0;
                goto LABEL_161;
              }
            }
          }
          v24 = v70;
          goto LABEL_40;
        }
        if ( InterfaceInCompartmentByLuid )
          goto LABEL_34;
        if ( *(_DWORD *)(a2 + 48) )
        {
LABEL_138:
          v23 = v70;
          if ( v4 )
          {
            InterfaceInCompartmentByLuid = *(_QWORD **)(*v4 + 8);
            goto LABEL_35;
          }
          Interface = (PVOID)IppGetInterface(v70, a2 + 40);
          InterfaceInCompartmentByLuid = Interface;
          if ( Interface )
            goto LABEL_35;
          v29 = -1073741811;
LABEL_55:
          if ( v75 )
            IppDereferenceLocalAddress(v75);
          goto LABEL_57;
        }
        v20 = *(__int64 (__fastcall **)(__int16 *, _QWORD))(v70[5] + 176LL);
        if ( (char *)v20 == (char *)Ipv4AddressType )
        {
          v21 = Ipv4AddressType(*(const UCHAR **)(a2 + 64));
        }
        else
        {
          v43 = *(__int16 **)(a2 + 64);
          if ( (char *)v20 == (char *)Ipv6AddressType )
            v21 = Ipv6AddressType(v43);
          else
            v21 = v20(v43, *(_QWORD *)(a2 + 64));
        }
        if ( v21 == 3 )
        {
          if ( !*(_QWORD *)(v19 + 8) )
          {
LABEL_33:
            if ( !*(_DWORD *)(a2 + 48) )
              goto LABEL_34;
            goto LABEL_138;
          }
          RtlAcquireReadLock((PKSPIN_LOCK)(v19 + 112));
          v46 = *(_QWORD *)(v19 + 8);
          if ( !v46 || (*(_BYTE *)(v46 + 394) & 1) != 0 )
            goto LABEL_31;
          Interface = *(PVOID *)(v19 + 8);
          InterfaceInCompartmentByLuid = (_QWORD *)v46;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v46 + 152)) > 1 )
            goto LABEL_29;
        }
        else
        {
          if ( !*(_QWORD *)(v19 + 16) )
            goto LABEL_33;
          RtlAcquireReadLock((PKSPIN_LOCK)(v19 + 112));
          v22 = *(_QWORD *)(v19 + 16);
          if ( !v22 )
            goto LABEL_31;
          Interface = *(PVOID *)(v19 + 16);
          InterfaceInCompartmentByLuid = (_QWORD *)v22;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v22 + 152)) > 1 )
          {
LABEL_29:
            if ( (byte_1402339C5 & 0x20) != 0 )
              v5 |= 0x20u;
LABEL_31:
            _InterlockedDecrement((volatile signed __int32 *)(v19 + 120));
            KeLowerIrql(0);
            v4 = v72;
            goto LABEL_32;
          }
        }
        __fastfail(0xEu);
      }
LABEL_131:
      v29 = -1073741305;
LABEL_57:
      v30 = (PIO_WORKITEM *)Context;
      if ( Context )
      {
        v31 = _InterlockedExchangeAdd64((volatile signed __int64 *)Context + 4, 0xFFFFFFFFFFFFFFFFuLL);
        v32 = v31 <= 1;
        v33 = v31 - 1;
        if ( v32 )
        {
          if ( v33 )
            __fastfail(0xEu);
          IoQueueWorkItem(v30[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v30);
        }
        v4 = v72;
      }
      if ( v4 )
        IppDereferencePath(v4);
      if ( v29 >= 0 )
      {
        *(_QWORD *)(a2 + 120) = v79;
        *(_QWORD *)(a2 + 112) = 0LL;
      }
      return (unsigned int)v29;
    }
    if ( *(_WORD *)(v76 + 28) == 23 )
    {
      if ( !IN6_IS_ADDR_LOOPBACK(v73) )
        goto LABEL_127;
    }
    else if ( v73->u.Byte[0] != 127 )
    {
LABEL_127:
      v14 = (int)v70;
      goto LABEL_16;
    }
    if ( (v11 & 0xFFFFFFF) == 0 )
    {
      v14 = (int)v70;
      v11 ^= (*((_DWORD *)v70 + 7) ^ v11) & 0xFFFFFFF;
      goto LABEL_16;
    }
    goto LABEL_131;
  }
  return 3221225485LL;
}
