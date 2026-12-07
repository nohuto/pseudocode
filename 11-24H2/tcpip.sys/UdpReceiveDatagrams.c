/*
 * XREFs of UdpReceiveDatagrams
 * Callers:
 *     UdpNlClientReceivePreValidatedDatagrams
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IN6_IS_ADDR_UNSPECIFIED
 *     InetFilterIndicationBySessionInformationAf
 *     InetGetCompartmentUnderLock
 *     InetResolveSessionStateSs
 *     LookupEndpointFromPerProcEndpointTable
 *     memmove
 *     ReferenceEndpointInAssignmentIfMatched
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     TcpPortPoolReferenceFunction
 *     UdpBeginDelivery
 *     UdpCleanupEndpoint
 *     UdpDeliverDatagrams
 *     UdpDiscardDatagrams
 *     UdpInspectReceiveDiscard
 *     UdpLogPacketDiscard
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 *v4; // r14
  int v5; // esi
  int v6; // r15d
  __int64 v7; // rbx
  const IN6_ADDR *v8; // rcx
  _NET_BUFFER *v9; // rbx
  __int64 *DataBuffer; // rax
  unsigned int v11; // r12d
  _QWORD *v12; // rax
  _DWORD *v13; // rax
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r10
  __int64 v21; // rsi
  __int64 *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r11
  unsigned int v25; // r9d
  __int64 (__fastcall *v26)(__int64); // rax
  unsigned int v27; // eax
  unsigned int v28; // ecx
  __int64 v29; // rax
  __int64 v30; // r12
  int v31; // r14d
  int **v32; // rax
  PKSPIN_LOCK v33; // rbx
  int v34; // esi
  volatile signed __int32 *v35; // rsi
  __int64 *v36; // rax
  __int64 v37; // r13
  unsigned __int64 v38; // rbx
  __int64 v39; // r15
  __int64 v40; // rbx
  __int64 v41; // r14
  __int64 v42; // rsi
  __int64 v43; // rdx
  unsigned __int64 v44; // rsi
  signed __int64 v45; // rax
  bool v46; // cc
  signed __int64 v47; // rax
  _QWORD *j; // rsi
  _NET_BUFFER *v49; // rcx
  unsigned int CurrentMdlOffset; // eax
  int v51; // r9d
  __int16 v52; // ax
  unsigned int v53; // edx
  unsigned __int64 v54; // rcx
  int v55; // eax
  int **v56; // rax
  PKSPIN_LOCK v57; // rbx
  int v58; // esi
  volatile signed __int32 *CompartmentUnderLock; // rsi
  __int64 *v60; // rax
  PVOID v61; // r12
  unsigned int v62; // esi
  unsigned int v63; // r15d
  __int64 v64; // r13
  unsigned __int64 v65; // rbx
  __int64 v66; // r14
  __int64 v67; // rdx
  __int64 *i; // rbx
  __int64 v69; // rcx
  int v70; // r15d
  __int64 v71; // r12
  __int64 v72; // r13
  __int64 v73; // rcx
  __int16 v74; // ax
  unsigned int v75; // edx
  unsigned __int16 v76; // bx
  unsigned __int16 v77; // r14
  __int64 *v78; // rax
  unsigned __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 (__fastcall *v81)(); // rdx
  __int64 (__fastcall *v82)(); // rax
  unsigned __int64 v83; // rcx
  unsigned __int64 v84; // rsi
  __int64 v85; // rcx
  __int64 v86; // rdx
  char v87; // al
  __int64 v88; // rcx
  __int64 v89; // rcx
  char v90; // bl
  __int64 v91; // r13
  char v92; // r14
  unsigned int v93; // r15d
  __int64 v94; // rbx
  signed __int64 v95; // rax
  signed __int64 v96; // rax
  __int64 v97; // rdx
  PVOID Pool2; // rax
  PVOID v99; // rsi
  __int64 v100; // rax
  __int64 v101; // rax
  __int64 v102; // rax
  __int64 (__fastcall *v103)(); // rax
  unsigned __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 (__fastcall *v107)(); // rax
  unsigned __int64 v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rax
  __int64 (__fastcall *v111)(); // rax
  unsigned __int64 v112; // rbx
  __int64 v113; // rdx
  __int64 v114; // rax
  char (__fastcall *v115)(volatile signed __int32 *, char, __int64, __int64, __int64); // rax
  __int64 v116; // rax
  char v117; // al
  __int64 v118; // rax
  volatile signed __int32 *v119; // rcx
  __int64 AlignOffset; // [rsp+20h] [rbp-E0h]
  char v121; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v122; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int16 v123[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v124; // [rsp+6Ch] [rbp-94h] BYREF
  KIRQL v125; // [rsp+70h] [rbp-90h] BYREF
  KIRQL v126[7]; // [rsp+71h] [rbp-8Fh] BYREF
  __int64 v127; // [rsp+78h] [rbp-88h]
  unsigned int v128; // [rsp+80h] [rbp-80h]
  __int16 v129[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v130; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v131; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v132; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v133; // [rsp+A4h] [rbp-5Ch] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h]
  __int64 v135; // [rsp+B0h] [rbp-50h]
  int LockArray_high; // [rsp+B8h] [rbp-48h]
  ULONG ActiveProcessorCount; // [rsp+BCh] [rbp-44h]
  _QWORD *v138; // [rsp+C0h] [rbp-40h]
  __int128 v139; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v140; // [rsp+D8h] [rbp-28h]
  __int128 v141; // [rsp+E8h] [rbp-18h]
  _KLOCK_QUEUE_HANDLE v142; // [rsp+F8h] [rbp-8h] BYREF
  _KLOCK_QUEUE_HANDLE v143; // [rsp+110h] [rbp+10h] BYREF
  _KLOCK_QUEUE_HANDLE v144; // [rsp+128h] [rbp+28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+140h] [rbp+40h] BYREF
  _KLOCK_QUEUE_HANDLE v146; // [rsp+158h] [rbp+58h] BYREF
  _KLOCK_QUEUE_HANDLE v147; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v148[2]; // [rsp+188h] [rbp+88h] BYREF
  __int64 v149; // [rsp+1A8h] [rbp+A8h]

  v127 = a1;
  v149 = 0LL;
  v138 = (_QWORD *)a2;
  P = v148;
  memset(v148, 0, sizeof(v148));
  v3 = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v128 = 5;
  v121 = 1;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  while ( 1 )
  {
    v4 = *(__int64 **)(v3 + 80);
    v5 = 2;
    v6 = -1073741811;
    if ( v4 )
    {
      break;
    }
    v7 = *(_QWORD *)(v3 + 8);
    if ( *(int *)(v7 + 140) < 0 )
    {
      goto LABEL_70;
    }
    v8 = *(const IN6_ADDR **)(v3 + 24);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      if ( !IN6_IS_ADDR_UNSPECIFIED(v8) )
      {
        goto LABEL_6;
      }
    }
    else if ( *(_DWORD *)v8->u.Byte )
    {
      goto LABEL_6;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v3 + 32) + 24LL) != 4 )
    {
      v5 = 0;
      v51 = -536852987;
      goto LABEL_67;
    }
LABEL_6:
    v9 = *(_NET_BUFFER **)(v7 + 8);
    if ( v9->DataLength < 8 )
    {
      v51 = -536852986;
      goto LABEL_67;
    }
    DataBuffer = (__int64 *)NdisGetDataBuffer(v9, 8u, (PVOID)(v3 + 96), 1u, 0);
    v4 = DataBuffer;
    v11 = (unsigned __int16)__ROR2__(*((_WORD *)DataBuffer + 2), 8);
    if ( v11 < 8 || v11 > v9->DataLength )
    {
      v51 = -536852985;
      goto LABEL_67;
    }
    if ( *(_WORD *)(*(_QWORD *)(v3 + 8) + 280LL) )
    {
      goto LABEL_25;
    }
    if ( *((_WORD *)DataBuffer + 3) )
    {
      v139 = 0LL;
      v140 = 0LL;
      v141 = 0LL;
      v12 = (_QWORD *)WfpNblInfoGet();
      if ( !v12 || v12 == MmBadPointer || (v13 = (_DWORD *)v12[3]) == 0LL || (*v13 & 0x100000) == 0 )
      {
        v14 = *(_QWORD *)(a1 + 32);
        v15 = *(_QWORD *)(v3 + 8);
        v16 = *(_DWORD *)(v14 + 16);
        if ( v16 == 6 )
        {
          v17 = *(_DWORD *)(v15 + 144);
          if ( (v17 & 8) == 0 )
          {
            if ( (v17 & 1) != 0 )
            {
              goto LABEL_65;
            }
            goto LABEL_17;
          }
        }
        else
        {
          if ( v16 != 17 )
          {
            goto LABEL_17;
          }
          v55 = *(_DWORD *)(v15 + 144);
          if ( (v55 & 0x10) == 0 )
          {
            if ( (v55 & 2) != 0 )
            {
              goto LABEL_65;
            }
LABEL_17:
            v18 = *(_QWORD *)(v3 + 32);
            v19 = *(_QWORD *)(a1 + 40);
            v20 = *(_QWORD *)(v3 + 24);
            *(_QWORD *)&v139 = v19;
            v21 = *(_QWORD *)(v15 + 8);
            *((_QWORD *)&v139 + 1) = v21;
            *(_QWORD *)&v140 = v20;
            v22 = *(__int64 **)(v18 + 16);
            v23 = *(_QWORD *)(a1 + 48);
            v24 = *v22;
            *((_QWORD *)&v140 + 1) = *v22;
            v25 = *(_DWORD *)(v14 + 16);
            *(_QWORD *)&v141 = v25;
            DWORD2(v141) = v11;
            v26 = *(__int64 (__fastcall **)(__int64))(v23 + 8);
            if ( v26 == IpNlpChecksumDatagram )
            {
              if ( !v20 || v25 == 1 )
              {
                v27 = 0;
              }
              else
              {
                LODWORD(AlignOffset) = v25;
                v27 = NetioPhComputePseudoHeaderChecksum(
                        v20,
                        v24,
                        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v19 + 16LL) + 6LL),
                        v11,
                        AlignOffset);
              }
              if ( v21 )
              {
                LOWORD(v27) = NetioPhChecksumIpDatagramWithInitialChecksum(v21, v11, v27);
              }
              else
              {
                LOWORD(v27) = v27 + HIWORD(v27) + ((unsigned int)((unsigned __int16)v27 + HIWORD(v27)) >> 16);
              }
              v27 = (unsigned __int16)v27;
            }
            else
            {
              v27 = v26((__int64)&v139);
            }
            if ( v27 != 0xFFFF )
            {
LABEL_65:
              v5 = 3;
              v51 = -536852984;
              v6 = -1073741761;
LABEL_67:
              UdpLogPacketDiscard(a1, (__int64 *)v3, v5, v51);
              v52 = *(_WORD *)(a1 + 24);
              v53 = *(_DWORD *)(v3 + 48);
              if ( v52 == 2 )
              {
                WfpInTransportShimV4Discard(
                  *(_QWORD *)(v3 + 32),
                  *(_QWORD *)(v3 + 24),
                  17,
                  0,
                  0,
                  *(_BYTE *)(v3 + 16) & 1,
                  v53,
                  0,
                  *(_QWORD *)(v3 + 56),
                  *(_DWORD *)(v3 + 64),
                  *(_QWORD *)(v3 + 8),
                  v5);
              }
              else if ( v52 == 23 )
              {
                WfpInTransportShimV6Discard(
                  *(_QWORD *)(v3 + 32),
                  *(_QWORD *)(v3 + 24),
                  17,
                  0,
                  0,
                  *(_BYTE *)(v3 + 16) & 1,
                  v53,
                  0,
                  *(_QWORD *)(v3 + 56),
                  *(_DWORD *)(v3 + 64),
                  *(_QWORD *)(v3 + 8),
                  v5);
              }
              *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = v6;
              v54 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
              ++*(_DWORD *)(v54 + *(_QWORD *)(a1 + 128) + 28);
              goto LABEL_70;
            }
          }
        }
      }
    }
    else if ( *(_WORD *)(a1 + 24) == 23 )
    {
      goto LABEL_65;
    }
LABEL_25:
    v28 = v9->CurrentMdlOffset + 8;
    if ( v28 >= *(_DWORD *)(v9->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v9, 8u, 0, 0LL);
    }
    else
    {
      v9->DataOffset += 8;
      v9->DataLength -= 8;
      v9->CurrentMdlOffset = v28;
    }
    *(_DWORD *)(v3 + 48) += 8;
    *(_QWORD *)(v3 + 80) = v4;
    if ( v4 )
    {
      break;
    }
LABEL_70:
    v3 = *(_QWORD *)v3;
    v138 = (_QWORD *)v3;
    if ( !v3 )
    {
      return;
    }
  }
  v29 = *v4;
  while ( 2 )
  {
    *(_QWORD *)v129 = v29;
    while ( 1 )
    {
      v30 = *(_QWORD *)(v3 + 32);
      v130 = 0LL;
      v131 = 0LL;
      v135 = v30;
      if ( (unsigned int)(*(_DWORD *)(v30 + 24) - 1) > 1 )
      {
        v56 = *(int ***)(v30 + 8);
        v57 = UdpCompartmentSet;
        v125 = 0;
        v132 = 0;
        v58 = **v56;
        if ( v58 == 1 )
        {
          CompartmentUnderLock = (volatile signed __int32 *)UdpCompartmentSet[41];
        }
        else
        {
          RtlAcquireScalableReadLock(UdpCompartmentSet, &v132, &v125);
          CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v57, v58, 0);
          RtlReleaseScalableReadLock((__int64)v57, v132, v125);
        }
        v60 = (__int64 *)*((_QWORD *)CompartmentUnderLock + 4);
        v61 = P;
        v62 = 0;
        v63 = 0;
        memset(&v142, 0, sizeof(v142));
        v64 = *v60;
        v65 = (unsigned __int16)__ROR2__(v129[1], 8);
        v66 = *(_QWORD *)(*v60 + 8 * (v65 >> 8) + 224);
        _InterlockedIncrement((volatile signed __int32 *)(v66 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v66) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v66 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v66, &v142);
          _InterlockedIncrement((volatile signed __int32 *)(v66 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v142);
        }
        if ( *(_WORD *)(v66 + 16) )
        {
          for ( i = (__int64 *)(32LL * (unsigned __int8)v65 + 16 + *(_QWORD *)(v66 + 24));
                *i;
                i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            v122 = 0;
            v69 = *i;
            if ( *i )
            {
              v67 = (unsigned __int8)v69;
              if ( (v69 & 3) == 0 )
              {
                continue;
              }
            }
            else
            {
              LOBYTE(v67) = 0;
            }
            v103 = *(__int64 (__fastcall **)())(v64 + 112);
            LOBYTE(v67) = v67 & 3;
            v104 = v69 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v103 == UdpPortPoolQueryLocalAddressFunction )
            {
              v67 = *(unsigned __int16 *)(v104 + 54);
              v122 = *(_WORD *)(v104 + 54);
              v105 = *(_QWORD *)(v104 + 56);
            }
            else if ( v103 == TcpPortPoolQueryLocalAddressFunction )
            {
              if ( (_BYTE)v67 == 3 )
              {
                v67 = *(unsigned __int16 *)(v104 - 6);
                v122 = *(_WORD *)(v104 - 6);
                if ( (*(_DWORD *)(v104 - 704) & 0x10) != 0 )
                {
                  v105 = 0LL;
                }
                else
                {
                  v105 = *(_QWORD *)(**(_QWORD **)(v104 - 792) + 16LL);
                }
              }
              else
              {
                v67 = *(unsigned __int16 *)(v104 - 8);
                v122 = *(_WORD *)(v104 - 8);
                v106 = *(_QWORD *)(v104 - 24);
                if ( v106 )
                {
                  v105 = *(_QWORD *)(v106 + 16);
                }
                else
                {
                  v105 = 0LL;
                }
              }
            }
            else
            {
              v105 = ((__int64 (__fastcall *)(unsigned __int64, __int64, unsigned __int16 *))v103)(v104, v67, &v122);
              v67 = v122;
            }
            if ( v105 != -1 && (!(_WORD)v67 || !v127 || (_WORD)v67 == *(_WORD *)(v127 + 24)) )
            {
              goto LABEL_112;
            }
          }
        }
LABEL_109:
        i = 0LL;
LABEL_112:
        v80 = v128;
        P = v61;
        if ( i )
        {
          if ( v63 < v128 )
          {
            goto LABEL_114;
          }
          v97 = 10 * v128 + 1;
          v128 = v97;
          if ( (unsigned int)v97 <= v63 )
          {
            v90 = 0;
            v128 = v63;
            _InterlockedDecrement((volatile signed __int32 *)(v66 + 8));
          }
          else
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 8 * v97, 'CEnI');
            v99 = Pool2;
            if ( Pool2 )
            {
              if ( v61 )
              {
                memmove(Pool2, v61, 8LL * v63);
                if ( !v121 )
                {
                  ExFreePoolWithTag(v61, 'CEnI');
                }
              }
              v121 = 0;
              v61 = v99;
LABEL_114:
              if ( (*(_BYTE *)i & 3) == 1 )
              {
                v81 = UdpPortPoolReferenceFunction;
                v82 = *(__int64 (__fastcall **)())(v64 + 128);
                v83 = *i & 0xFFFFFFFFFFFFFFFCuLL;
                if ( v82 == UdpPortPoolReferenceFunction )
                {
                  v84 = v83 - 120;
                  memset(&v143, 0, sizeof(v143));
                  _InterlockedIncrement((volatile signed __int32 *)(v83 - 120 + 8));
                  if ( !KeTestSpinLock((PKSPIN_LOCK)(v83 - 120)) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v84 + 8));
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v84, &v143);
                    _InterlockedIncrement((volatile signed __int32 *)(v84 + 8));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v143);
                  }
                  if ( (*(_DWORD *)(v84 + 24) & 4) != 0 )
                  {
                    v85 = *(_QWORD *)(v84 + 40);
                    if ( v85 == v127 )
                    {
                      v86 = *(_QWORD *)(v84 + 232);
                    }
                    else if ( v127 == *(_QWORD *)(v84 + 256) )
                    {
                      v86 = *(_QWORD *)(v84 + 248);
                    }
                    else
                    {
                      v86 = 0LL;
                    }
                    if ( (unsigned int)InetFilterIndicationBySessionInformationAf(
                                         v85,
                                         v86,
                                         *(_QWORD *)(v84 + 104),
                                         v135) )
                    {
                      if ( _InterlockedIncrement64((volatile signed __int64 *)(v84 + 16)) <= 1 )
                      {
                        __fastfail(0xEu);
                      }
                      v87 = 1;
                    }
                    else
                    {
                      v87 = 0;
                    }
                  }
                  else
                  {
                    v87 = 0;
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v84 + 8));
                }
                else
                {
                  LOBYTE(v81) = 1;
                  v87 = ((__int64 (__fastcall *)(unsigned __int64, __int64 (__fastcall *)(), __int64, __int64, __int64))v82)(
                          v83,
                          v81,
                          v127,
                          v135,
                          v3);
                }
                if ( v87 )
                {
                  v88 = v63++;
                  *((_QWORD *)v61 + v88) = *i;
                }
              }
              i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
              v62 = 0;
              while ( 1 )
              {
                if ( !*i )
                {
                  goto LABEL_109;
                }
                v123[0] = 0;
                v89 = *i;
                if ( *i )
                {
                  v80 = (unsigned __int8)v89;
                  if ( (v89 & 3) == 0 )
                  {
                    goto LABEL_131;
                  }
                }
                else
                {
                  LOBYTE(v80) = 0;
                }
                v107 = *(__int64 (__fastcall **)())(v64 + 112);
                LOBYTE(v80) = v80 & 3;
                v108 = v89 & 0xFFFFFFFFFFFFFFFCuLL;
                if ( v107 == UdpPortPoolQueryLocalAddressFunction )
                {
                  v80 = *(unsigned __int16 *)(v108 + 54);
                  v123[0] = *(_WORD *)(v108 + 54);
                  v109 = *(_QWORD *)(v108 + 56);
                }
                else if ( v107 == TcpPortPoolQueryLocalAddressFunction )
                {
                  if ( (_BYTE)v80 == 3 )
                  {
                    v80 = *(unsigned __int16 *)(v108 - 6);
                    v123[0] = *(_WORD *)(v108 - 6);
                    if ( (*(_DWORD *)(v108 - 704) & 0x10) != 0 )
                    {
                      v109 = 0LL;
                    }
                    else
                    {
                      v109 = *(_QWORD *)(**(_QWORD **)(v108 - 792) + 16LL);
                    }
                  }
                  else
                  {
                    v80 = *(unsigned __int16 *)(v108 - 8);
                    v123[0] = *(_WORD *)(v108 - 8);
                    v110 = *(_QWORD *)(v108 - 24);
                    if ( v110 )
                    {
                      v109 = *(_QWORD *)(v110 + 16);
                    }
                    else
                    {
                      v109 = 0LL;
                    }
                  }
                }
                else
                {
                  v109 = ((__int64 (__fastcall *)(unsigned __int64, __int64, unsigned __int16 *))v107)(v108, v80, v123);
                  v80 = v123[0];
                }
                if ( v109 != -1 && (!(_WORD)v80 || !v127 || (_WORD)v80 == *(_WORD *)(v127 + 24)) )
                {
                  goto LABEL_112;
                }
LABEL_131:
                i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
              }
            }
            _InterlockedDecrement((volatile signed __int32 *)(v66 + 8));
            v90 = 0;
            v62 = 0;
            v128 = v63;
          }
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(v66 + 8));
          v90 = 1;
          v128 = v80;
          if ( v63 < (unsigned int)v80 )
          {
            v128 = v80;
            *((_QWORD *)v61 + v63) = 0LL;
          }
        }
        if ( v63 && (P = v61, v90) )
        {
          v91 = v127;
          v92 = v90;
          v130 = 0LL;
        }
        else
        {
          v91 = v127;
          UdpDiscardDatagrams(
            v127,
            (__int64 *)v3,
            (unsigned __int16 *)v129,
            (__int64 *)&v130,
            (__int64 *)&v131,
            -536852980);
          v92 = 0;
          if ( v63 )
          {
            v92 = v90;
          }
        }
        v93 = v128;
        while ( v62 < v93 && (*((_QWORD *)v61 + v62) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
        {
          v94 = (*((_QWORD *)v61 + v62) & 0xFFFFFFFFFFFFFFFCuLL) - 120;
          if ( v92 )
          {
            memset(&v144, 0, sizeof(v144));
            _InterlockedIncrement((volatile signed __int32 *)(v94 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v94) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v94 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v94, &v144);
              _InterlockedIncrement((volatile signed __int32 *)(v94 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v144);
            }
            if ( (*(_DWORD *)(v94 + 24) & 8) != 0 )
            {
              UdpDeliverDatagrams(v91, v94, v3, v129, (__int64 *)&v130, (__int64 *)&v131);
            }
            else
            {
              _InterlockedDecrement((volatile signed __int32 *)(v94 + 8));
            }
          }
          v95 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v94 + 16), 0xFFFFFFFFFFFFFFFFuLL);
          v46 = v95 <= 1;
          v96 = v95 - 1;
          if ( v46 )
          {
            if ( v96 )
            {
              __fastfail(0xEu);
            }
            UdpCleanupEndpoint(v94);
            ++v62;
          }
          else
          {
            ++v62;
          }
        }
        goto LABEL_51;
      }
      if ( (*(_BYTE *)(v3 + 16) & 1) != 0 )
      {
        v31 = *(_DWORD *)(*(_QWORD *)(v3 + 8) + 208LL) % ActiveProcessorCount;
      }
      else
      {
        v31 = LockArray_high;
      }
      v32 = *(int ***)(v30 + 8);
      v33 = UdpCompartmentSet;
      v126[0] = 0;
      v133 = 0;
      v34 = **v32;
      if ( v34 == 1 )
      {
        v35 = (volatile signed __int32 *)UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet, &v133, v126);
        v35 = InetGetCompartmentUnderLock((__int64)v33, v34, 0);
        RtlReleaseScalableReadLock((__int64)v33, v133, v126[0]);
      }
      v36 = (__int64 *)*((_QWORD *)v35 + 4);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v37 = *v36;
      v38 = (unsigned __int16)__ROR2__(v129[1], 8);
      v39 = *(_QWORD *)(*v36 + 8 * (v38 >> 8) + 224);
      v135 = v39;
      _InterlockedIncrement((volatile signed __int32 *)(v39 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v39) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v39 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v39, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v39 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( !*(_WORD *)(v39 + 16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v39 + 8));
        goto LABEL_89;
      }
      v40 = *(_QWORD *)(v39 + 24) + 32LL * (unsigned __int8)v38;
      if ( !*(_QWORD *)(v40 + 16) || (*(_DWORD *)v40 & 2) == 0 || !*(_QWORD *)(v40 + 24) )
      {
        v41 = v127;
LABEL_41:
        v42 = *(_QWORD *)(v40 + 16);
        if ( v42 )
        {
          do
          {
            v124 = 0;
            v43 = (unsigned __int8)v42;
            if ( (v42 & 3) != 0 )
            {
              v111 = *(__int64 (__fastcall **)())(v37 + 112);
              LOBYTE(v43) = v42 & 3;
              v112 = v42 & 0xFFFFFFFFFFFFFFFCuLL;
              if ( v111 == UdpPortPoolQueryLocalAddressFunction )
              {
                v113 = *(unsigned __int16 *)(v112 + 54);
                v124 = *(_WORD *)(v112 + 54);
                v114 = *(_QWORD *)(v112 + 56);
              }
              else if ( v111 == TcpPortPoolQueryLocalAddressFunction )
              {
                if ( (_BYTE)v43 == 3 )
                {
                  v113 = *(unsigned __int16 *)(v112 - 6);
                  v124 = *(_WORD *)(v112 - 6);
                  v114 = (*(_DWORD *)(v112 - 704) & 0x10) != 0 ? 0LL : *(_QWORD *)(**(_QWORD **)(v112 - 792) + 16LL);
                }
                else
                {
                  v113 = *(unsigned __int16 *)(v112 - 8);
                  v124 = *(_WORD *)(v112 - 8);
                  v118 = *(_QWORD *)(v112 - 24);
                  v114 = v118 ? *(_QWORD *)(v118 + 16) : 0LL;
                }
              }
              else
              {
                v114 = ((__int64 (__fastcall *)(unsigned __int64, __int64, unsigned __int16 *))v111)(
                         v42 & 0xFFFFFFFFFFFFFFFCuLL,
                         v43,
                         &v124);
                v113 = v124;
              }
              if ( v114 != -1
                && (!(_WORD)v113 || (_WORD)v113 == *(_WORD *)(v41 + 24))
                && (!v114 || v114 == *(_QWORD *)(v30 + 16))
                && (v42 & 3) == 1
                && (*(_DWORD *)(v112 + 16) & 2) == 0 )
              {
                v115 = *(char (__fastcall **)(volatile signed __int32 *, char, __int64, __int64, __int64))(v37 + 128);
                if ( (char *)v115 == (char *)UdpPortPoolReferenceFunction )
                {
                  memset(&v146, 0, sizeof(v146));
                  _InterlockedIncrement((volatile signed __int32 *)(v112 - 112));
                  if ( !KeTestSpinLock((PKSPIN_LOCK)(v112 - 120)) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v112 - 112));
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v112 - 120), &v146);
                    _InterlockedIncrement((volatile signed __int32 *)(v112 - 112));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v146);
                  }
                  if ( (*(_DWORD *)(v112 - 96) & 4) != 0 )
                  {
                    v116 = InetResolveSessionStateSs(v112 + 112, *(_QWORD *)(v112 - 80), v41, 0LL, 0LL);
                    if ( (unsigned int)InetFilterIndicationBySessionInformationAf(
                                         *(_QWORD *)(v112 - 80),
                                         v116,
                                         *(_QWORD *)(v112 - 16),
                                         v30) )
                    {
                      if ( _InterlockedIncrement64((volatile signed __int64 *)(v112 - 104)) <= 1 )
                      {
                        __fastfail(0xEu);
                      }
                      v117 = 1;
                    }
                    else
                    {
                      v117 = 0;
                    }
                  }
                  else
                  {
                    v117 = 0;
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v112 - 112));
                }
                else
                {
                  v119 = (volatile signed __int32 *)(v42 & 0xFFFFFFFFFFFFFFFCuLL);
                  LOBYTE(v113) = 1;
                  v117 = v115 == TcpPortPoolReferenceFunction
                       ? TcpPortPoolReferenceFunction(v119, 1, v41, v30, 0LL)
                       : v115(v119, v113, v41, v30, 0LL);
                }
                if ( v117 )
                {
                  break;
                }
              }
            }
            v42 = *(_QWORD *)(v42 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          while ( v42 );
          v3 = (__int64)v138;
          v39 = v135;
        }
        goto LABEL_45;
      }
      v100 = LookupEndpointFromPerProcEndpointTable(v40, *(_WORD *)(v127 + 24), *(_QWORD *)(v30 + 16), v31);
      v42 = v100;
      if ( v100 && ReferenceEndpointInAssignmentIfMatched(v37, v100, v127, v30, 1)
        || (v101 = LookupEndpointFromPerProcEndpointTable(v40, *(_WORD *)(v127 + 24), 0LL, v31), (v42 = v101) != 0)
        && ReferenceEndpointInAssignmentIfMatched(v37, v101, v127, v30, 1) )
      {
        v41 = v127;
        goto LABEL_45;
      }
      v102 = LookupEndpointFromPerProcEndpointTable(v40, 0, 0LL, v31);
      v41 = v127;
      v42 = v102;
      if ( !v102 || !ReferenceEndpointInAssignmentIfMatched(v37, v102, v127, v30, 1) )
      {
        goto LABEL_41;
      }
LABEL_45:
      _InterlockedDecrement((volatile signed __int32 *)(v39 + 8));
      v44 = v42 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v44 )
      {
        memset(&v147, 0, sizeof(v147));
        _InterlockedIncrement((volatile signed __int32 *)(v44 - 112));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v44 - 120)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v44 - 112));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v44 - 120), &v147);
          _InterlockedIncrement((volatile signed __int32 *)(v44 - 112));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v147);
        }
        if ( (*(_DWORD *)(v44 - 96) & 8) != 0 )
        {
          UdpDeliverDatagrams(v41, v44 - 120, v3, v129, (__int64 *)&v130, (__int64 *)&v131);
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(v44 - 112));
          UdpDiscardDatagrams(
            v41,
            (__int64 *)v3,
            (unsigned __int16 *)v129,
            (__int64 *)&v130,
            (__int64 *)&v131,
            -536852981);
        }
        v45 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v44 - 104), 0xFFFFFFFFFFFFFFFFuLL);
        v46 = v45 <= 1;
        v47 = v45 - 1;
        if ( v46 )
        {
          if ( v47 )
          {
            __fastfail(0xEu);
          }
          UdpCleanupEndpoint(v44 - 120);
        }
LABEL_51:
        j = v130;
        goto LABEL_52;
      }
LABEL_89:
      v70 = 1;
      v71 = *(_QWORD *)(v3 + 32);
      v72 = v127;
      v73 = v127;
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741249;
      UdpLogPacketDiscard(v73, (__int64 *)v3, 4, -536852982);
      v74 = *(_WORD *)(v72 + 24);
      v75 = *(_DWORD *)(v3 + 48) - 8;
      v76 = v129[0];
      v77 = v129[1];
      if ( v74 == 2 )
      {
        WfpInTransportShimV4Discard(
          *(_QWORD *)(v3 + 32),
          *(_QWORD *)(v3 + 24),
          17,
          v129[1],
          v129[0],
          *(_BYTE *)(v3 + 16) & 1,
          v75,
          8u,
          *(_QWORD *)(v3 + 56),
          *(_DWORD *)(v3 + 64),
          *(_QWORD *)(v3 + 8),
          4);
      }
      else if ( v74 == 23 )
      {
        WfpInTransportShimV6Discard(
          *(_QWORD *)(v3 + 32),
          *(_QWORD *)(v3 + 24),
          17,
          v129[1],
          v129[0],
          *(_BYTE *)(v3 + 16) & 1,
          v75,
          8u,
          *(_QWORD *)(v3 + 56),
          *(_DWORD *)(v3 + 64),
          *(_QWORD *)(v3 + 8),
          4);
      }
      for ( j = *(_QWORD **)v3; j; j = (_QWORD *)*j )
      {
        v78 = (__int64 *)UdpBeginDelivery(v72, (__int64)j);
        v131 = v78;
        if ( !v78 )
        {
          for ( j = (_QWORD *)*j; j; j = (_QWORD *)*j )
          {
            v131 = (__int64 *)UdpBeginDelivery(v72, (__int64)j);
            if ( v131 )
            {
              break;
            }
          }
          break;
        }
        if ( v77 != *((_WORD *)v78 + 1) || v71 != j[4] )
        {
          break;
        }
        ++v70;
        *(_DWORD *)(j[1] + 140LL) = -1073741249;
        UdpInspectReceiveDiscard(v72, v76, v77, (__int64)j, 8u, 4, -536852982);
      }
      v79 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
      *(_DWORD *)(v79 + *(_QWORD *)(v72 + 128) + 24) += v70;
LABEL_52:
      if ( (*(_BYTE *)(v3 + 16) & 8) == 0 )
      {
        do
        {
          if ( *(_QWORD *)(v3 + 80) )
          {
            v49 = *(_NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
            CurrentMdlOffset = v49->CurrentMdlOffset;
            if ( CurrentMdlOffset < 8 )
            {
              NdisRetreatNetBufferDataStart(v49, 8u, 0, NetioAllocateMdl);
            }
            else
            {
              v49->DataOffset -= 8;
              v49->DataLength += 8;
              v49->CurrentMdlOffset = CurrentMdlOffset - 8;
            }
            *(_DWORD *)(v3 + 48) -= 8;
          }
          v3 = *(_QWORD *)v3;
        }
        while ( (_QWORD *)v3 != j );
      }
      v3 = (__int64)j;
      v138 = j;
      if ( v131 )
      {
        break;
      }
      if ( !j )
      {
        goto LABEL_60;
      }
    }
    if ( j )
    {
      v29 = *v131;
      continue;
    }
    break;
  }
LABEL_60:
  if ( !v121 )
  {
    ExFreePoolWithTag(P, 'CEnI');
  }
}
