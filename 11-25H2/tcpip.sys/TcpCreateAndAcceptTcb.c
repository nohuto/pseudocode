/*
 * XREFs of TcpCreateAndAcceptTcb
 * Callers:
 *     TcpListenerReceive
 *     TcpSynTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _InetFindAndReferenceCompartmentAf
 *     _tlgKeywordOn
 *     CarAcquireCacheAwareReference
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     InetChecksumPseudoHeaderAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetInheritSessionInformationAf
 *     InetInspectCleanupEndpoint
 *     InetJoinPathAf
 *     InetTryToAcquireWeakReferencePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     PplAllocateFromLookasideList
 *     PplFreeToLookasideList
 *     RngGetBufferRngPool
 *     SOCKADDR_SIZE
 *     TcpApplySynOptionsToTcb
 *     TcpCacheAfOptions
 *     TcpCloseSynTcb
 *     TcpCloseTcb
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpGetIsn
 *     TcpGetPartitionFromKey
 *     TcpInitializeRttEstimateTcb
 *     TcpInitializeTcb
 *     TcpInsertTcb
 *     TcpInvokeCcb
 *     TcpipEvaluateTlFilter
 *     TcpipTraceActivityIDStart
 *     TcpQueryMicrosecondCount
 *     TcpReplaceSynTcb
 *     TcpShutdownTcb
 *     TcpSynchronizeTcbDelivery
 *     TcpTcbSend
 *     TcpTuneTcbEstats
 *     TcpUpdateTcbEstats
 *     TcpValidateSynOptions
 *     WfpAleTcpEndpointUpdate
 */

unsigned __int64 __fastcall TcpCreateAndAcceptTcb(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 *a4,
        IN_ADDR *a5,
        unsigned int *a6,
        __int64 a7,
        __int64 a8,
        UCHAR *a9,
        int a10,
        unsigned __int64 a11,
        __int64 a12)
{
  unsigned int LockArray_high; // r12d
  __int16 *v16; // rax
  LARGE_INTEGER *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  signed __int64 v26; // r10
  unsigned int v27; // r11d
  int v28; // eax
  unsigned int v29; // edx
  unsigned __int8 v30; // al
  void *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  IN_ADDR *v36; // rax
  __int64 v37; // rcx
  SOCKADDR_IN6_LH *v38; // rax
  ADDRESS_FAMILY sin6_family; // cx
  UCHAR v40; // al
  int v41; // edx
  __int64 v42; // r8
  __int64 v43; // r10
  __int64 v44; // rdx
  unsigned __int64 v45; // rdx
  __int16 v46; // cx
  char *PartitionFromKey; // rax
  __int64 v48; // rdx
  __int64 v49; // r11
  unsigned __int16 v50; // ax
  __int64 v51; // r11
  __int16 v52; // dx
  int v53; // ecx
  __int64 v54; // rax
  unsigned int v55; // edx
  unsigned int v56; // r13d
  __int64 v57; // rcx
  __int64 v58; // rdx
  unsigned __int64 result; // rax
  __int64 v60; // rdx
  int v61; // eax
  char v62; // r8
  char v63; // cl
  unsigned int v64; // eax
  int v65; // eax
  char v66; // cl
  int v67; // ecx
  int v68; // eax
  unsigned int v69; // ecx
  __int64 *CompartmentContext; // rax
  char v71; // al
  unsigned __int32 v72; // eax
  int inserted; // eax
  unsigned __int64 v74; // rbx
  int v75; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v77; // rsi
  __int64 v78; // rdx
  int v79; // eax
  __int64 v80; // r9
  __int64 v81; // rcx
  int v82; // eax
  int v83; // eax
  int v84; // [rsp+20h] [rbp-E0h]
  __int64 v85; // [rsp+20h] [rbp-E0h]
  __int64 v86; // [rsp+20h] [rbp-E0h]
  char v87; // [rsp+28h] [rbp-D8h]
  __int64 v88; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v89; // [rsp+80h] [rbp-80h] BYREF
  char v90; // [rsp+81h] [rbp-7Fh] BYREF
  __int16 v91; // [rsp+82h] [rbp-7Eh]
  unsigned int v92; // [rsp+84h] [rbp-7Ch]
  __int16 v93; // [rsp+88h] [rbp-78h]
  IN_ADDR *v94; // [rsp+90h] [rbp-70h]
  int v95; // [rsp+98h] [rbp-68h]
  IN_ADDR *v96; // [rsp+A0h] [rbp-60h]
  __int64 v97; // [rsp+A8h] [rbp-58h]
  __int64 v98; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v99; // [rsp+B8h] [rbp-48h]
  unsigned int *v100; // [rsp+C0h] [rbp-40h]
  _OWORD v101[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v102; // [rsp+E8h] [rbp-18h]
  unsigned __int128 v103; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int128 v104; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int128 v105; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int128 v106; // [rsp+120h] [rbp+20h] BYREF
  GUID v107; // [rsp+130h] [rbp+30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v94 = a5;
  v100 = a6;
  v98 = a8;
  v96 = (IN_ADDR *)a9;
  v99 = a11;
  v97 = (__int64)a4;
  v89 = 0;
  v92 = LockArray_high;
  if ( a3 )
  {
    v91 = *(_WORD *)(a3 + 132);
    v16 = (__int16 *)(a3 + 134);
  }
  else
  {
    v91 = a4[1];
    v16 = a4;
  }
  v93 = *v16;
  v17 = (LARGE_INTEGER *)PplAllocateFromLookasideList((__int64)TcpTcbPool);
  v20 = (unsigned __int64)v17;
  if ( !v17 )
  {
    if ( a7 )
    {
      InetInspectCleanupEndpoint(a7, v18);
    }
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v19,
        L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
    }
    goto LABEL_60;
  }
  TcpInitializeTcb(v17);
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v20 + 864));
  v21 = InetFindAndReferenceCompartmentAf(a2, **(_DWORD **)(a1 + 96));
  *(_QWORD *)(v20 + 1104) = v21;
  if ( !v21 )
  {
    if ( a7 )
    {
      InetInspectCleanupEndpoint(a7, v22);
    }
    PplFreeToLookasideList((__int64)TcpTcbPool, (void *)v20);
    goto LABEL_61;
  }
  TcpipTraceActivityIDStart(v20, 6, v23, v24);
  v25 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v20 + 16) = v25;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v25 + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  *(_QWORD *)(v20 + 24) = a2;
  CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 16), 1);
  v28 = *(_DWORD *)(v20 + 120) | 8;
  v29 = *(_DWORD *)(v20 + 120) & 0xFFFFFFF7;
  *(_WORD *)(v20 + 818) = *(_WORD *)(a2 + 24);
  if ( *(_QWORD *)(a1 + 48) != a2 )
  {
    v29 = v28;
  }
  *(_DWORD *)(v20 + 120) = v29;
  *(_QWORD *)(v20 + 824) = a1;
  if ( v26 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), v26) <= v26 )
  {
    __fastfail(v27);
  }
  if ( a3 )
  {
    *(_QWORD *)(v20 + 904) = *(_QWORD *)(a3 + 96);
    v30 = *(_BYTE *)(a3 + 139);
    *(_QWORD *)(a3 + 96) = 0LL;
    *(_WORD *)(v20 + 804) = *(_WORD *)(v20 + 804) & 0xFF7F | (((unsigned __int8)v26 & (v30 >> 2)) << 7);
  }
  else
  {
    *(_QWORD *)(v20 + 904) = a7;
  }
  v31 = *(void **)(a1 + 56);
  *(_QWORD *)(v20 + 848) = v31;
  ObfReferenceObject(v31);
  v32 = *(_QWORD *)(v20 + 24);
  *(_QWORD *)(v20 + 896) = *(_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 48) == v32 )
  {
    v33 = *(_QWORD *)(a1 + 280);
  }
  else if ( v32 == *(_QWORD *)(a1 + 304) )
  {
    v33 = *(_QWORD *)(a1 + 296);
  }
  else
  {
    v33 = 0LL;
  }
  InetInheritSessionInformationAf(v32, v33, (_QWORD *)(v20 + 912), &v89);
  v34 = *(_QWORD *)(v20 + 24);
  *(_DWORD *)(v20 + 808) ^= ((unsigned __int16)*(_DWORD *)(v20 + 808) ^ (unsigned __int16)(v89 << 15)) & 0x8000;
  *(_OWORD *)(v20 + 760) = *(_OWORD *)(a1 + 240);
  *(_OWORD *)(v20 + 776) = *(_OWORD *)(a1 + 256);
  *(_QWORD *)(v20 + 792) = *(_QWORD *)(a1 + 272);
  *(_WORD *)(v20 + 804) &= (*(_BYTE *)(v20 + 798) >> 6 << 11) | 0xF7FF;
  TcpCacheAfOptions(v20, v34);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v20 + 804) & 0x80) != 0) )
  {
    v103 = 0LL;
    if ( (unk_1402338A7 & 1) != 0 )
    {
      v84 = (int)(*(_DWORD *)(v20 + 756) << 8) >> 8;
      v103 = v20;
      McTemplateK0pqz_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        0LL,
        (const GUID *)&v103,
        v20,
        v84,
        L"Initializing Template Accept TCB");
    }
  }
  v95 = InetJoinPathAf(
          *(_QWORD *)(v20 + 904),
          *(_QWORD *)(v20 + 24),
          **(_QWORD **)(v98 + 8),
          0,
          v98,
          0LL,
          v91,
          scopeid_unspecified.Value,
          (__int64)v96,
          v93,
          a10,
          6,
          *(_QWORD *)(v20 + 912),
          0LL,
          0,
          (_QWORD *)(v20 + 32));
  if ( v95 < 0 )
  {
    if ( (unk_1402338A1 & 2) != 0 )
    {
      v36 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 48) != a2, v98, v91);
      v37 = *(_QWORD *)(a1 + 48);
      v94 = v36;
      v38 = InetFormatSockAddrAtDispatchLevel(*(_WORD *)(v37 + 24), v37 != a2, 1, v96, (SCOPE_ID)a10, v93);
      if ( dword_140229424 )
      {
        if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v20 + 804) & 0x80) != 0 )
        {
          v104 = 0LL;
          if ( (unk_1402338A1 & 2) != 0 )
          {
            sin6_family = v38->sin6_family;
            v104 = a1;
            SOCKADDR_SIZE(sin6_family);
            v40 = SOCKADDR_SIZE(v94->S_un.S_un_w.s_w1);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE_V1,
              (const GUID *)&v104,
              v40,
              v42,
              v41,
              v43,
              v95,
              0,
              0,
              v20,
              0);
          }
        }
      }
    }
LABEL_59:
    *(_DWORD *)(v20 + 120) |= 0x4000000u;
    TcpDereferenceTcb(v20, v35);
LABEL_60:
    LockArray_high = v92;
LABEL_61:
    if ( a3 )
    {
      TcpCloseSynTcb(a3, 0, 2u);
      v58 = 192LL * LockArray_high;
      --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v58 + 76);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v58 + 8);
    }
    return 0LL;
  }
  TcpTuneTcbEstats(v20);
  if ( dword_140229424 )
  {
    v105 = 0LL;
    if ( (unk_1402338A1 & 0x40) != 0 )
    {
      v87 = *(_DWORD *)(v20 + 140);
      v105 = a1;
      McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v44, (const GUID *)&v105, 1, 3, v87, v20);
    }
  }
  *(_DWORD *)(v20 + 112) = 3;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v20 + 888));
  v45 = v99;
  v46 = v93;
  *(_QWORD *)(v20 + 88) = a12;
  *(_WORD *)(v20 + 116) = v91;
  *(_QWORD *)(v20 + 64) = v45;
  *(_WORD *)(v20 + 118) = v46;
  if ( a3 )
  {
    v60 = *(unsigned int *)(v20 + 760);
    *(_WORD *)(v20 + 174) = *(_WORD *)(a3 + 168);
    v61 = *(_DWORD *)(a3 + 148);
    *(_DWORD *)(v20 + 160) = v61;
    *(_DWORD *)(v20 + 168) = v61;
    *(_DWORD *)(v20 + 444) = *(_DWORD *)(a3 + 164);
    v62 = *(_BYTE *)(v20 + 793) ^ (*(_BYTE *)(v20 + 793) ^ (*(_BYTE *)(a3 + 138) >> 2)) & 0x10;
    *(_BYTE *)(v20 + 793) = v62;
    *(_BYTE *)(v20 + 800) = *(_BYTE *)(a3 + 171);
    LOBYTE(v61) = *(_BYTE *)(a3 + 170);
    *(_BYTE *)(v20 + 801) = v61;
    v63 = v61;
    v64 = 0xFFFF << v61;
    if ( (unsigned int)v60 >= v64 )
    {
      v60 = v64;
    }
    v65 = 1 << v63;
    if ( (unsigned int)v60 > 1 << v63 )
    {
      v65 = v60;
    }
    *(_DWORD *)(v20 + 120) |= 0x400u;
    *(_DWORD *)(v20 + 760) = v65;
    v66 = v62 ^ (v62 ^ (*(_BYTE *)(a3 + 138) >> 3)) & 4;
    *(_BYTE *)(v20 + 793) = v66;
    if ( (v66 & 4) != 0 )
    {
      *(_DWORD *)(v20 + 740) = *(_DWORD *)(a3 + 160);
      *(_DWORD *)(v20 + 728) = *(_DWORD *)(a3 + 152);
      *(_DWORD *)(v20 + 732) = *(_DWORD *)(a3 + 156);
    }
    *(_BYTE *)(v20 + 793) = v66 ^ (v66 ^ (*(_BYTE *)(a3 + 138) >> 4)) & 1;
    v67 = *(_DWORD *)(a3 + 176);
    *(_DWORD *)(v20 + 756) = v67;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v20 + 804) & 0x80) != 0) )
    {
      v106 = 0LL;
      if ( (unk_1402338A7 & 1) != 0 )
      {
        LODWORD(v85) = v67 << 8 >> 8;
        v106 = v20;
        McTemplateK0pqz_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v60,
          (const GUID *)&v106,
          v20,
          v85,
          L"Initializing Template Accept from SYN_TCB");
      }
    }
    v56 = v92;
    *(_WORD *)(v20 + 780) = *(_WORD *)(a3 + 172);
    TcpApplySynOptionsToTcb(v20, 0LL, (*(_BYTE *)(a3 + 139) & 2) != 0, 0, 0LL, 0, v56);
    v68 = 8 * (*(_BYTE *)(a3 + 138) & 0x80);
    v69 = v68 | *(_DWORD *)(v20 + 808) & 0xFFFFFBFF;
    *(_DWORD *)(v20 + 808) = v69;
    if ( v68 )
    {
      *(_DWORD *)(v20 + 808) = v69 & 0xFFFFE7FF | 0x800;
    }
  }
  else
  {
    memset(v101, 0, sizeof(v101));
    v102 = 0LL;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(v20 + 24) + 24LL) == 23 )
    {
      PartitionFromKey = TcpGetPartitionFromKey(v45);
      RngGetBufferRngPool((__int64)(PartitionFromKey + 80), v48, (char *)(v20 + 444));
    }
    v49 = v97;
    v50 = __ROR2__(*(_WORD *)(v97 + 14), 8);
    *(_DWORD *)(v20 + 160) = v50;
    *(_DWORD *)(v20 + 168) = v50;
    TcpValidateSynOptions(v49, v101);
    TcpApplySynOptionsToTcb(
      v20,
      v101,
      1,
      *(_BYTE *)(v51 + 13),
      &v96->S_un.S_un_b.s_b1,
      *(unsigned __int16 *)(a2 + 72),
      v92);
    v52 = 0;
    v53 = *(_DWORD *)(v20 + 808) ^ (*(_DWORD *)(v20 + 808) ^ (*(unsigned __int8 *)(a2 + 162) << 10)) & 0x400;
    v54 = v97;
    *(_DWORD *)(v20 + 808) = v53;
    if ( (*(_BYTE *)(v54 + 13) & 0xC0) == 0xC0 )
    {
      v52 = 1024;
    }
    v55 = v53 & (*(_DWORD *)&v52 | 0xFFFFFBFF);
    *(_DWORD *)(v20 + 808) = v55;
    if ( (v55 & 0x400) != 0 )
    {
      *(_DWORD *)(v20 + 808) = v55 & 0xFFFFE7FF | 0x800;
    }
    if ( dword_140229424 )
    {
      *(_WORD *)(v20 + 804) = *(_WORD *)(v20 + 804) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                                   *(_WORD *)(*(_QWORD *)(v20 + 24) + 24LL),
                                                                   ***(_DWORD ***)(**(_QWORD **)(v20 + 32) + 8LL),
                                                                   **(_QWORD **)(**(_QWORD **)(v20 + 32) + 16LL),
                                                                   *(_QWORD *)(*(_QWORD *)(v20 + 32) + 16LL),
                                                                   v20 + 116,
                                                                   v20 + 118,
                                                                   *(PEPROCESS *)(v20 + 848)) & 1) << 7);
    }
    v56 = v92;
  }
  v57 = *(_QWORD *)(v20 + 904);
  *(_DWORD *)(v20 + 544) = *(_DWORD *)(v20 + 760);
  WfpAleTcpEndpointUpdate(v57, v20);
  TcpInitializeRttEstimateTcb(v20);
  *(_WORD *)(v20 + 182) = InetChecksumPseudoHeaderAf(
                            *(_QWORD *)(v20 + 24),
                            **(_QWORD **)(**(_QWORD **)(v20 + 32) + 16LL),
                            *(_QWORD *)(*(_QWORD *)(v20 + 32) + 16LL),
                            6);
  if ( (unk_1402338A8 & 0x20) != 0
    || !TcpipIsServerSKU
    && (unsigned int)dword_140229448 > 0x10
    && tlgKeywordOn((__int64)&dword_140229448, 0x200000000000LL) )
  {
    *(_WORD *)(v20 + 776) |= 7u;
  }
  if ( (int)TcpUpdateTcbEstats(v20) < 0 )
  {
    goto LABEL_59;
  }
  CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v20 + 1104));
  v71 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(v20 + 116));
  *(_BYTE *)(v20 + 130) = v71;
  if ( !v71 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Passive TCB failed to acquire weak port reference");
  }
  if ( dword_140229424
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(v20 + 804) & 0x80) != 0)
    && (unk_1402338A6 & 0x10) != 0 )
  {
    LODWORD(v88) = *(unsigned __int8 *)(v20 + 130);
    LOWORD(v86) = __ROR2__(*(_WORD *)(v20 + 116), 8);
    *(_QWORD *)v107.Data4 = 0LL;
    *(_QWORD *)&v107.Data1 = v20;
    McTemplateK0phqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_ACQUIRE_WEAKREF_PORT,
      &v107,
      v20,
      v86,
      v88,
      a1);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
  if ( a3 )
  {
    v79 = *(_DWORD *)(a3 + 144);
    v80 = *(_QWORD *)(v20 + 32);
    v81 = *(_QWORD *)(v20 + 24);
    *(_DWORD *)(v20 + 528) = v79;
    *(_DWORD *)(v20 + 540) = v79;
    v82 = *(_DWORD *)(a3 + 140) - 1;
    *(_DWORD *)(v20 + 820) = v82;
    *(_DWORD *)(v20 + 136) = v82;
    v83 = *(_DWORD *)(a3 + 140);
    *(_DWORD *)(v20 + 140) = v83;
    *(_DWORD *)(v20 + 144) = v83;
    *(_DWORD *)(v20 + 156) = v83;
    *(_DWORD *)(v20 + 152) = *(_DWORD *)(a3 + 144);
    *(_DWORD *)(v20 + 744) = *(_DWORD *)(a3 + 144);
    TcpInvokeCcb(
      *(_WORD *)(v81 + 24),
      4,
      5,
      *(_QWORD *)v80,
      *(_QWORD *)(v80 + 16),
      *(_WORD *)(v20 + 116),
      *(_WORD *)(v20 + 118),
      *(_DWORD *)(v80 + 8));
    TcpReplaceSynTcb(a3, v20);
    *(_DWORD *)(v20 + 120) |= 2u;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a3);
    TcpDereferenceSynTcb(a3);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v20 + 8)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    v90 = 0;
    v72 = _byteswap_ulong(*(_DWORD *)(v97 + 4)) + 1;
    *(_DWORD *)(v20 + 528) = v72;
    *(_DWORD *)(v20 + 540) = v72;
    inserted = TcpInsertTcb(v20, &v90, v56);
    if ( inserted < 0 )
    {
      TcpShutdownTcb((PKSPIN_LOCK)v20, inserted, 0, 0x10u);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20);
      TcpCloseTcb((unsigned __int16 *)v20, 0LL);
      return 0LL;
    }
    TcpInvokeCcb(
      *(_WORD *)(*(_QWORD *)(v20 + 24) + 24LL),
      1,
      4,
      **(_QWORD **)(v20 + 32),
      *(_QWORD *)(*(_QWORD *)(v20 + 32) + 16LL),
      *(_WORD *)(v20 + 116),
      *(_WORD *)(v20 + 118),
      *(_DWORD *)(*(_QWORD *)(v20 + 32) + 8LL));
    v74 = TcpQueryMicrosecondCount(v56, 0) / 0x3E8;
    if ( !v90 )
    {
      *(_DWORD *)(v20 + 136) = TcpGetIsn(
                                 *(_QWORD *)(*(_QWORD *)(v20 + 24) + 80LL),
                                 **(const void ***)(**(_QWORD **)(v20 + 32) + 16LL),
                                 *(const void **)(*(_QWORD *)(v20 + 32) + 16LL),
                                 *(_WORD *)(v20 + 116),
                                 *(_WORD *)(v20 + 118),
                                 *(_QWORD *)(v20 + 64),
                                 v56,
                                 v74);
    }
    v75 = *(_DWORD *)(v20 + 136);
    *(_DWORD *)(v20 + 820) = v75;
    *(_DWORD *)(v20 + 140) = v75;
    *(_DWORD *)(v20 + 144) = v75;
    *(_DWORD *)(v20 + 156) = v75;
    *(_QWORD *)(v20 + 664) = 0LL;
    *(_DWORD *)(v20 + 672) = 0;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v20 + 8)) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( (*(_BYTE *)(v20 + 128) & 0x1F) == 1 )
    {
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      v77 = (__int64)v94;
      if ( IsEnabledDeviceUsageNoInline )
      {
        *(_BYTE *)(v20 + 802) = NetioPhGetHopLimit(*(_QWORD *)&v94[18].S_un.S_un_b.s_b1);
      }
      TcpSynchronizeTcbDelivery((PKSPIN_LOCK)v20, v100, v77);
      if ( (*(_DWORD *)(v20 + 124) & 2) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20);
        TcpDereferenceTcb(v20, v78);
        return 0LL;
      }
    }
    if ( !*(_DWORD *)(v20 + 160) )
    {
      *(_DWORD *)(v20 + 120) |= 0x40000u;
    }
    TcpTcbSend((PKSPIN_LOCK)v20, 2u, v56, v74);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
  }
  result = v20;
  ++*(_DWORD *)(192LL * v56 + *(_QWORD *)(*(_QWORD *)(v20 + 24) + 128LL) + 4);
  return result;
}
