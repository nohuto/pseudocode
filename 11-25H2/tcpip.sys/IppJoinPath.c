/*
 * XREFs of IppJoinPath
 * Callers:
 *     InetJoinPathAf
 *     InetReferencePathAf
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     IpNlpJoinPath
 *     IppCreateMulticastSessionState
 *     IppInspectBuildHeaders
 *     IppSendDatagramsCommon
 *     Ipv4SetEchoRequestCreate
 *     Ipv6SetEchoRequestCreate
 *     TcpResolveConnectRequestToPathAndAf
 *     UdpSendMessages
 *     UdpSetDestinationEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _IppDereferencePath
 *     _IppReferencePath
 *     CarAcquireCacheAwareReference
 *     IN4_IS_ADDR_BROADCAST
 *     IN4_IS_ADDR_MULTICAST
 *     IN4_IS_ADDR_UNSPECIFIED
 *     IN6_IS_ADDR_LOOPBACK
 *     INET_IS_ADDR_LOOPBACK
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppFindAddressInScopeEx
 *     IppFindAddressOnInterface
 *     IppFindInterfaceInCompartmentByLuid
 *     IppFindLocalAddress
 *     IppFindOrCreatePath
 *     IppGetInterface
 *     IppInspectOutboundNetworkConnection
 *     IppLogPbrFailure
 *     IppLogSourceConstraint
 *     IppParseAncillaryDataForSourceAndInterface
 *     Ipv4AddressType
 *     Ipv6AddressType
 *     memset
 *     RtlAcquireReadLock
 */

__int64 __fastcall IppJoinPath(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  char v5; // r14
  __int64 v6; // rcx
  _BOOL8 v7; // rcx
  bool v8; // dl
  PVOID *AddressOnInterface; // rdi
  __int64 v10; // rax
  IN6_ADDR *v11; // rdx
  unsigned int v12; // ebx
  volatile signed __int32 *InterfaceInCompartmentByLuid; // r13
  unsigned int (__fastcall *v14)(IN6_ADDR *); // r8
  __int64 v15; // rcx
  bool v16; // zf
  void *v17; // r8
  bool v18; // dl
  unsigned __int64 v19; // rax
  __int64 v20; // r12
  NL_ADDRESS_TYPE (*v21)(const UCHAR *); // rax
  NL_ADDRESS_TYPE v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r12
  UCHAR *v25; // rdx
  __int64 v26; // r14
  IN_ADDR *v27; // r12
  NL_ADDRESS_TYPE (*v28)(const UCHAR *); // rax
  volatile signed __int32 *v29; // rcx
  int v30; // eax
  int v31; // r12d
  PIO_WORKITEM *v32; // rcx
  signed __int64 v33; // rax
  bool v34; // cc
  signed __int64 v35; // rax
  __int64 v37; // rax
  int v38; // eax
  int ThreadObjectCompartmentId; // r15d
  _QWORD **v40; // rcx
  _QWORD *i; // rax
  __int64 v42; // rbx
  IN6_ADDR *v43; // rdx
  unsigned int (__fastcall *v44)(IN6_ADDR *); // rax
  const UCHAR *v45; // rcx
  const UCHAR *v46; // rcx
  NL_ADDRESS_TYPE v47; // eax
  __int64 v48; // rcx
  __int64 v49; // rdx
  unsigned int v50; // edi
  unsigned int (*v51)(void); // rax
  int v52; // eax
  PVOID *AddressInScope; // rax
  const void *v54; // r9
  IN6_ADDR *v55; // rdx
  __int16 v56; // r8
  KSPIN_LOCK *v57; // rcx
  unsigned __int16 v58; // ax
  int v59; // eax
  __int64 v60; // r12
  const void *v61; // r9
  int *v62; // rax
  UCHAR *v63; // rdx
  PVOID *LocalAddress; // rax
  __int64 *v65; // rax
  void *v66; // [rsp+30h] [rbp-D8h]
  __int64 v67; // [rsp+38h] [rbp-D0h]
  unsigned __int16 v68; // [rsp+38h] [rbp-D0h]
  __int64 v69; // [rsp+40h] [rbp-C8h]
  char v70; // [rsp+40h] [rbp-C8h]
  char v71; // [rsp+48h] [rbp-C0h]
  char v72; // [rsp+50h] [rbp-B8h]
  char v73; // [rsp+60h] [rbp-A8h]
  char v74; // [rsp+68h] [rbp-A0h]
  KIRQL v75; // [rsp+78h] [rbp-90h]
  KIRQL v76[7]; // [rsp+79h] [rbp-8Fh] BYREF
  __int64 v77; // [rsp+80h] [rbp-88h]
  IN_ADDR a; // [rsp+88h] [rbp-80h] BYREF
  __int64 v79; // [rsp+90h] [rbp-78h] BYREF
  IN6_ADDR *v80; // [rsp+98h] [rbp-70h]
  IN6_ADDR *v81; // [rsp+A0h] [rbp-68h]
  PVOID *v82; // [rsp+A8h] [rbp-60h] BYREF
  void *v83; // [rsp+B0h] [rbp-58h]
  __int64 v84; // [rsp+B8h] [rbp-50h]
  PVOID Interface; // [rsp+C0h] [rbp-48h]
  __int64 v86; // [rsp+C8h] [rbp-40h] BYREF
  PVOID Context; // [rsp+D0h] [rbp-38h]
  __int64 v88; // [rsp+D8h] [rbp-30h] BYREF
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v89; // [rsp+E0h] [rbp-28h]
  int v90; // [rsp+E4h] [rbp-24h]
  __int64 *v91; // [rsp+E8h] [rbp-20h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v93[34]; // [rsp+108h] [rbp+0h] BYREF

  v84 = a1;
  v86 = 0LL;
  v4 = 0LL;
  v79 = 0LL;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 120);
  Context = 0LL;
  Interface = 0LL;
  v82 = 0LL;
  v76[0] = 0;
  if ( v6 )
  {
    IppReferencePath(v6);
    return 0LL;
  }
  if ( (unk_1402338A5 & 0x20) != 0 )
  {
    v7 = *(_QWORD *)(a2 + 72) != 0LL;
    v8 = v7 | 4;
    if ( !*(_QWORD *)(a2 + 40) )
    {
      v8 = v7;
    }
    v5 = v8 | 2;
    if ( !*(_QWORD *)(a2 + 88) )
    {
      v5 = v8;
    }
    if ( *(_DWORD *)(a2 + 48) )
    {
      v5 |= 8u;
    }
  }
  AddressOnInterface = *(PVOID **)(a2 + 72);
  if ( AddressOnInterface )
  {
    v43 = *(IN6_ADDR **)(a2 + 64);
    InterfaceInCompartmentByLuid = (volatile signed __int32 *)AddressOnInterface[1];
    v12 = *(_DWORD *)(a2 + 56);
    a = (IN_ADDR)(v12 >> 28);
    v24 = *(_QWORD *)InterfaceInCompartmentByLuid;
    v77 = v24;
    v81 = v43;
    v80 = *(IN6_ADDR **)(v24 + 40);
    v44 = *(unsigned int (__fastcall **)(IN6_ADDR *))&v80[10].u.Word[4];
    if ( v12 >> 28 )
    {
      if ( a != v44(v43) )
      {
        return (unsigned int)-1073741305;
      }
    }
    else
    {
      v12 = v12 & 0xFFFFFFF | (v44(v43) << 28);
    }
    if ( (v12 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v12 & 0xFFFFFFF) == 0 )
      {
        v12 ^= (*(_DWORD *)v24 ^ v12) & 0xFFFFFFF;
        goto LABEL_37;
      }
    }
    else
    {
      if ( v80[1].u.Word[6] == 23 )
      {
        if ( !IN6_IS_ADDR_LOOPBACK(v81) )
        {
          goto LABEL_37;
        }
      }
      else if ( v81->u.Byte[0] != 127 )
      {
        goto LABEL_37;
      }
      if ( (v12 & 0xFFFFFFF) == 0 )
      {
        v12 ^= (*(_DWORD *)(v24 + 28) ^ v12) & 0xFFFFFFF;
        goto LABEL_37;
      }
    }
    return (unsigned int)-1073741305;
  }
  v10 = *(_QWORD *)a2;
  v77 = v10;
  if ( v10 )
  {
    goto LABEL_11;
  }
  ThreadObjectCompartmentId = *(_DWORD *)(a2 + 8);
  if ( !ThreadObjectCompartmentId )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v75 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19880)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19880), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v40 = (_QWORD **)(*(_QWORD *)(a1 + 19872)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19868) - 1)));
  for ( i = *v40; ; i = (_QWORD *)*i )
  {
    if ( i == v40 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
      KeLowerIrql(v75);
      return 3221225485LL;
    }
    v42 = (__int64)(i - 6);
    Context = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v42 + 32)) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v75);
  v77 = v42;
  v10 = v42;
  if ( v42 )
  {
    v4 = v79;
LABEL_11:
    v11 = *(IN6_ADDR **)(a2 + 64);
    v12 = *(_DWORD *)(a2 + 56);
    InterfaceInCompartmentByLuid = *(volatile signed __int32 **)(a2 + 40);
    v14 = *(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v10 + 40) + 168LL);
    v83 = *(void **)(v10 + 40);
    LODWORD(v81) = v12 >> 28;
    v80 = v11;
    if ( v12 >> 28 )
    {
      if ( (_DWORD)v81 != v14(v11) )
      {
        goto LABEL_131;
      }
    }
    else
    {
      v12 = v12 & 0xFFFFFFF | (v14(v11) << 28);
    }
    if ( (v12 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v12 & 0xFFFFFFF) == 0 )
      {
        v15 = v77;
        v12 ^= (*(_DWORD *)v77 ^ v12) & 0xFFFFFFF;
LABEL_16:
        v16 = *(_DWORD *)(a2 + 48) == 0;
        v17 = *(void **)(a2 + 88);
        v83 = v17;
        v18 = v16 && !InterfaceInCompartmentByLuid;
        v19 = *(unsigned int *)(a2 + 24);
        v75 = v18;
        if ( (_DWORD)v19 && (v18 || !v17) )
        {
          v31 = IppParseAncillaryDataForSourceAndInterface(
                  v15,
                  v19,
                  *(__int64 **)(a2 + 32),
                  *(_QWORD *)(a2 + 64),
                  v12,
                  (__int64 *)(a2 + 40),
                  a2 + 72,
                  &v82,
                  &v79);
          if ( v31 < 0 )
          {
            v4 = v79;
            goto LABEL_55;
          }
          AddressOnInterface = v82;
          if ( (unk_1402338A5 & 0x20) != 0 && (v75 && *(_DWORD *)(a2 + 48) || !v83 && *(_QWORD *)(a2 + 88) || v82) )
          {
            v5 |= 0x10u;
          }
          v4 = v79;
        }
        v20 = *(_QWORD *)(a2 + 16);
        if ( !v20 )
        {
LABEL_32:
          if ( !InterfaceInCompartmentByLuid )
          {
            goto LABEL_33;
          }
LABEL_34:
          v24 = v77;
LABEL_35:
          if ( AddressOnInterface )
          {
            goto LABEL_37;
          }
          v25 = *(UCHAR **)(a2 + 88);
          if ( !v25 )
          {
            goto LABEL_37;
          }
          if ( v4 )
          {
            AddressOnInterface = *(PVOID **)v4;
          }
          else
          {
            if ( !InterfaceInCompartmentByLuid )
            {
              AddressOnInterface = *(PVOID **)(a2 + 72);
              if ( AddressOnInterface )
              {
                if ( *((_DWORD *)AddressOnInterface + 6) != 1 || *((int *)AddressOnInterface + 26) >= 3 )
                {
                  CarAcquireCacheAwareReference((__int64)AddressOnInterface[4], 1);
                  goto LABEL_122;
                }
              }
              else
              {
                v83 = *(void **)(a2 + 88);
                if ( v83 )
                {
                  v49 = *(_QWORD *)(v24 + 40);
                  v50 = *(_DWORD *)(a2 + 80);
                  LODWORD(v81) = v50 >> 28;
                  v51 = *(unsigned int (**)(void))(v49 + 168);
                  v80 = (IN6_ADDR *)v49;
                  if ( v50 >> 28 )
                  {
                    if ( (_DWORD)v81 != v51() )
                    {
                      goto LABEL_121;
                    }
                  }
                  else
                  {
                    v50 = v50 & 0xFFFFFFF | (v51() << 28);
                  }
                  if ( (v50 & 0xF0000000) == 0xE0000000 )
                  {
                    if ( (v50 & 0xFFFFFFF) == 0 )
                    {
                      v52 = *(_DWORD *)v24 ^ v50;
LABEL_116:
                      v50 ^= v52 & 0xFFFFFFF;
                      goto LABEL_117;
                    }
                  }
                  else
                  {
                    if ( !INET_IS_ADDR_LOOPBACK(v80[1].u.Word[6], v83) )
                    {
LABEL_117:
                      AddressInScope = IppFindAddressInScopeEx(v24, v50, *(UCHAR **)(a2 + 88));
                      AddressOnInterface = AddressInScope;
                      if ( !AddressInScope || *((_DWORD *)AddressInScope + 6) != 1 || *((int *)AddressInScope + 26) >= 3 )
                      {
                        goto LABEL_122;
                      }
                      IppDereferenceLocalAddress((__int64)AddressInScope);
                      goto LABEL_121;
                    }
                    if ( (v50 & 0xFFFFFFF) == 0 )
                    {
                      v52 = *(_DWORD *)(v24 + 28) ^ v50;
                      goto LABEL_116;
                    }
                  }
                }
              }
LABEL_121:
              AddressOnInterface = 0LL;
LABEL_122:
              v82 = AddressOnInterface;
              goto LABEL_123;
            }
            AddressOnInterface = IppFindAddressOnInterface(InterfaceInCompartmentByLuid, v25);
            v82 = AddressOnInterface;
          }
LABEL_123:
          if ( !AddressOnInterface )
          {
            goto LABEL_76;
          }
LABEL_37:
          if ( !*(_BYTE *)(v84 + 19726)
            || !*(_QWORD *)(a2 + 128)
            || InterfaceInCompartmentByLuid
            || AddressOnInterface
            || (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(v24 + 40) + 176LL))(*(_QWORD *)(a2 + 64)) != 1 )
          {
            goto LABEL_38;
          }
          memset(v93, 0, 0x108uLL);
          v55 = (IN6_ADDR *)&in4addr_any;
          if ( (int *)v84 != &Ipv4Global )
          {
            v55 = (IN6_ADDR *)&in6addr_any;
          }
          v56 = *(_WORD *)(v84 + 28);
          v57 = *(KSPIN_LOCK **)(a2 + 128);
          v71 = *(_BYTE *)(a2 + 157);
          v70 = *(_BYTE *)(a2 + 156);
          v68 = *(_WORD *)(a2 + 158);
          v66 = *(void **)(a2 + 64);
          v58 = *(_WORD *)(a2 + 156);
          v80 = v55;
          v59 = IppInspectOutboundNetworkConnection(
                  v57,
                  *(_DWORD *)(a2 + 152),
                  v56,
                  (__int64)v55,
                  v58,
                  v66,
                  v68,
                  v70,
                  v71,
                  (char *)v93);
          v31 = v59;
          if ( v59 < 0 )
          {
            v74 = v59;
            v73 = 3;
            goto LABEL_175;
          }
          v60 = v77;
          if ( v93[0] )
          {
            InterfaceInCompartmentByLuid = (volatile signed __int32 *)IppFindInterfaceInCompartmentByLuid(v77, v93);
            if ( !InterfaceInCompartmentByLuid )
            {
              v31 = -1073741252;
              v74 = 60;
              v73 = 2;
LABEL_175:
              v61 = v80;
LABEL_176:
              IppLogPbrFailure(
                v77,
                *(const void **)(a2 + 64),
                *(_WORD *)(a2 + 158),
                v61,
                *(_WORD *)(a2 + 156),
                *(_DWORD *)(a2 + 152),
                *(_BYTE *)(a2 + 156),
                *(_BYTE *)(a2 + 157),
                (ADDRESS_FAMILY *)&v93[17],
                (ADDRESS_FAMILY *)&v93[1],
                v93,
                v73,
                v74);
LABEL_53:
              if ( Interface )
              {
                IppDereferenceInterface(Interface);
              }
              goto LABEL_55;
            }
            if ( (unk_1402338A5 & 0x20) != 0 )
            {
              v5 |= 0x40u;
            }
          }
          if ( LOWORD(v93[17]) )
          {
            v62 = (int *)v84;
            if ( LOWORD(v93[17]) != *(_WORD *)(v84 + 28) )
            {
              goto LABEL_187;
            }
            if ( InterfaceInCompartmentByLuid )
            {
              v63 = (UCHAR *)&v93[18];
              if ( LOWORD(v93[17]) != 23 )
              {
                v63 = (UCHAR *)&v93[17] + 4;
              }
              LocalAddress = IppFindAddressOnInterface(InterfaceInCompartmentByLuid, v63);
            }
            else
            {
              v88 = 0LL;
              v90 = 0;
              v65 = &v93[18];
              if ( LOWORD(v93[17]) != 23 )
              {
                v65 = (__int64 *)((char *)&v93[17] + 4);
              }
              v91 = v65;
              v89 = scopeid_unspecified.0;
              LocalAddress = IppFindLocalAddress(v60, &v88);
            }
            v82 = LocalAddress;
            AddressOnInterface = LocalAddress;
            if ( !LocalAddress )
            {
              v62 = (int *)v84;
LABEL_187:
              v31 = -1073741305;
              v74 = 7;
              v73 = 1;
              v61 = &in4addr_any;
              if ( v62 != &Ipv4Global )
              {
                v61 = &in6addr_any;
              }
              goto LABEL_176;
            }
            if ( (unk_1402338A5 & 0x20) != 0 )
            {
              v5 |= 0x80u;
              goto LABEL_160;
            }
          }
          else
          {
LABEL_38:
            if ( (unk_1402338A5 & 0x20) != 0 )
            {
              if ( AddressOnInterface )
              {
LABEL_160:
                v54 = *(const void **)AddressOnInterface[2];
LABEL_161:
                v72 = v5;
                v26 = v77;
                LOBYTE(v69) = *(_BYTE *)(a2 + 157);
                LOBYTE(v67) = *(_BYTE *)(a2 + 156);
                IppLogSourceConstraint(
                  v77,
                  *(const void **)(a2 + 64),
                  *(_WORD *)(a2 + 158),
                  v54,
                  *(_WORD *)(a2 + 156),
                  *(_DWORD *)(a2 + 152),
                  v67,
                  v69,
                  (__int64)InterfaceInCompartmentByLuid,
                  v72);
LABEL_40:
                if ( v4
                  && (!InterfaceInCompartmentByLuid
                   || InterfaceInCompartmentByLuid == *(volatile signed __int32 **)(*(_QWORD *)v4 + 8LL))
                  && (!AddressOnInterface || AddressOnInterface == *(PVOID **)v4) )
                {
                  v86 = v4;
                  v4 = 0LL;
                  v79 = 0LL;
                  v31 = 0;
                  goto LABEL_53;
                }
                v27 = *(IN_ADDR **)(a2 + 64);
                v28 = *(NL_ADDRESS_TYPE (**)(const UCHAR *))(*(_QWORD *)(v26 + 40) + 176LL);
                if ( v28 == Ipv4AddressType )
                {
                  a = (IN_ADDR)v27->S_un.S_addr;
                  if ( !IN4_IS_ADDR_MULTICAST(&a) && !IN4_IS_ADDR_BROADCAST(&a) && IN4_IS_ADDR_UNSPECIFIED(&a) )
                  {
                    goto LABEL_76;
                  }
                }
                else
                {
                  v46 = *(const UCHAR **)(a2 + 64);
                  if ( v28 == Ipv6AddressType )
                  {
                    v47 = Ipv6AddressType(v46);
                  }
                  else
                  {
                    v47 = ((unsigned int (__fastcall *)(const UCHAR *))v28)(v46);
                  }
                  if ( v47 == NlatUnspecified )
                  {
                    goto LABEL_76;
                  }
                }
                if ( AddressOnInterface )
                {
                  if ( *((_DWORD *)AddressOnInterface + 6) != 1 )
                  {
                    goto LABEL_76;
                  }
                  if ( InterfaceInCompartmentByLuid )
                  {
                    if ( InterfaceInCompartmentByLuid != AddressOnInterface[1] )
                    {
                      goto LABEL_76;
                    }
                    v29 = InterfaceInCompartmentByLuid;
                    goto LABEL_71;
                  }
                  v29 = (volatile signed __int32 *)AddressOnInterface[1];
                }
                else
                {
                  v29 = InterfaceInCompartmentByLuid;
                }
                if ( !v29 )
                {
                  goto LABEL_48;
                }
LABEL_71:
                v37 = v12 >> 28;
                if ( (unsigned int)v37 <= 1 )
                {
                  v38 = *((_DWORD *)v29 + 2);
                }
                else if ( (unsigned int)v37 >= 0xE )
                {
                  v38 = **(_DWORD **)v29;
                }
                else
                {
                  v38 = v29[v37 + 192] & 0xFFFFFFF;
                }
                if ( (v12 & 0xFFFFFFF) == 0 )
                {
                  v12 ^= (v12 ^ v38) & 0xFFFFFFF;
                  goto LABEL_48;
                }
                if ( (v12 & 0xFFFFFFF) == v38 )
                {
LABEL_48:
                  if ( AddressOnInterface )
                  {
                    InterfaceInCompartmentByLuid = (volatile signed __int32 *)AddressOnInterface[1];
                  }
                  v30 = IppFindOrCreatePath(
                          v26,
                          v27,
                          v12,
                          (__int64)InterfaceInCompartmentByLuid,
                          (__int64)AddressOnInterface,
                          &v86);
                  if ( v30 == -1073741275 )
                  {
                    v30 = -1073741252;
                  }
                  v31 = v30;
                  goto LABEL_53;
                }
LABEL_76:
                v31 = -1073741305;
                goto LABEL_53;
              }
              if ( InterfaceInCompartmentByLuid )
              {
                v54 = 0LL;
                goto LABEL_161;
              }
            }
          }
          v26 = v77;
          goto LABEL_40;
        }
        if ( InterfaceInCompartmentByLuid )
        {
          goto LABEL_34;
        }
        if ( *(_DWORD *)(a2 + 48) )
        {
LABEL_138:
          v24 = v77;
          if ( v4 )
          {
            InterfaceInCompartmentByLuid = *(volatile signed __int32 **)(*(_QWORD *)v4 + 8LL);
            goto LABEL_35;
          }
          Interface = IppGetInterface(v77, (__int64 *)(a2 + 40));
          InterfaceInCompartmentByLuid = (volatile signed __int32 *)Interface;
          if ( Interface )
          {
            goto LABEL_35;
          }
          v31 = -1073741811;
LABEL_55:
          if ( v82 )
          {
            IppDereferenceLocalAddress((__int64)v82);
          }
          goto LABEL_57;
        }
        v21 = *(NL_ADDRESS_TYPE (**)(const UCHAR *))(*(_QWORD *)(v77 + 40) + 176LL);
        if ( v21 == Ipv4AddressType )
        {
          v22 = Ipv4AddressType(*(const UCHAR **)(a2 + 64));
        }
        else
        {
          v45 = *(const UCHAR **)(a2 + 64);
          if ( v21 == Ipv6AddressType )
          {
            v22 = Ipv6AddressType(v45);
          }
          else
          {
            v22 = ((unsigned int (__fastcall *)(const UCHAR *, _QWORD))v21)(v45, *(_QWORD *)(a2 + 64));
          }
        }
        if ( v22 == NlatMulticast )
        {
          if ( !*(_QWORD *)(v20 + 8) )
          {
LABEL_33:
            if ( !*(_DWORD *)(a2 + 48) )
            {
              goto LABEL_34;
            }
            goto LABEL_138;
          }
          RtlAcquireReadLock((volatile signed __int32 *)(v20 + 112), v76);
          v48 = *(_QWORD *)(v20 + 8);
          if ( !v48 || (*(_BYTE *)(v48 + 394) & 1) != 0 )
          {
            goto LABEL_31;
          }
          Interface = *(PVOID *)(v20 + 8);
          InterfaceInCompartmentByLuid = (volatile signed __int32 *)v48;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v48 + 152)) > 1 )
          {
            goto LABEL_29;
          }
        }
        else
        {
          if ( !*(_QWORD *)(v20 + 16) )
          {
            goto LABEL_33;
          }
          RtlAcquireReadLock((volatile signed __int32 *)(v20 + 112), v76);
          v23 = *(_QWORD *)(v20 + 16);
          if ( !v23 )
          {
            goto LABEL_31;
          }
          Interface = *(PVOID *)(v20 + 16);
          InterfaceInCompartmentByLuid = (volatile signed __int32 *)v23;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v23 + 152)) > 1 )
          {
LABEL_29:
            if ( (unk_1402338A5 & 0x20) != 0 )
            {
              v5 |= 0x20u;
            }
LABEL_31:
            _InterlockedDecrement((volatile signed __int32 *)(v20 + 120));
            KeLowerIrql(v76[0]);
            v4 = v79;
            goto LABEL_32;
          }
        }
        __fastfail(0xEu);
      }
LABEL_131:
      v31 = -1073741305;
LABEL_57:
      v32 = (PIO_WORKITEM *)Context;
      if ( Context )
      {
        v33 = _InterlockedExchangeAdd64((volatile signed __int64 *)Context + 4, 0xFFFFFFFFFFFFFFFFuLL);
        v34 = v33 <= 1;
        v35 = v33 - 1;
        if ( v34 )
        {
          if ( v35 )
          {
            __fastfail(0xEu);
          }
          IoQueueWorkItem(v32[16], (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v32);
        }
        v4 = v79;
      }
      if ( v4 )
      {
        IppDereferencePath(v4);
      }
      if ( v31 >= 0 )
      {
        *(_QWORD *)(a2 + 120) = v86;
        *(_QWORD *)(a2 + 112) = 0LL;
      }
      return (unsigned int)v31;
    }
    if ( *((_WORD *)v83 + 14) == 23 )
    {
      if ( !IN6_IS_ADDR_LOOPBACK(v80) )
      {
        goto LABEL_127;
      }
    }
    else if ( v80->u.Byte[0] != 127 )
    {
LABEL_127:
      v15 = v77;
      goto LABEL_16;
    }
    if ( (v12 & 0xFFFFFFF) == 0 )
    {
      v15 = v77;
      v12 ^= (*(_DWORD *)(v77 + 28) ^ v12) & 0xFFFFFFF;
      goto LABEL_16;
    }
    goto LABEL_131;
  }
  return 3221225485LL;
}
