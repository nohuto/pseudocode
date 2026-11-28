/*
 * XREFs of UdpReceiveDatagrams @ 0x140065580
 * Callers:
 *     UdpNlClientReceivePreValidatedDatagrams @ 0x140065560 (UdpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     InetResolveSessionStateSs @ 0x1400268D8 (InetResolveSessionStateSs.c)
 *     InetFilterIndicationBySessionInformationAf @ 0x140026950 (InetFilterIndicationBySessionInformationAf.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x140026AA0 (ReferenceEndpointInAssignmentIfMatched.c)
 *     UdpCleanupEndpoint @ 0x140064C18 (UdpCleanupEndpoint.c)
 *     UdpDiscardDatagrams @ 0x140065130 (UdpDiscardDatagrams.c)
 *     UdpInspectReceiveDiscard @ 0x14006543C (UdpInspectReceiveDiscard.c)
 *     UdpDeliverDatagrams @ 0x140066848 (UdpDeliverDatagrams.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x140066EC0 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     UdpLogPacketDiscard @ 0x140066F08 (UdpLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x140067030 (UdpBeginDelivery.c)
 *     WfpInTransportShimV4Discard @ 0x1400675C0 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x140067FB4 (WfpInTransportShimV6Discard.c)
 *     TcpPortPoolReferenceFunction @ 0x14007FA00 (TcpPortPoolReferenceFunction.c)
 *     RtlAcquireScalableReadLock @ 0x140096050 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140096100 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1400BC588 (InetGetCompartmentUnderLock.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x140124FE4 (LookupEndpointFromPerProcEndpointTable.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 *v4; // r14
  unsigned int v5; // esi
  int v6; // r15d
  __int64 v7; // rbx
  const IN6_ADDR *v8; // rcx
  struct _NET_BUFFER *v9; // rbx
  __int64 *DataBuffer; // rax
  unsigned int v11; // r12d
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _DWORD *v14; // rax
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r10
  __int64 v22; // rsi
  __int64 *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r11
  unsigned int v26; // r9d
  __int64 (__fastcall *v27)(__int64); // rax
  unsigned int v28; // eax
  unsigned int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // r12
  unsigned int v32; // r14d
  unsigned int **v33; // rax
  PKSPIN_LOCK v34; // rbx
  unsigned int v35; // esi
  __int64 v36; // rsi
  __int64 *v37; // rax
  __int64 v38; // r13
  unsigned __int64 v39; // rbx
  __int64 v40; // r15
  __int64 v41; // rbx
  __int64 v42; // r14
  __int64 v43; // rsi
  __int64 v44; // rdx
  unsigned __int64 v45; // rsi
  signed __int64 v46; // rax
  bool v47; // cc
  signed __int64 v48; // rax
  _QWORD *j; // rsi
  struct _NET_BUFFER *v50; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v52; // r9
  __int16 v53; // ax
  int v54; // edx
  unsigned __int64 v55; // rcx
  int v56; // eax
  unsigned int **v57; // rax
  PKSPIN_LOCK v58; // rbx
  unsigned int v59; // esi
  __int64 CompartmentUnderLock; // rsi
  __int64 *v61; // rax
  PVOID v62; // r12
  unsigned int v63; // esi
  unsigned int v64; // r15d
  __int64 v65; // r13
  unsigned __int64 v66; // rbx
  __int64 v67; // r14
  __int64 v68; // rdx
  __int64 *i; // rbx
  __int64 v70; // rcx
  int v71; // r15d
  __int64 v72; // r12
  __int64 v73; // r13
  __int64 v74; // rcx
  __int16 v75; // ax
  int v76; // edx
  unsigned __int16 v77; // bx
  __int16 v78; // r14
  __int64 *v79; // rax
  unsigned __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 (__fastcall *v82)(); // rdx
  __int64 (__fastcall *v83)(); // rax
  unsigned __int64 v84; // rcx
  unsigned __int64 v85; // rsi
  __int64 v86; // rcx
  __int64 v87; // rdx
  char v88; // al
  __int64 v89; // rcx
  __int64 v90; // rcx
  char v91; // bl
  __int64 v92; // r13
  char v93; // r14
  unsigned int v94; // r15d
  __int64 v95; // rbx
  signed __int64 v96; // rax
  signed __int64 v97; // rax
  __int64 v98; // rdx
  void *Pool2; // rax
  void *v100; // rsi
  __int64 v101; // rax
  __int64 v102; // rax
  __int64 v103; // rax
  __int64 (__fastcall *v104)(); // rax
  unsigned __int64 v105; // rcx
  __int64 v106; // rax
  __int64 v107; // rax
  __int64 (__fastcall *v108)(); // rax
  unsigned __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // rax
  __int64 (__fastcall *v112)(); // rax
  unsigned __int64 v113; // rbx
  __int64 v114; // rdx
  __int64 v115; // rax
  __int64 (__fastcall *v116)(); // rax
  __int64 v117; // rax
  char v118; // al
  __int64 v119; // rax
  unsigned __int64 v120; // rcx
  char v121; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v122; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int16 v123[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v124; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned __int8 v125; // [rsp+70h] [rbp-90h]
  unsigned __int8 v126; // [rsp+71h] [rbp-8Fh]
  __int64 v127; // [rsp+78h] [rbp-88h]
  unsigned int v128; // [rsp+80h] [rbp-80h]
  __int16 v129[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v130; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v131; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v132; // [rsp+A0h] [rbp-60h]
  unsigned int v133; // [rsp+A4h] [rbp-5Ch]
  PVOID P; // [rsp+A8h] [rbp-58h]
  __int64 v135; // [rsp+B0h] [rbp-50h]
  unsigned int LockArray_high; // [rsp+B8h] [rbp-48h]
  ULONG ActiveProcessorCount; // [rsp+BCh] [rbp-44h]
  _QWORD *v138; // [rsp+C0h] [rbp-40h]
  __int128 v139; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v140; // [rsp+D8h] [rbp-28h]
  __int128 v141; // [rsp+E8h] [rbp-18h]
  struct _KLOCK_QUEUE_HANDLE v142; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v143; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v144; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v146; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v147; // [rsp+170h] [rbp+70h] BYREF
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
      break;
    v7 = *(_QWORD *)(v3 + 8);
    if ( *(int *)(v7 + 140) < 0 )
      goto LABEL_70;
    v8 = *(const IN6_ADDR **)(v3 + 24);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      if ( !IN6_IS_ADDR_UNSPECIFIED(v8) )
        goto LABEL_6;
    }
    else if ( *(_DWORD *)v8->u.Byte )
    {
      goto LABEL_6;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v3 + 32) + 24LL) != 4 )
    {
      v5 = 0;
      v52 = 3758114309LL;
      goto LABEL_67;
    }
LABEL_6:
    v9 = *(struct _NET_BUFFER **)(v7 + 8);
    if ( v9->DataLength < 8 )
    {
      v52 = 3758114310LL;
      goto LABEL_67;
    }
    DataBuffer = (__int64 *)NdisGetDataBuffer(v9, 8u, (PVOID)(v3 + 96), 1u, 0);
    v4 = DataBuffer;
    v11 = (unsigned __int16)__ROR2__(*((_WORD *)DataBuffer + 2), 8);
    if ( v11 < 8 || v11 > v9->DataLength )
    {
      v52 = 3758114311LL;
      goto LABEL_67;
    }
    v12 = *(_QWORD *)(v3 + 8);
    if ( *(_WORD *)(v12 + 280) )
      goto LABEL_25;
    if ( *((_WORD *)DataBuffer + 3) )
    {
      v139 = 0LL;
      v140 = 0LL;
      v141 = 0LL;
      v13 = (_QWORD *)WfpNblInfoGet(v12);
      if ( !v13 || v13 == MmBadPointer || (v14 = (_DWORD *)v13[3]) == 0LL || (*v14 & 0x100000) == 0 )
      {
        v15 = *(_QWORD *)(a1 + 32);
        v16 = *(_QWORD *)(v3 + 8);
        v17 = *(_DWORD *)(v15 + 16);
        if ( v17 == 6 )
        {
          v18 = *(_DWORD *)(v16 + 144);
          if ( (v18 & 8) == 0 )
          {
            if ( (v18 & 1) != 0 )
              goto LABEL_65;
            goto LABEL_17;
          }
        }
        else
        {
          if ( v17 != 17 )
            goto LABEL_17;
          v56 = *(_DWORD *)(v16 + 144);
          if ( (v56 & 0x10) == 0 )
          {
            if ( (v56 & 2) != 0 )
              goto LABEL_65;
LABEL_17:
            v19 = *(_QWORD *)(v3 + 32);
            v20 = *(_QWORD *)(a1 + 40);
            v21 = *(_QWORD *)(v3 + 24);
            *(_QWORD *)&v139 = v20;
            v22 = *(_QWORD *)(v16 + 8);
            *((_QWORD *)&v139 + 1) = v22;
            *(_QWORD *)&v140 = v21;
            v23 = *(__int64 **)(v19 + 16);
            v24 = *(_QWORD *)(a1 + 48);
            v25 = *v23;
            *((_QWORD *)&v140 + 1) = *v23;
            v26 = *(_DWORD *)(v15 + 16);
            *(_QWORD *)&v141 = v26;
            DWORD2(v141) = v11;
            v27 = *(__int64 (__fastcall **)(__int64))(v24 + 8);
            if ( v27 == IpNlpChecksumDatagram )
            {
              if ( !v21 || v26 == 1 )
                v28 = 0;
              else
                v28 = NetioPhComputePseudoHeaderChecksum(
                        v21,
                        v25,
                        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v20 + 16LL) + 6LL),
                        v11,
                        v26);
              if ( v22 )
                LOWORD(v28) = NetioPhChecksumIpDatagramWithInitialChecksum(v22, v11, v28);
              else
                LOWORD(v28) = v28 + HIWORD(v28) + ((unsigned int)((unsigned __int16)v28 + HIWORD(v28)) >> 16);
              v28 = (unsigned __int16)v28;
            }
            else
            {
              v28 = v27((__int64)&v139);
            }
            if ( v28 != 0xFFFF )
            {
LABEL_65:
              v5 = 3;
              v52 = 3758114312LL;
              v6 = -1073741761;
LABEL_67:
              UdpLogPacketDiscard(a1, v3, v5, v52);
              v53 = *(_WORD *)(a1 + 24);
              v54 = *(_DWORD *)(v3 + 48);
              if ( v53 == 2 )
              {
                WfpInTransportShimV4Discard(
                  *(_QWORD *)(v3 + 32),
                  0,
                  *(_BYTE *)(v3 + 16) & 1,
                  v54,
                  0,
                  *(_QWORD *)(v3 + 56),
                  *(_DWORD *)(v3 + 64),
                  *(_QWORD *)(v3 + 8),
                  v5);
              }
              else if ( v53 == 23 )
              {
                WfpInTransportShimV6Discard(
                  *(_QWORD *)(v3 + 32),
                  0,
                  *(_BYTE *)(v3 + 16) & 1,
                  v54,
                  0,
                  *(_QWORD *)(v3 + 56),
                  *(_DWORD *)(v3 + 64),
                  *(_QWORD *)(v3 + 8),
                  v5);
              }
              *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = v6;
              v55 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
              ++*(_DWORD *)(v55 + *(_QWORD *)(a1 + 128) + 28);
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
    v29 = v9->CurrentMdlOffset + 8;
    if ( v29 >= *(_DWORD *)(v9->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v9, 8u, 0, 0LL);
    }
    else
    {
      v9->DataOffset += 8;
      v9->DataLength -= 8;
      v9->CurrentMdlOffset = v29;
    }
    *(_DWORD *)(v3 + 48) += 8;
    *(_QWORD *)(v3 + 80) = v4;
    if ( v4 )
      break;
LABEL_70:
    v3 = *(_QWORD *)v3;
    v138 = (_QWORD *)v3;
    if ( !v3 )
      return;
  }
  v30 = *v4;
  while ( 2 )
  {
    *(_QWORD *)v129 = v30;
    while ( 1 )
    {
      v31 = *(_QWORD *)(v3 + 32);
      v130 = 0LL;
      v131 = 0LL;
      v135 = v31;
      if ( (unsigned int)(*(_DWORD *)(v31 + 24) - 1) > 1 )
      {
        v57 = *(unsigned int ***)(v31 + 8);
        v58 = UdpCompartmentSet;
        v125 = 0;
        v132 = 0;
        v59 = **v57;
        if ( v59 == 1 )
        {
          CompartmentUnderLock = UdpCompartmentSet[41];
        }
        else
        {
          RtlAcquireScalableReadLock(UdpCompartmentSet);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v58, v59, 0LL);
          RtlReleaseScalableReadLock(v58, v132, v125);
        }
        v61 = *(__int64 **)(CompartmentUnderLock + 32);
        v62 = P;
        v63 = 0;
        v64 = 0;
        memset(&v142, 0, sizeof(v142));
        v65 = *v61;
        v66 = (unsigned __int16)__ROR2__(v129[1], 8);
        v67 = *(_QWORD *)(*v61 + 8 * (v66 >> 8) + 224);
        _InterlockedIncrement((volatile signed __int32 *)(v67 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v67) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v67 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v67, &v142);
          _InterlockedIncrement((volatile signed __int32 *)(v67 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v142);
        }
        if ( *(_WORD *)(v67 + 16) )
        {
          for ( i = (__int64 *)(32LL * (unsigned __int8)v66 + 16 + *(_QWORD *)(v67 + 24));
                *i;
                i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            v122 = 0;
            v70 = *i;
            if ( *i )
            {
              v68 = (unsigned __int8)v70;
              if ( (v70 & 3) == 0 )
                continue;
            }
            else
            {
              LOBYTE(v68) = 0;
            }
            v104 = *(__int64 (__fastcall **)())(v65 + 112);
            LOBYTE(v68) = v68 & 3;
            v105 = v70 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v104 == UdpPortPoolQueryLocalAddressFunction )
            {
              v68 = *(unsigned __int16 *)(v105 + 54);
              v122 = *(_WORD *)(v105 + 54);
              v106 = *(_QWORD *)(v105 + 56);
            }
            else if ( v104 == TcpPortPoolQueryLocalAddressFunction )
            {
              if ( (_BYTE)v68 == 3 )
              {
                v68 = *(unsigned __int16 *)(v105 - 6);
                v122 = *(_WORD *)(v105 - 6);
                if ( (*(_DWORD *)(v105 - 704) & 0x10) != 0 )
                  v106 = 0LL;
                else
                  v106 = *(_QWORD *)(**(_QWORD **)(v105 - 792) + 16LL);
              }
              else
              {
                v68 = *(unsigned __int16 *)(v105 - 8);
                v122 = *(_WORD *)(v105 - 8);
                v107 = *(_QWORD *)(v105 - 24);
                if ( v107 )
                  v106 = *(_QWORD *)(v107 + 16);
                else
                  v106 = 0LL;
              }
            }
            else
            {
              v106 = ((__int64 (__fastcall *)(unsigned __int64, __int64, unsigned __int16 *))v104)(v105, v68, &v122);
              v68 = v122;
            }
            if ( v106 != -1 && (!(_WORD)v68 || !v127 || (_WORD)v68 == *(_WORD *)(v127 + 24)) )
              goto LABEL_112;
          }
        }
LABEL_109:
        i = 0LL;
LABEL_112:
        v81 = v128;
        P = v62;
        if ( i )
        {
          if ( v64 < v128 )
            goto LABEL_114;
          v98 = 10 * v128 + 1;
          v128 = v98;
          if ( (unsigned int)v98 <= v64 )
          {
            v91 = 0;
            v128 = v64;
            _InterlockedDecrement((volatile signed __int32 *)(v67 + 8));
          }
          else
          {
            Pool2 = (void *)ExAllocatePool2(66LL, 8 * v98, 1128623689LL);
            v100 = Pool2;
            if ( Pool2 )
            {
              if ( v62 )
              {
                memmove(Pool2, v62, 8LL * v64);
                if ( !v121 )
                  ExFreePoolWithTag(v62, 0x43456E49u);
              }
              v121 = 0;
              v62 = v100;
LABEL_114:
              if ( (*(_BYTE *)i & 3) == 1 )
              {
                v82 = UdpPortPoolReferenceFunction;
                v83 = *(__int64 (__fastcall **)())(v65 + 128);
                v84 = *i & 0xFFFFFFFFFFFFFFFCuLL;
                if ( v83 == UdpPortPoolReferenceFunction )
                {
                  v85 = v84 - 120;
                  memset(&v143, 0, sizeof(v143));
                  _InterlockedIncrement((volatile signed __int32 *)(v84 - 120 + 8));
                  if ( !KeTestSpinLock((PKSPIN_LOCK)(v84 - 120)) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v85 + 8));
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v85, &v143);
                    _InterlockedIncrement((volatile signed __int32 *)(v85 + 8));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v143);
                  }
                  if ( (*(_DWORD *)(v85 + 24) & 4) != 0 )
                  {
                    v86 = *(_QWORD *)(v85 + 40);
                    if ( v86 == v127 )
                    {
                      v87 = *(_QWORD *)(v85 + 232);
                    }
                    else if ( v127 == *(_QWORD *)(v85 + 256) )
                    {
                      v87 = *(_QWORD *)(v85 + 248);
                    }
                    else
                    {
                      v87 = 0LL;
                    }
                    if ( (unsigned int)InetFilterIndicationBySessionInformationAf(
                                         v86,
                                         v87,
                                         *(_QWORD *)(v85 + 104),
                                         v135) )
                    {
                      if ( _InterlockedIncrement64((volatile signed __int64 *)(v85 + 16)) <= 1 )
                        __fastfail(0xEu);
                      v88 = 1;
                    }
                    else
                    {
                      v88 = 0;
                    }
                  }
                  else
                  {
                    v88 = 0;
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v85 + 8));
                }
                else
                {
                  LOBYTE(v82) = 1;
                  v88 = ((__int64 (__fastcall *)(unsigned __int64, __int64 (__fastcall *)(), __int64, __int64, __int64))v83)(
                          v84,
                          v82,
                          v127,
                          v135,
                          v3);
                }
                if ( v88 )
                {
                  v89 = v64++;
                  *((_QWORD *)v62 + v89) = *i;
                }
              }
              i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
              v63 = 0;
              while ( 1 )
              {
                if ( !*i )
                  goto LABEL_109;
                v123[0] = 0;
                v90 = *i;
                if ( *i )
                {
                  v81 = (unsigned __int8)v90;
                  if ( (v90 & 3) == 0 )
                    goto LABEL_131;
                }
                else
                {
                  LOBYTE(v81) = 0;
                }
                v108 = *(__int64 (__fastcall **)())(v65 + 112);
                LOBYTE(v81) = v81 & 3;
                v109 = v90 & 0xFFFFFFFFFFFFFFFCuLL;
                if ( v108 == UdpPortPoolQueryLocalAddressFunction )
                {
                  v81 = *(unsigned __int16 *)(v109 + 54);
                  v123[0] = *(_WORD *)(v109 + 54);
                  v110 = *(_QWORD *)(v109 + 56);
                }
                else if ( v108 == TcpPortPoolQueryLocalAddressFunction )
                {
                  if ( (_BYTE)v81 == 3 )
                  {
                    v81 = *(unsigned __int16 *)(v109 - 6);
                    v123[0] = *(_WORD *)(v109 - 6);
                    if ( (*(_DWORD *)(v109 - 704) & 0x10) != 0 )
                      v110 = 0LL;
                    else
                      v110 = *(_QWORD *)(**(_QWORD **)(v109 - 792) + 16LL);
                  }
                  else
                  {
                    v81 = *(unsigned __int16 *)(v109 - 8);
                    v123[0] = *(_WORD *)(v109 - 8);
                    v111 = *(_QWORD *)(v109 - 24);
                    if ( v111 )
                      v110 = *(_QWORD *)(v111 + 16);
                    else
                      v110 = 0LL;
                  }
                }
                else
                {
                  v110 = ((__int64 (__fastcall *)(unsigned __int64, __int64, unsigned __int16 *))v108)(v109, v81, v123);
                  v81 = v123[0];
                }
                if ( v110 != -1 && (!(_WORD)v81 || !v127 || (_WORD)v81 == *(_WORD *)(v127 + 24)) )
                  goto LABEL_112;
LABEL_131:
                i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
              }
            }
            _InterlockedDecrement((volatile signed __int32 *)(v67 + 8));
            v91 = 0;
            v63 = 0;
            v128 = v64;
          }
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(v67 + 8));
          v91 = 1;
          v128 = v81;
          if ( v64 < (unsigned int)v81 )
          {
            v128 = v81;
            *((_QWORD *)v62 + v64) = 0LL;
          }
        }
        if ( v64 && (P = v62, v91) )
        {
          v92 = v127;
          v93 = v91;
          v130 = 0LL;
        }
        else
        {
          v92 = v127;
          UdpDiscardDatagrams(v127, (__int64 *)v3, v129, &v130, (__int64 *)&v131, 0xE000460C);
          v93 = 0;
          if ( v64 )
            v93 = v91;
        }
        v94 = v128;
        while ( v63 < v94 && (*((_QWORD *)v62 + v63) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
        {
          v95 = (*((_QWORD *)v62 + v63) & 0xFFFFFFFFFFFFFFFCuLL) - 120;
          if ( v93 )
          {
            memset(&v144, 0, sizeof(v144));
            _InterlockedIncrement((volatile signed __int32 *)(v95 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v95) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v95 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v95, &v144);
              _InterlockedIncrement((volatile signed __int32 *)(v95 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v144);
            }
            if ( (*(_DWORD *)(v95 + 24) & 8) != 0 )
              UdpDeliverDatagrams(v92, v95, v3, v129, &v130, &v131);
            else
              _InterlockedDecrement((volatile signed __int32 *)(v95 + 8));
          }
          v96 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v95 + 16), 0xFFFFFFFFFFFFFFFFuLL);
          v47 = v96 <= 1;
          v97 = v96 - 1;
          if ( v47 )
          {
            if ( v97 )
              __fastfail(0xEu);
            UdpCleanupEndpoint(v95);
            ++v63;
          }
          else
          {
            ++v63;
          }
        }
        goto LABEL_51;
      }
      if ( (*(_BYTE *)(v3 + 16) & 1) != 0 )
        v32 = *(_DWORD *)(*(_QWORD *)(v3 + 8) + 208LL) % ActiveProcessorCount;
      else
        v32 = LockArray_high;
      v33 = *(unsigned int ***)(v31 + 8);
      v34 = UdpCompartmentSet;
      v126 = 0;
      v133 = 0;
      v35 = **v33;
      if ( v35 == 1 )
      {
        v36 = UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet);
        v36 = InetGetCompartmentUnderLock(v34, v35, 0LL);
        RtlReleaseScalableReadLock(v34, v133, v126);
      }
      v37 = *(__int64 **)(v36 + 32);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v38 = *v37;
      v39 = (unsigned __int16)__ROR2__(v129[1], 8);
      v40 = *(_QWORD *)(*v37 + 8 * (v39 >> 8) + 224);
      v135 = v40;
      _InterlockedIncrement((volatile signed __int32 *)(v40 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v40) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v40 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v40, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v40 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( !*(_WORD *)(v40 + 16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v40 + 8));
        goto LABEL_89;
      }
      v41 = *(_QWORD *)(v40 + 24) + 32LL * (unsigned __int8)v39;
      if ( !*(_QWORD *)(v41 + 16) || (*(_DWORD *)v41 & 2) == 0 || !*(_QWORD *)(v41 + 24) )
      {
        v42 = v127;
LABEL_41:
        v43 = *(_QWORD *)(v41 + 16);
        if ( v43 )
        {
          do
          {
            v124 = 0;
            v44 = (unsigned __int8)v43;
            if ( (v43 & 3) != 0 )
            {
              v112 = *(__int64 (__fastcall **)())(v38 + 112);
              LOBYTE(v44) = v43 & 3;
              v113 = v43 & 0xFFFFFFFFFFFFFFFCuLL;
              if ( v112 == UdpPortPoolQueryLocalAddressFunction )
              {
                v114 = *(unsigned __int16 *)(v113 + 54);
                v124 = *(_WORD *)(v113 + 54);
                v115 = *(_QWORD *)(v113 + 56);
              }
              else if ( v112 == TcpPortPoolQueryLocalAddressFunction )
              {
                if ( (_BYTE)v44 == 3 )
                {
                  v114 = *(unsigned __int16 *)(v113 - 6);
                  v124 = *(_WORD *)(v113 - 6);
                  v115 = (*(_DWORD *)(v113 - 704) & 0x10) != 0 ? 0LL : *(_QWORD *)(**(_QWORD **)(v113 - 792) + 16LL);
                }
                else
                {
                  v114 = *(unsigned __int16 *)(v113 - 8);
                  v124 = *(_WORD *)(v113 - 8);
                  v119 = *(_QWORD *)(v113 - 24);
                  v115 = v119 ? *(_QWORD *)(v119 + 16) : 0LL;
                }
              }
              else
              {
                v115 = ((__int64 (__fastcall *)(unsigned __int64, __int64, unsigned __int16 *))v112)(
                         v43 & 0xFFFFFFFFFFFFFFFCuLL,
                         v44,
                         &v124);
                v114 = v124;
              }
              if ( v115 != -1
                && (!(_WORD)v114 || (_WORD)v114 == *(_WORD *)(v42 + 24))
                && (!v115 || v115 == *(_QWORD *)(v31 + 16))
                && (v43 & 3) == 1
                && (*(_DWORD *)(v113 + 16) & 2) == 0 )
              {
                v116 = *(__int64 (__fastcall **)())(v38 + 128);
                if ( v116 == UdpPortPoolReferenceFunction )
                {
                  memset(&v146, 0, sizeof(v146));
                  _InterlockedIncrement((volatile signed __int32 *)(v113 - 112));
                  if ( !KeTestSpinLock((PKSPIN_LOCK)(v113 - 120)) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v113 - 112));
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v113 - 120), &v146);
                    _InterlockedIncrement((volatile signed __int32 *)(v113 - 112));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v146);
                  }
                  if ( (*(_DWORD *)(v113 - 96) & 4) != 0 )
                  {
                    v117 = InetResolveSessionStateSs(v113 + 112, *(_QWORD *)(v113 - 80), v42, 0LL, 0LL);
                    if ( (unsigned int)InetFilterIndicationBySessionInformationAf(
                                         *(_QWORD *)(v113 - 80),
                                         v117,
                                         *(_QWORD *)(v113 - 16),
                                         v31) )
                    {
                      if ( _InterlockedIncrement64((volatile signed __int64 *)(v113 - 104)) <= 1 )
                        __fastfail(0xEu);
                      v118 = 1;
                    }
                    else
                    {
                      v118 = 0;
                    }
                  }
                  else
                  {
                    v118 = 0;
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v113 - 112));
                }
                else
                {
                  v120 = v43 & 0xFFFFFFFFFFFFFFFCuLL;
                  LOBYTE(v114) = 1;
                  v118 = (char *)v116 == (char *)TcpPortPoolReferenceFunction
                       ? TcpPortPoolReferenceFunction(v120, v114, v42, v31, 0LL)
                       : ((__int64 (__fastcall *)(unsigned __int64, __int64, __int64, __int64))v116)(
                           v120,
                           v114,
                           v42,
                           v31);
                }
                if ( v118 )
                  break;
              }
            }
            v43 = *(_QWORD *)(v43 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          while ( v43 );
          v3 = (__int64)v138;
          v40 = v135;
        }
        goto LABEL_45;
      }
      v101 = LookupEndpointFromPerProcEndpointTable(v41, *(unsigned __int16 *)(v127 + 24), *(_QWORD *)(v31 + 16), v32);
      v43 = v101;
      if ( v101 && ReferenceEndpointInAssignmentIfMatched(v38, v101, v127, v31, 1)
        || (v102 = LookupEndpointFromPerProcEndpointTable(v41, *(unsigned __int16 *)(v127 + 24), 0LL, v32),
            (v43 = v102) != 0)
        && ReferenceEndpointInAssignmentIfMatched(v38, v102, v127, v31, 1) )
      {
        v42 = v127;
        goto LABEL_45;
      }
      v103 = LookupEndpointFromPerProcEndpointTable(v41, 0LL, 0LL, v32);
      v42 = v127;
      v43 = v103;
      if ( !v103 || !ReferenceEndpointInAssignmentIfMatched(v38, v103, v127, v31, 1) )
        goto LABEL_41;
LABEL_45:
      _InterlockedDecrement((volatile signed __int32 *)(v40 + 8));
      v45 = v43 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v45 )
      {
        memset(&v147, 0, sizeof(v147));
        _InterlockedIncrement((volatile signed __int32 *)(v45 - 112));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v45 - 120)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v45 - 112));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v45 - 120), &v147);
          _InterlockedIncrement((volatile signed __int32 *)(v45 - 112));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v147);
        }
        if ( (*(_DWORD *)(v45 - 96) & 8) != 0 )
        {
          UdpDeliverDatagrams(v42, v45 - 120, v3, v129, &v130, &v131);
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(v45 - 112));
          UdpDiscardDatagrams(v42, (__int64 *)v3, v129, &v130, (__int64 *)&v131, 0xE000460B);
        }
        v46 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v45 - 104), 0xFFFFFFFFFFFFFFFFuLL);
        v47 = v46 <= 1;
        v48 = v46 - 1;
        if ( v47 )
        {
          if ( v48 )
            __fastfail(0xEu);
          UdpCleanupEndpoint(v45 - 120);
        }
LABEL_51:
        j = v130;
        goto LABEL_52;
      }
LABEL_89:
      v71 = 1;
      v72 = *(_QWORD *)(v3 + 32);
      v73 = v127;
      v74 = v127;
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741249;
      UdpLogPacketDiscard(v74, v3, 4LL, 3758114314LL);
      v75 = *(_WORD *)(v73 + 24);
      v76 = *(_DWORD *)(v3 + 48) - 8;
      v77 = v129[0];
      v78 = v129[1];
      if ( v75 == 2 )
      {
        WfpInTransportShimV4Discard(
          *(_QWORD *)(v3 + 32),
          v129[0],
          *(_BYTE *)(v3 + 16) & 1,
          v76,
          8,
          *(_QWORD *)(v3 + 56),
          *(_DWORD *)(v3 + 64),
          *(_QWORD *)(v3 + 8),
          4);
      }
      else if ( v75 == 23 )
      {
        WfpInTransportShimV6Discard(
          *(_QWORD *)(v3 + 32),
          v129[0],
          *(_BYTE *)(v3 + 16) & 1,
          v76,
          8,
          *(_QWORD *)(v3 + 56),
          *(_DWORD *)(v3 + 64),
          *(_QWORD *)(v3 + 8),
          4);
      }
      for ( j = *(_QWORD **)v3; j; j = (_QWORD *)*j )
      {
        v79 = (__int64 *)UdpBeginDelivery(v73, j);
        v131 = v79;
        if ( !v79 )
        {
          for ( j = (_QWORD *)*j; j; j = (_QWORD *)*j )
          {
            v131 = (__int64 *)UdpBeginDelivery(v73, j);
            if ( v131 )
              break;
          }
          break;
        }
        if ( v78 != *((_WORD *)v79 + 1) || v72 != j[4] )
          break;
        ++v71;
        *(_DWORD *)(j[1] + 140LL) = -1073741249;
        UdpInspectReceiveDiscard(v73, v77, v78, (__int64)j, 8, 4u, 0xE000460A);
      }
      v80 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
      *(_DWORD *)(v80 + *(_QWORD *)(v73 + 128) + 24) += v71;
LABEL_52:
      if ( (*(_BYTE *)(v3 + 16) & 8) == 0 )
      {
        do
        {
          if ( *(_QWORD *)(v3 + 80) )
          {
            v50 = *(struct _NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
            CurrentMdlOffset = v50->CurrentMdlOffset;
            if ( CurrentMdlOffset < 8 )
            {
              NdisRetreatNetBufferDataStart(v50, 8u, 0, NetioAllocateMdl);
            }
            else
            {
              v50->DataOffset -= 8;
              v50->DataLength += 8;
              v50->CurrentMdlOffset = CurrentMdlOffset - 8;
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
        break;
      if ( !j )
        goto LABEL_60;
    }
    if ( j )
    {
      v30 = *v131;
      continue;
    }
    break;
  }
LABEL_60:
  if ( !v121 )
    ExFreePoolWithTag(P, 0x43456E49u);
}
