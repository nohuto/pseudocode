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
  char v7; // dl
  PVOID *AddressOnInterface; // rdi
  __int64 v9; // rax
  IN6_ADDR *v10; // rdx
  unsigned int v11; // ebx
  volatile signed __int32 *InterfaceInCompartmentByLuid; // r13
  unsigned int (__fastcall *v13)(IN6_ADDR *); // r8
  __int64 v14; // rcx
  bool v15; // zf
  void *v16; // r8
  bool v17; // dl
  unsigned __int64 v18; // rax
  __int64 v19; // r12
  NL_ADDRESS_TYPE (*v20)(const UCHAR *); // rax
  NL_ADDRESS_TYPE v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r12
  UCHAR *v24; // rdx
  __int64 v25; // r14
  IN_ADDR *v26; // r12
  NL_ADDRESS_TYPE (*v27)(const UCHAR *); // rax
  volatile signed __int32 *v28; // rcx
  int Path; // eax
  int v30; // r12d
  PIO_WORKITEM *v31; // rcx
  signed __int64 v32; // rax
  bool v33; // cc
  signed __int64 v34; // rax
  __int64 v36; // rax
  int v37; // eax
  int ThreadObjectCompartmentId; // r15d
  _QWORD **v39; // rcx
  _QWORD *i; // rax
  __int64 v41; // rbx
  IN6_ADDR *v42; // rdx
  unsigned int (__fastcall *v43)(IN6_ADDR *); // rax
  const UCHAR *v44; // rcx
  const UCHAR *v45; // rcx
  NL_ADDRESS_TYPE v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rdx
  unsigned int v49; // edi
  unsigned int (*v50)(void); // rax
  int v51; // eax
  PVOID *AddressInScope; // rax
  const void *v53; // r9
  IN6_ADDR *v54; // rdx
  __int16 v55; // r8
  KSPIN_LOCK *v56; // rcx
  unsigned __int16 v57; // ax
  int v58; // eax
  __int64 v59; // r12
  const void *v60; // r9
  int *v61; // rax
  UCHAR *v62; // rdx
  PVOID *LocalAddress; // rax
  __int64 *v64; // rax
  void *v65; // [rsp+30h] [rbp-D8h]
  __int64 v66; // [rsp+38h] [rbp-D0h]
  unsigned __int16 v67; // [rsp+38h] [rbp-D0h]
  __int64 v68; // [rsp+40h] [rbp-C8h]
  char v69; // [rsp+40h] [rbp-C8h]
  char v70; // [rsp+48h] [rbp-C0h]
  char v71; // [rsp+50h] [rbp-B8h]
  char v72; // [rsp+60h] [rbp-A8h]
  char v73; // [rsp+68h] [rbp-A0h]
  KIRQL v74; // [rsp+78h] [rbp-90h]
  KIRQL v75[7]; // [rsp+79h] [rbp-8Fh] BYREF
  __int64 v76; // [rsp+80h] [rbp-88h]
  IN_ADDR a; // [rsp+88h] [rbp-80h] BYREF
  __int64 v78; // [rsp+90h] [rbp-78h] BYREF
  IN6_ADDR *v79; // [rsp+98h] [rbp-70h]
  IN6_ADDR *v80; // [rsp+A0h] [rbp-68h]
  PVOID *v81; // [rsp+A8h] [rbp-60h] BYREF
  void *v82; // [rsp+B0h] [rbp-58h]
  __int64 v83; // [rsp+B8h] [rbp-50h]
  PVOID Interface; // [rsp+C0h] [rbp-48h]
  __int64 v85; // [rsp+C8h] [rbp-40h] BYREF
  PVOID Context; // [rsp+D0h] [rbp-38h]
  __int64 v87; // [rsp+D8h] [rbp-30h] BYREF
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v88; // [rsp+E0h] [rbp-28h]
  int v89; // [rsp+E4h] [rbp-24h]
  __int64 *v90; // [rsp+E8h] [rbp-20h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v92[34]; // [rsp+108h] [rbp+0h] BYREF

  v83 = a1;
  v85 = 0LL;
  v4 = 0LL;
  v78 = 0LL;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 120);
  Context = 0LL;
  Interface = 0LL;
  v81 = 0LL;
  v75[0] = 0;
  if ( v6 )
  {
    IppReferencePath(v6);
    return 0LL;
  }
  if ( (unk_1402338A5 & 0x20) != 0 )
  {
    v7 = (*(_QWORD *)(a2 + 72) != 0LL) | 4;
    if ( !*(_QWORD *)(a2 + 40) )
    {
      v7 = *(_QWORD *)(a2 + 72) != 0LL;
    }
    v5 = v7 | 2;
    if ( !*(_QWORD *)(a2 + 88) )
    {
      v5 = v7;
    }
    if ( *(_DWORD *)(a2 + 48) )
    {
      v5 |= 8u;
    }
  }
  AddressOnInterface = *(PVOID **)(a2 + 72);
  if ( AddressOnInterface )
  {
    v42 = *(IN6_ADDR **)(a2 + 64);
    InterfaceInCompartmentByLuid = (volatile signed __int32 *)AddressOnInterface[1];
    v11 = *(_DWORD *)(a2 + 56);
    a = (IN_ADDR)(v11 >> 28);
    v23 = *(_QWORD *)InterfaceInCompartmentByLuid;
    v76 = v23;
    v80 = v42;
    v79 = *(IN6_ADDR **)(v23 + 40);
    v43 = *(unsigned int (__fastcall **)(IN6_ADDR *))&v79[10].u.Word[4];
    if ( v11 >> 28 )
    {
      if ( a != v43(v42) )
      {
        return (unsigned int)-1073741305;
      }
    }
    else
    {
      v11 = v11 & 0xFFFFFFF | (v43(v42) << 28);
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
      if ( v79[1].u.Word[6] == 23 )
      {
        if ( !IN6_IS_ADDR_LOOPBACK(v80) )
        {
          goto LABEL_37;
        }
      }
      else if ( v80->u.Byte[0] != 127 )
      {
        goto LABEL_37;
      }
      if ( (v11 & 0xFFFFFFF) == 0 )
      {
        v11 ^= (*(_DWORD *)(v23 + 28) ^ v11) & 0xFFFFFFF;
        goto LABEL_37;
      }
    }
    return (unsigned int)-1073741305;
  }
  v9 = *(_QWORD *)a2;
  v76 = v9;
  if ( v9 )
  {
    goto LABEL_11;
  }
  ThreadObjectCompartmentId = *(_DWORD *)(a2 + 8);
  if ( !ThreadObjectCompartmentId )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v74 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19880)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19880), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v39 = (_QWORD **)(*(_QWORD *)(a1 + 19872)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19868) - 1)));
  for ( i = *v39; ; i = (_QWORD *)*i )
  {
    if ( i == v39 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
      KeLowerIrql(v74);
      return 3221225485LL;
    }
    v41 = (__int64)(i - 6);
    Context = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v41 + 32)) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v74);
  v76 = v41;
  v9 = v41;
  if ( v41 )
  {
    v4 = v78;
LABEL_11:
    v10 = *(IN6_ADDR **)(a2 + 64);
    v11 = *(_DWORD *)(a2 + 56);
    InterfaceInCompartmentByLuid = *(volatile signed __int32 **)(a2 + 40);
    v13 = *(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v9 + 40) + 168LL);
    v82 = *(void **)(v9 + 40);
    LODWORD(v80) = v11 >> 28;
    v79 = v10;
    if ( v11 >> 28 )
    {
      if ( (_DWORD)v80 != v13(v10) )
      {
        goto LABEL_131;
      }
    }
    else
    {
      v11 = v11 & 0xFFFFFFF | (v13(v10) << 28);
    }
    if ( (v11 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v11 & 0xFFFFFFF) == 0 )
      {
        v14 = v76;
        v11 ^= (*(_DWORD *)v76 ^ v11) & 0xFFFFFFF;
LABEL_16:
        v15 = *(_DWORD *)(a2 + 48) == 0;
        v16 = *(void **)(a2 + 88);
        v82 = v16;
        v17 = v15 && !InterfaceInCompartmentByLuid;
        v18 = *(unsigned int *)(a2 + 24);
        v74 = v17;
        if ( (_DWORD)v18 && (v17 || !v16) )
        {
          v30 = IppParseAncillaryDataForSourceAndInterface(
                  v14,
                  v18,
                  *(__int64 **)(a2 + 32),
                  *(_QWORD *)(a2 + 64),
                  v11,
                  (__int64 *)(a2 + 40),
                  a2 + 72,
                  &v81,
                  &v78);
          if ( v30 < 0 )
          {
            v4 = v78;
            goto LABEL_55;
          }
          AddressOnInterface = v81;
          if ( (unk_1402338A5 & 0x20) != 0 && (v74 && *(_DWORD *)(a2 + 48) || !v82 && *(_QWORD *)(a2 + 88) || v81) )
          {
            v5 |= 0x10u;
          }
          v4 = v78;
        }
        v19 = *(_QWORD *)(a2 + 16);
        if ( !v19 )
        {
LABEL_32:
          if ( !InterfaceInCompartmentByLuid )
          {
            goto LABEL_33;
          }
LABEL_34:
          v23 = v76;
LABEL_35:
          if ( AddressOnInterface )
          {
            goto LABEL_37;
          }
          v24 = *(UCHAR **)(a2 + 88);
          if ( !v24 )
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
                v82 = *(void **)(a2 + 88);
                if ( v82 )
                {
                  v48 = *(_QWORD *)(v23 + 40);
                  v49 = *(_DWORD *)(a2 + 80);
                  LODWORD(v80) = v49 >> 28;
                  v50 = *(unsigned int (**)(void))(v48 + 168);
                  v79 = (IN6_ADDR *)v48;
                  if ( v49 >> 28 )
                  {
                    if ( (_DWORD)v80 != v50() )
                    {
                      goto LABEL_121;
                    }
                  }
                  else
                  {
                    v49 = v49 & 0xFFFFFFF | (v50() << 28);
                  }
                  if ( (v49 & 0xF0000000) == 0xE0000000 )
                  {
                    if ( (v49 & 0xFFFFFFF) == 0 )
                    {
                      v51 = *(_DWORD *)v23 ^ v49;
LABEL_116:
                      v49 ^= v51 & 0xFFFFFFF;
                      goto LABEL_117;
                    }
                  }
                  else
                  {
                    if ( !INET_IS_ADDR_LOOPBACK(v79[1].u.Word[6], v82) )
                    {
LABEL_117:
                      AddressInScope = IppFindAddressInScopeEx(v23, v49, *(UCHAR **)(a2 + 88));
                      AddressOnInterface = AddressInScope;
                      if ( !AddressInScope || *((_DWORD *)AddressInScope + 6) != 1 || *((int *)AddressInScope + 26) >= 3 )
                      {
                        goto LABEL_122;
                      }
                      IppDereferenceLocalAddress((__int64)AddressInScope);
                      goto LABEL_121;
                    }
                    if ( (v49 & 0xFFFFFFF) == 0 )
                    {
                      v51 = *(_DWORD *)(v23 + 28) ^ v49;
                      goto LABEL_116;
                    }
                  }
                }
              }
LABEL_121:
              AddressOnInterface = 0LL;
LABEL_122:
              v81 = AddressOnInterface;
              goto LABEL_123;
            }
            AddressOnInterface = IppFindAddressOnInterface(InterfaceInCompartmentByLuid, v24);
            v81 = AddressOnInterface;
          }
LABEL_123:
          if ( !AddressOnInterface )
          {
            goto LABEL_76;
          }
LABEL_37:
          if ( !*(_BYTE *)(v83 + 19726)
            || !*(_QWORD *)(a2 + 128)
            || InterfaceInCompartmentByLuid
            || AddressOnInterface
            || (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(v23 + 40) + 176LL))(*(_QWORD *)(a2 + 64)) != 1 )
          {
            goto LABEL_38;
          }
          memset(v92, 0, 0x108uLL);
          v54 = (IN6_ADDR *)&in4addr_any;
          if ( (int *)v83 != &Ipv4Global )
          {
            v54 = (IN6_ADDR *)&in6addr_any;
          }
          v55 = *(_WORD *)(v83 + 28);
          v56 = *(KSPIN_LOCK **)(a2 + 128);
          v70 = *(_BYTE *)(a2 + 157);
          v69 = *(_BYTE *)(a2 + 156);
          v67 = *(_WORD *)(a2 + 158);
          v65 = *(void **)(a2 + 64);
          v57 = *(_WORD *)(a2 + 156);
          v79 = v54;
          v58 = IppInspectOutboundNetworkConnection(
                  v56,
                  *(_DWORD *)(a2 + 152),
                  v55,
                  (__int64)v54,
                  v57,
                  v65,
                  v67,
                  v69,
                  v70,
                  (char *)v92);
          v30 = v58;
          if ( v58 < 0 )
          {
            v73 = v58;
            v72 = 3;
            goto LABEL_175;
          }
          v59 = v76;
          if ( v92[0] )
          {
            InterfaceInCompartmentByLuid = (volatile signed __int32 *)IppFindInterfaceInCompartmentByLuid(v76, v92);
            if ( !InterfaceInCompartmentByLuid )
            {
              v30 = -1073741252;
              v73 = 60;
              v72 = 2;
LABEL_175:
              v60 = v79;
LABEL_176:
              IppLogPbrFailure(
                v76,
                *(const void **)(a2 + 64),
                *(_WORD *)(a2 + 158),
                v60,
                *(_WORD *)(a2 + 156),
                *(_DWORD *)(a2 + 152),
                *(_BYTE *)(a2 + 156),
                *(_BYTE *)(a2 + 157),
                (ADDRESS_FAMILY *)&v92[17],
                (ADDRESS_FAMILY *)&v92[1],
                v92,
                v72,
                v73);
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
          if ( LOWORD(v92[17]) )
          {
            v61 = (int *)v83;
            if ( LOWORD(v92[17]) != *(_WORD *)(v83 + 28) )
            {
              goto LABEL_187;
            }
            if ( InterfaceInCompartmentByLuid )
            {
              v62 = (UCHAR *)&v92[18];
              if ( LOWORD(v92[17]) != 23 )
              {
                v62 = (UCHAR *)&v92[17] + 4;
              }
              LocalAddress = IppFindAddressOnInterface(InterfaceInCompartmentByLuid, v62);
            }
            else
            {
              v87 = 0LL;
              v89 = 0;
              v64 = &v92[18];
              if ( LOWORD(v92[17]) != 23 )
              {
                v64 = (__int64 *)((char *)&v92[17] + 4);
              }
              v90 = v64;
              v88 = scopeid_unspecified.0;
              LocalAddress = IppFindLocalAddress(v59, &v87);
            }
            v81 = LocalAddress;
            AddressOnInterface = LocalAddress;
            if ( !LocalAddress )
            {
              v61 = (int *)v83;
LABEL_187:
              v30 = -1073741305;
              v73 = 7;
              v72 = 1;
              v60 = &in4addr_any;
              if ( v61 != &Ipv4Global )
              {
                v60 = &in6addr_any;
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
                v53 = *(const void **)AddressOnInterface[2];
LABEL_161:
                v71 = v5;
                v25 = v76;
                LOBYTE(v68) = *(_BYTE *)(a2 + 157);
                LOBYTE(v66) = *(_BYTE *)(a2 + 156);
                IppLogSourceConstraint(
                  v76,
                  *(const void **)(a2 + 64),
                  *(_WORD *)(a2 + 158),
                  v53,
                  *(_WORD *)(a2 + 156),
                  *(_DWORD *)(a2 + 152),
                  v66,
                  v68,
                  (__int64)InterfaceInCompartmentByLuid,
                  v71);
LABEL_40:
                if ( v4
                  && (!InterfaceInCompartmentByLuid
                   || InterfaceInCompartmentByLuid == *(volatile signed __int32 **)(*(_QWORD *)v4 + 8LL))
                  && (!AddressOnInterface || AddressOnInterface == *(PVOID **)v4) )
                {
                  v85 = v4;
                  v4 = 0LL;
                  v78 = 0LL;
                  v30 = 0;
                  goto LABEL_53;
                }
                v26 = *(IN_ADDR **)(a2 + 64);
                v27 = *(NL_ADDRESS_TYPE (**)(const UCHAR *))(*(_QWORD *)(v25 + 40) + 176LL);
                if ( v27 == Ipv4AddressType )
                {
                  a = (IN_ADDR)v26->S_un.S_addr;
                  if ( !IN4_IS_ADDR_MULTICAST(&a) && !IN4_IS_ADDR_BROADCAST(&a) && IN4_IS_ADDR_UNSPECIFIED(&a) )
                  {
                    goto LABEL_76;
                  }
                }
                else
                {
                  v45 = *(const UCHAR **)(a2 + 64);
                  if ( v27 == Ipv6AddressType )
                  {
                    v46 = Ipv6AddressType(v45);
                  }
                  else
                  {
                    v46 = ((unsigned int (__fastcall *)(const UCHAR *))v27)(v45);
                  }
                  if ( v46 == NlatUnspecified )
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
                    v28 = InterfaceInCompartmentByLuid;
                    goto LABEL_71;
                  }
                  v28 = (volatile signed __int32 *)AddressOnInterface[1];
                }
                else
                {
                  v28 = InterfaceInCompartmentByLuid;
                }
                if ( !v28 )
                {
                  goto LABEL_48;
                }
LABEL_71:
                v36 = v11 >> 28;
                if ( (unsigned int)v36 <= 1 )
                {
                  v37 = *((_DWORD *)v28 + 2);
                }
                else if ( (unsigned int)v36 >= 0xE )
                {
                  v37 = **(_DWORD **)v28;
                }
                else
                {
                  v37 = v28[v36 + 192] & 0xFFFFFFF;
                }
                if ( (v11 & 0xFFFFFFF) == 0 )
                {
                  v11 ^= (v11 ^ v37) & 0xFFFFFFF;
                  goto LABEL_48;
                }
                if ( (v11 & 0xFFFFFFF) == v37 )
                {
LABEL_48:
                  if ( AddressOnInterface )
                  {
                    InterfaceInCompartmentByLuid = (volatile signed __int32 *)AddressOnInterface[1];
                  }
                  Path = IppFindOrCreatePath(
                           v25,
                           (_DWORD)v26,
                           v11,
                           (_DWORD)InterfaceInCompartmentByLuid,
                           (__int64)AddressOnInterface,
                           (__int64)&v85);
                  if ( Path == -1073741275 )
                  {
                    Path = -1073741252;
                  }
                  v30 = Path;
                  goto LABEL_53;
                }
LABEL_76:
                v30 = -1073741305;
                goto LABEL_53;
              }
              if ( InterfaceInCompartmentByLuid )
              {
                v53 = 0LL;
                goto LABEL_161;
              }
            }
          }
          v25 = v76;
          goto LABEL_40;
        }
        if ( InterfaceInCompartmentByLuid )
        {
          goto LABEL_34;
        }
        if ( *(_DWORD *)(a2 + 48) )
        {
LABEL_138:
          v23 = v76;
          if ( v4 )
          {
            InterfaceInCompartmentByLuid = *(volatile signed __int32 **)(*(_QWORD *)v4 + 8LL);
            goto LABEL_35;
          }
          Interface = IppGetInterface(v76, (__int64 *)(a2 + 40));
          InterfaceInCompartmentByLuid = (volatile signed __int32 *)Interface;
          if ( Interface )
          {
            goto LABEL_35;
          }
          v30 = -1073741811;
LABEL_55:
          if ( v81 )
          {
            IppDereferenceLocalAddress((__int64)v81);
          }
          goto LABEL_57;
        }
        v20 = *(NL_ADDRESS_TYPE (**)(const UCHAR *))(*(_QWORD *)(v76 + 40) + 176LL);
        if ( v20 == Ipv4AddressType )
        {
          v21 = Ipv4AddressType(*(const UCHAR **)(a2 + 64));
        }
        else
        {
          v44 = *(const UCHAR **)(a2 + 64);
          if ( v20 == Ipv6AddressType )
          {
            v21 = Ipv6AddressType(v44);
          }
          else
          {
            v21 = ((unsigned int (__fastcall *)(const UCHAR *, _QWORD))v20)(v44, *(_QWORD *)(a2 + 64));
          }
        }
        if ( v21 == NlatMulticast )
        {
          if ( !*(_QWORD *)(v19 + 8) )
          {
LABEL_33:
            if ( !*(_DWORD *)(a2 + 48) )
            {
              goto LABEL_34;
            }
            goto LABEL_138;
          }
          RtlAcquireReadLock((volatile signed __int32 *)(v19 + 112), v75);
          v47 = *(_QWORD *)(v19 + 8);
          if ( !v47 || (*(_BYTE *)(v47 + 394) & 1) != 0 )
          {
            goto LABEL_31;
          }
          Interface = *(PVOID *)(v19 + 8);
          InterfaceInCompartmentByLuid = (volatile signed __int32 *)v47;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v47 + 152)) > 1 )
          {
            goto LABEL_29;
          }
        }
        else
        {
          if ( !*(_QWORD *)(v19 + 16) )
          {
            goto LABEL_33;
          }
          RtlAcquireReadLock((volatile signed __int32 *)(v19 + 112), v75);
          v22 = *(_QWORD *)(v19 + 16);
          if ( !v22 )
          {
            goto LABEL_31;
          }
          Interface = *(PVOID *)(v19 + 16);
          InterfaceInCompartmentByLuid = (volatile signed __int32 *)v22;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v22 + 152)) > 1 )
          {
LABEL_29:
            if ( (unk_1402338A5 & 0x20) != 0 )
            {
              v5 |= 0x20u;
            }
LABEL_31:
            _InterlockedDecrement((volatile signed __int32 *)(v19 + 120));
            KeLowerIrql(v75[0]);
            v4 = v78;
            goto LABEL_32;
          }
        }
        __fastfail(0xEu);
      }
LABEL_131:
      v30 = -1073741305;
LABEL_57:
      v31 = (PIO_WORKITEM *)Context;
      if ( Context )
      {
        v32 = _InterlockedExchangeAdd64((volatile signed __int64 *)Context + 4, 0xFFFFFFFFFFFFFFFFuLL);
        v33 = v32 <= 1;
        v34 = v32 - 1;
        if ( v33 )
        {
          if ( v34 )
          {
            __fastfail(0xEu);
          }
          IoQueueWorkItem(v31[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v31);
        }
        v4 = v78;
      }
      if ( v4 )
      {
        IppDereferencePath(v4);
      }
      if ( v30 >= 0 )
      {
        *(_QWORD *)(a2 + 120) = v85;
        *(_QWORD *)(a2 + 112) = 0LL;
      }
      return (unsigned int)v30;
    }
    if ( *((_WORD *)v82 + 14) == 23 )
    {
      if ( !IN6_IS_ADDR_LOOPBACK(v79) )
      {
        goto LABEL_127;
      }
    }
    else if ( v79->u.Byte[0] != 127 )
    {
LABEL_127:
      v14 = v76;
      goto LABEL_16;
    }
    if ( (v11 & 0xFFFFFFF) == 0 )
    {
      v14 = v76;
      v11 ^= (*(_DWORD *)(v76 + 28) ^ v11) & 0xFFFFFFF;
      goto LABEL_16;
    }
    goto LABEL_131;
  }
  return 3221225485LL;
}
