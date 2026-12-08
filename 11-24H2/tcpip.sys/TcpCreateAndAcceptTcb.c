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
  __int64 v18; // r8
  unsigned __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  signed __int64 v24; // r10
  unsigned int v25; // r11d
  int v26; // eax
  unsigned int v27; // edx
  unsigned __int8 v28; // al
  void *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rdx
  IN_ADDR *v33; // rax
  __int64 v34; // rcx
  SOCKADDR_IN6_LH *v35; // rax
  ADDRESS_FAMILY sin6_family; // cx
  UCHAR v37; // al
  int v38; // edx
  __int64 v39; // r8
  __int64 v40; // r10
  __int64 v41; // rdx
  unsigned __int64 v42; // rdx
  __int16 v43; // cx
  char *PartitionFromKey; // rax
  __int64 v45; // rdx
  __int64 v46; // r11
  unsigned __int16 v47; // ax
  __int64 v48; // r11
  __int16 v49; // dx
  int v50; // ecx
  __int64 v51; // rax
  unsigned int v52; // edx
  unsigned int v53; // r13d
  __int64 v54; // rcx
  __int64 v55; // rdx
  unsigned __int64 result; // rax
  __int64 v57; // rdx
  int v58; // eax
  char v59; // r8
  char v60; // cl
  unsigned int v61; // eax
  int v62; // eax
  char v63; // cl
  int v64; // ecx
  int v65; // eax
  unsigned int v66; // ecx
  __int64 *CompartmentContext; // rax
  char v68; // al
  unsigned __int32 v69; // eax
  int inserted; // eax
  unsigned __int64 v71; // rbx
  int v72; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v74; // rsi
  int v75; // eax
  __int64 v76; // r9
  __int64 v77; // rcx
  int v78; // eax
  int v79; // eax
  int v80; // [rsp+20h] [rbp-E0h]
  __int64 v81; // [rsp+20h] [rbp-E0h]
  __int64 v82; // [rsp+20h] [rbp-E0h]
  char v83; // [rsp+28h] [rbp-D8h]
  __int64 v84; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v85; // [rsp+80h] [rbp-80h] BYREF
  char v86; // [rsp+81h] [rbp-7Fh] BYREF
  __int16 v87; // [rsp+82h] [rbp-7Eh]
  unsigned int v88; // [rsp+84h] [rbp-7Ch]
  __int16 v89; // [rsp+88h] [rbp-78h]
  IN_ADDR *v90; // [rsp+90h] [rbp-70h]
  int v91; // [rsp+98h] [rbp-68h]
  IN_ADDR *v92; // [rsp+A0h] [rbp-60h]
  __int64 v93; // [rsp+A8h] [rbp-58h]
  __int64 v94; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v95; // [rsp+B8h] [rbp-48h]
  unsigned int *v96; // [rsp+C0h] [rbp-40h]
  _OWORD v97[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v98; // [rsp+E8h] [rbp-18h]
  unsigned __int128 v99; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int128 v100; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int128 v101; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int128 v102; // [rsp+120h] [rbp+20h] BYREF
  GUID v103; // [rsp+130h] [rbp+30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v90 = a5;
  v96 = a6;
  v94 = a8;
  v92 = (IN_ADDR *)a9;
  v95 = a11;
  v93 = (__int64)a4;
  v85 = 0;
  v88 = LockArray_high;
  if ( a3 )
  {
    v87 = *(_WORD *)(a3 + 132);
    v16 = (__int16 *)(a3 + 134);
  }
  else
  {
    v87 = a4[1];
    v16 = a4;
  }
  v89 = *v16;
  v17 = (LARGE_INTEGER *)PplAllocateFromLookasideList((__int64)TcpTcbPool);
  v19 = (unsigned __int64)v17;
  if ( !v17 )
  {
    if ( a7 )
    {
      InetInspectCleanupEndpoint(a7);
    }
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v18,
        L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
    }
    goto LABEL_60;
  }
  TcpInitializeTcb(v17);
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v19 + 864));
  v20 = InetFindAndReferenceCompartmentAf(a2, **(_DWORD **)(a1 + 96));
  *(_QWORD *)(v19 + 1104) = v20;
  if ( !v20 )
  {
    if ( a7 )
    {
      InetInspectCleanupEndpoint(a7);
    }
    PplFreeToLookasideList((__int64)TcpTcbPool, (void *)v19);
    goto LABEL_61;
  }
  TcpipTraceActivityIDStart(v19, 6, v21, v22);
  v23 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v19 + 16) = v23;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v23 + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  *(_QWORD *)(v19 + 24) = a2;
  CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 16), 1);
  v26 = *(_DWORD *)(v19 + 120) | 8;
  v27 = *(_DWORD *)(v19 + 120) & 0xFFFFFFF7;
  *(_WORD *)(v19 + 818) = *(_WORD *)(a2 + 24);
  if ( *(_QWORD *)(a1 + 48) != a2 )
  {
    v27 = v26;
  }
  *(_DWORD *)(v19 + 120) = v27;
  *(_QWORD *)(v19 + 824) = a1;
  if ( v24 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), v24) <= v24 )
  {
    __fastfail(v25);
  }
  if ( a3 )
  {
    *(_QWORD *)(v19 + 904) = *(_QWORD *)(a3 + 96);
    v28 = *(_BYTE *)(a3 + 139);
    *(_QWORD *)(a3 + 96) = 0LL;
    *(_WORD *)(v19 + 804) = *(_WORD *)(v19 + 804) & 0xFF7F | (((unsigned __int8)v24 & (v28 >> 2)) << 7);
  }
  else
  {
    *(_QWORD *)(v19 + 904) = a7;
  }
  v29 = *(void **)(a1 + 56);
  *(_QWORD *)(v19 + 848) = v29;
  ObfReferenceObject(v29);
  v30 = *(_QWORD *)(v19 + 24);
  *(_QWORD *)(v19 + 896) = *(_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 48) == v30 )
  {
    v31 = *(_QWORD *)(a1 + 280);
  }
  else if ( v30 == *(_QWORD *)(a1 + 304) )
  {
    v31 = *(_QWORD *)(a1 + 296);
  }
  else
  {
    v31 = 0LL;
  }
  InetInheritSessionInformationAf(v30, v31, (_QWORD *)(v19 + 912), &v85);
  v32 = *(_QWORD *)(v19 + 24);
  *(_DWORD *)(v19 + 808) ^= ((unsigned __int16)*(_DWORD *)(v19 + 808) ^ (unsigned __int16)(v85 << 15)) & 0x8000;
  *(_OWORD *)(v19 + 760) = *(_OWORD *)(a1 + 240);
  *(_OWORD *)(v19 + 776) = *(_OWORD *)(a1 + 256);
  *(_QWORD *)(v19 + 792) = *(_QWORD *)(a1 + 272);
  *(_WORD *)(v19 + 804) &= (*(_BYTE *)(v19 + 798) >> 6 << 11) | 0xF7FF;
  TcpCacheAfOptions(v19, v32);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v19 + 804) & 0x80) != 0) )
  {
    v99 = 0LL;
    if ( (unk_1402339C7 & 1) != 0 )
    {
      v80 = (int)(*(_DWORD *)(v19 + 756) << 8) >> 8;
      v99 = v19;
      McTemplateK0pqz_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        0LL,
        (const GUID *)&v99,
        v19,
        v80,
        L"Initializing Template Accept TCB");
    }
  }
  v91 = InetJoinPathAf(
          *(_QWORD *)(v19 + 904),
          *(_QWORD *)(v19 + 24),
          **(_QWORD **)(v94 + 8),
          0,
          v94,
          0LL,
          v87,
          scopeid_unspecified.Value,
          (__int64)v92,
          v89,
          a10,
          6,
          *(_QWORD *)(v19 + 912),
          0LL,
          0,
          (_QWORD *)(v19 + 32));
  if ( v91 < 0 )
  {
    if ( (unk_1402339C1 & 2) != 0 )
    {
      v33 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 48) != a2, v94, v87);
      v34 = *(_QWORD *)(a1 + 48);
      v90 = v33;
      v35 = InetFormatSockAddrAtDispatchLevel(*(_WORD *)(v34 + 24), v34 != a2, 1, v92, (SCOPE_ID)a10, v89);
      if ( dword_140229424 )
      {
        if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v19 + 804) & 0x80) != 0 )
        {
          v100 = 0LL;
          if ( (unk_1402339C1 & 2) != 0 )
          {
            sin6_family = v35->sin6_family;
            v100 = a1;
            SOCKADDR_SIZE(sin6_family);
            v37 = SOCKADDR_SIZE(v90->S_un.S_un_w.s_w1);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE_V1,
              (const GUID *)&v100,
              v37,
              v39,
              v38,
              v40,
              v91,
              0,
              0,
              v19,
              0);
          }
        }
      }
    }
LABEL_59:
    *(_DWORD *)(v19 + 120) |= 0x4000000u;
    TcpDereferenceTcb(v19);
LABEL_60:
    LockArray_high = v88;
LABEL_61:
    if ( a3 )
    {
      TcpCloseSynTcb(a3, 0, 2u);
      v55 = 192LL * LockArray_high;
      --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v55 + 76);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v55 + 8);
    }
    return 0LL;
  }
  TcpTuneTcbEstats(v19);
  if ( dword_140229424 )
  {
    v101 = 0LL;
    if ( (unk_1402339C1 & 0x40) != 0 )
    {
      v83 = *(_DWORD *)(v19 + 140);
      v101 = a1;
      McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v41, (const GUID *)&v101, 1, 3, v83, v19);
    }
  }
  *(_DWORD *)(v19 + 112) = 3;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v19 + 888));
  v42 = v95;
  v43 = v89;
  *(_QWORD *)(v19 + 88) = a12;
  *(_WORD *)(v19 + 116) = v87;
  *(_QWORD *)(v19 + 64) = v42;
  *(_WORD *)(v19 + 118) = v43;
  if ( a3 )
  {
    v57 = *(unsigned int *)(v19 + 760);
    *(_WORD *)(v19 + 174) = *(_WORD *)(a3 + 168);
    v58 = *(_DWORD *)(a3 + 148);
    *(_DWORD *)(v19 + 160) = v58;
    *(_DWORD *)(v19 + 168) = v58;
    *(_DWORD *)(v19 + 444) = *(_DWORD *)(a3 + 164);
    v59 = *(_BYTE *)(v19 + 793) ^ (*(_BYTE *)(v19 + 793) ^ (*(_BYTE *)(a3 + 138) >> 2)) & 0x10;
    *(_BYTE *)(v19 + 793) = v59;
    *(_BYTE *)(v19 + 800) = *(_BYTE *)(a3 + 171);
    LOBYTE(v58) = *(_BYTE *)(a3 + 170);
    *(_BYTE *)(v19 + 801) = v58;
    v60 = v58;
    v61 = 0xFFFF << v58;
    if ( (unsigned int)v57 >= v61 )
    {
      v57 = v61;
    }
    v62 = 1 << v60;
    if ( (unsigned int)v57 > 1 << v60 )
    {
      v62 = v57;
    }
    *(_DWORD *)(v19 + 120) |= 0x400u;
    *(_DWORD *)(v19 + 760) = v62;
    v63 = v59 ^ (v59 ^ (*(_BYTE *)(a3 + 138) >> 3)) & 4;
    *(_BYTE *)(v19 + 793) = v63;
    if ( (v63 & 4) != 0 )
    {
      *(_DWORD *)(v19 + 740) = *(_DWORD *)(a3 + 160);
      *(_DWORD *)(v19 + 728) = *(_DWORD *)(a3 + 152);
      *(_DWORD *)(v19 + 732) = *(_DWORD *)(a3 + 156);
    }
    *(_BYTE *)(v19 + 793) = v63 ^ (v63 ^ (*(_BYTE *)(a3 + 138) >> 4)) & 1;
    v64 = *(_DWORD *)(a3 + 176);
    *(_DWORD *)(v19 + 756) = v64;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v19 + 804) & 0x80) != 0) )
    {
      v102 = 0LL;
      if ( (unk_1402339C7 & 1) != 0 )
      {
        LODWORD(v81) = v64 << 8 >> 8;
        v102 = v19;
        McTemplateK0pqz_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v57,
          (const GUID *)&v102,
          v19,
          v81,
          L"Initializing Template Accept from SYN_TCB");
      }
    }
    v53 = v88;
    *(_WORD *)(v19 + 780) = *(_WORD *)(a3 + 172);
    TcpApplySynOptionsToTcb(v19, 0LL, (*(_BYTE *)(a3 + 139) & 2) != 0, 0, 0LL, 0, v53);
    v65 = 8 * (*(_BYTE *)(a3 + 138) & 0x80);
    v66 = v65 | *(_DWORD *)(v19 + 808) & 0xFFFFFBFF;
    *(_DWORD *)(v19 + 808) = v66;
    if ( v65 )
    {
      *(_DWORD *)(v19 + 808) = v66 & 0xFFFFE7FF | 0x800;
    }
  }
  else
  {
    memset(v97, 0, sizeof(v97));
    v98 = 0LL;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(v19 + 24) + 24LL) == 23 )
    {
      PartitionFromKey = TcpGetPartitionFromKey(v42);
      RngGetBufferRngPool((__int64)(PartitionFromKey + 80), v45, (char *)(v19 + 444));
    }
    v46 = v93;
    v47 = __ROR2__(*(_WORD *)(v93 + 14), 8);
    *(_DWORD *)(v19 + 160) = v47;
    *(_DWORD *)(v19 + 168) = v47;
    TcpValidateSynOptions(v46, v97);
    TcpApplySynOptionsToTcb(
      v19,
      v97,
      1,
      *(_BYTE *)(v48 + 13),
      &v92->S_un.S_un_b.s_b1,
      *(unsigned __int16 *)(a2 + 72),
      v88);
    v49 = 0;
    v50 = *(_DWORD *)(v19 + 808) ^ (*(_DWORD *)(v19 + 808) ^ (*(unsigned __int8 *)(a2 + 162) << 10)) & 0x400;
    v51 = v93;
    *(_DWORD *)(v19 + 808) = v50;
    if ( (*(_BYTE *)(v51 + 13) & 0xC0) == 0xC0 )
    {
      v49 = 1024;
    }
    v52 = v50 & (*(_DWORD *)&v49 | 0xFFFFFBFF);
    *(_DWORD *)(v19 + 808) = v52;
    if ( (v52 & 0x400) != 0 )
    {
      *(_DWORD *)(v19 + 808) = v52 & 0xFFFFE7FF | 0x800;
    }
    if ( dword_140229424 )
    {
      *(_WORD *)(v19 + 804) = *(_WORD *)(v19 + 804) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                                   *(_WORD *)(*(_QWORD *)(v19 + 24) + 24LL),
                                                                   ***(_DWORD ***)(**(_QWORD **)(v19 + 32) + 8LL),
                                                                   **(_QWORD **)(**(_QWORD **)(v19 + 32) + 16LL),
                                                                   *(_QWORD *)(*(_QWORD *)(v19 + 32) + 16LL),
                                                                   v19 + 116,
                                                                   v19 + 118,
                                                                   *(PEPROCESS *)(v19 + 848)) & 1) << 7);
    }
    v53 = v88;
  }
  v54 = *(_QWORD *)(v19 + 904);
  *(_DWORD *)(v19 + 544) = *(_DWORD *)(v19 + 760);
  WfpAleTcpEndpointUpdate(v54, v19);
  TcpInitializeRttEstimateTcb(v19);
  *(_WORD *)(v19 + 182) = InetChecksumPseudoHeaderAf(
                            *(_QWORD *)(v19 + 24),
                            **(_QWORD **)(**(_QWORD **)(v19 + 32) + 16LL),
                            *(_QWORD *)(*(_QWORD *)(v19 + 32) + 16LL),
                            6);
  if ( (unk_1402339C8 & 0x20) != 0
    || !TcpipIsServerSKU
    && (unsigned int)dword_140229448 > 0x10
    && tlgKeywordOn((__int64)&dword_140229448, 0x200000000000LL) )
  {
    *(_WORD *)(v19 + 776) |= 7u;
  }
  if ( (int)TcpUpdateTcbEstats(v19) < 0 )
  {
    goto LABEL_59;
  }
  CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v19 + 1104));
  v68 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(v19 + 116));
  *(_BYTE *)(v19 + 130) = v68;
  if ( !v68 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Passive TCB failed to acquire weak port reference");
  }
  if ( dword_140229424
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(v19 + 804) & 0x80) != 0)
    && (unk_1402339C6 & 0x10) != 0 )
  {
    LODWORD(v84) = *(unsigned __int8 *)(v19 + 130);
    LOWORD(v82) = __ROR2__(*(_WORD *)(v19 + 116), 8);
    *(_QWORD *)v103.Data4 = 0LL;
    *(_QWORD *)&v103.Data1 = v19;
    McTemplateK0phqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_ACQUIRE_WEAKREF_PORT,
      &v103,
      v19,
      v82,
      v84,
      a1);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v19);
  if ( a3 )
  {
    v75 = *(_DWORD *)(a3 + 144);
    v76 = *(_QWORD *)(v19 + 32);
    v77 = *(_QWORD *)(v19 + 24);
    *(_DWORD *)(v19 + 528) = v75;
    *(_DWORD *)(v19 + 540) = v75;
    v78 = *(_DWORD *)(a3 + 140) - 1;
    *(_DWORD *)(v19 + 820) = v78;
    *(_DWORD *)(v19 + 136) = v78;
    v79 = *(_DWORD *)(a3 + 140);
    *(_DWORD *)(v19 + 140) = v79;
    *(_DWORD *)(v19 + 144) = v79;
    *(_DWORD *)(v19 + 156) = v79;
    *(_DWORD *)(v19 + 152) = *(_DWORD *)(a3 + 144);
    *(_DWORD *)(v19 + 744) = *(_DWORD *)(a3 + 144);
    TcpInvokeCcb(
      *(_WORD *)(v77 + 24),
      4,
      5,
      *(_QWORD *)v76,
      *(_QWORD *)(v76 + 16),
      *(_WORD *)(v19 + 116),
      *(_WORD *)(v19 + 118),
      *(_DWORD *)(v76 + 8));
    TcpReplaceSynTcb(a3, v19);
    *(_DWORD *)(v19 + 120) |= 2u;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a3);
    TcpDereferenceSynTcb(a3);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v19 + 8)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    v86 = 0;
    v69 = _byteswap_ulong(*(_DWORD *)(v93 + 4)) + 1;
    *(_DWORD *)(v19 + 528) = v69;
    *(_DWORD *)(v19 + 540) = v69;
    inserted = TcpInsertTcb(v19, &v86, v53);
    if ( inserted < 0 )
    {
      TcpShutdownTcb((PKSPIN_LOCK)v19, inserted, 0, 0x10u);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v19);
      TcpCloseTcb((PKSPIN_LOCK)v19, 0LL);
      return 0LL;
    }
    TcpInvokeCcb(
      *(_WORD *)(*(_QWORD *)(v19 + 24) + 24LL),
      1,
      4,
      **(_QWORD **)(v19 + 32),
      *(_QWORD *)(*(_QWORD *)(v19 + 32) + 16LL),
      *(_WORD *)(v19 + 116),
      *(_WORD *)(v19 + 118),
      *(_DWORD *)(*(_QWORD *)(v19 + 32) + 8LL));
    v71 = TcpQueryMicrosecondCount(v53, 0) / 0x3E8;
    if ( !v86 )
    {
      *(_DWORD *)(v19 + 136) = TcpGetIsn(
                                 *(_QWORD *)(*(_QWORD *)(v19 + 24) + 80LL),
                                 **(const void ***)(**(_QWORD **)(v19 + 32) + 16LL),
                                 *(const void **)(*(_QWORD *)(v19 + 32) + 16LL),
                                 *(_WORD *)(v19 + 116),
                                 *(_WORD *)(v19 + 118),
                                 *(_QWORD *)(v19 + 64),
                                 v53,
                                 v71);
    }
    v72 = *(_DWORD *)(v19 + 136);
    *(_DWORD *)(v19 + 820) = v72;
    *(_DWORD *)(v19 + 140) = v72;
    *(_DWORD *)(v19 + 144) = v72;
    *(_DWORD *)(v19 + 156) = v72;
    *(_QWORD *)(v19 + 664) = 0LL;
    *(_DWORD *)(v19 + 672) = 0;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v19 + 8)) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( (*(_BYTE *)(v19 + 128) & 0x1F) == 1 )
    {
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      v74 = (__int64)v90;
      if ( IsEnabledDeviceUsageNoInline )
      {
        *(_BYTE *)(v19 + 802) = NetioPhGetHopLimit(*(_QWORD *)&v90[18].S_un.S_un_b.s_b1);
      }
      TcpSynchronizeTcbDelivery((PKSPIN_LOCK)v19, v96, v74);
      if ( (*(_DWORD *)(v19 + 124) & 2) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v19);
        TcpDereferenceTcb(v19);
        return 0LL;
      }
    }
    if ( !*(_DWORD *)(v19 + 160) )
    {
      *(_DWORD *)(v19 + 120) |= 0x40000u;
    }
    TcpTcbSend((PKSPIN_LOCK)v19, 2u, v53, v71);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v19);
  }
  result = v19;
  ++*(_DWORD *)(192LL * v53 + *(_QWORD *)(*(_QWORD *)(v19 + 24) + 128LL) + 4);
  return result;
}
