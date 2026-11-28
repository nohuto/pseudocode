/*
 * XREFs of TcpCreateAndAcceptTcb @ 0x1400E22CC
 * Callers:
 *     TcpSynTcbReceive @ 0x1401339C8 (TcpSynTcbReceive.c)
 *     TcpListenerReceive @ 0x1401362F0 (TcpListenerReceive.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetInheritSessionInformationAf @ 0x14001FBA0 (InetInheritSessionInformationAf.c)
 *     InetChecksumPseudoHeaderAf @ 0x1400206E0 (InetChecksumPseudoHeaderAf.c)
 *     TcpInitializeRttEstimateTcb @ 0x140020EC0 (TcpInitializeRttEstimateTcb.c)
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x140037C1C (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInvokeCcb @ 0x140038280 (TcpInvokeCcb.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     InetGetCompartmentContext @ 0x140060800 (InetGetCompartmentContext.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079648 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAF0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x140083E50 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400859F8 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x140089060 (_InetFindAndReferenceCompartmentAf.c)
 *     TcpipTraceActivityIDStart @ 0x14008AAB0 (TcpipTraceActivityIDStart.c)
 *     InetInspectCleanupEndpoint @ 0x14008F5C0 (InetInspectCleanupEndpoint.c)
 *     TcpGetPartitionFromKey @ 0x140094C60 (TcpGetPartitionFromKey.c)
 *     TcpipEvaluateTlFilter @ 0x1400A7D50 (TcpipEvaluateTlFilter.c)
 *     TcpUpdateTcbEstats @ 0x1400A8350 (TcpUpdateTcbEstats.c)
 *     TcpCacheAfOptions @ 0x1400A8C40 (TcpCacheAfOptions.c)
 *     TcpTuneTcbEstats @ 0x1400AC600 (TcpTuneTcbEstats.c)
 *     TcpCloseSynTcb @ 0x1400BA63C (TcpCloseSynTcb.c)
 *     TcpInsertTcb @ 0x1400BB868 (TcpInsertTcb.c)
 *     TcpReplaceSynTcb @ 0x1400BC00C (TcpReplaceSynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1400BC75C (TcpDereferenceSynTcb.c)
 *     InetJoinPathAf @ 0x1400DD780 (InetJoinPathAf.c)
 *     TcpInitializeTcb @ 0x1400E3868 (TcpInitializeTcb.c)
 *     TcpGetIsn @ 0x1400E410C (TcpGetIsn.c)
 *     TcpValidateSynOptions @ 0x1400E8AE0 (TcpValidateSynOptions.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1400ECE40 (InetTryToAcquireWeakReferencePort.c)
 *     RngGetBufferRngPool @ 0x1400F20E8 (RngGetBufferRngPool.c)
 *     _tlgKeywordOn @ 0x1400F3050 (_tlgKeywordOn.c)
 *     TcpApplySynOptionsToTcb @ 0x140101484 (TcpApplySynOptionsToTcb.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1401070AC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     WfpAleTcpEndpointUpdate @ 0x14010F7CC (WfpAleTcpEndpointUpdate.c)
 *     TcpSynchronizeTcbDelivery @ 0x140128FEC (TcpSynchronizeTcbDelivery.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013D180 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14014054C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

ULONG_PTR __fastcall TcpCreateAndAcceptTcb(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const IN_ADDR *a9,
        unsigned int a10,
        unsigned __int64 a11,
        __int64 a12)
{
  unsigned int LockArray_high; // r12d
  __int16 *v16; // rax
  KSPIN_LOCK *v17; // rax
  __int64 v18; // r8
  ULONG_PTR v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rcx
  signed __int64 v22; // r10
  unsigned int v23; // r11d
  int v24; // eax
  unsigned int v25; // edx
  unsigned __int8 v26; // al
  void *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  char *v31; // rax
  __int64 v32; // rcx
  char *v33; // rax
  ADDRESS_FAMILY v34; // cx
  UCHAR v35; // al
  int v36; // edx
  __int64 v37; // r8
  __int64 v38; // r10
  __int64 v39; // rdx
  int v40; // r8d
  unsigned __int64 v41; // rdx
  __int16 v42; // cx
  char *PartitionFromKey; // rax
  __int64 v44; // rdx
  __int64 v45; // r11
  unsigned __int16 v46; // ax
  int v47; // r8d
  __int64 v48; // r11
  int v49; // r9d
  __int16 v50; // dx
  int v51; // ecx
  __int64 v52; // rax
  unsigned int v53; // edx
  unsigned int v54; // r13d
  __int64 v55; // rcx
  __int64 v56; // rdx
  ULONG_PTR result; // rax
  unsigned int v58; // edx
  int v59; // eax
  char v60; // r8
  char v61; // cl
  unsigned int v62; // eax
  int v63; // eax
  char v64; // cl
  int v65; // ecx
  int v66; // eax
  unsigned int v67; // ecx
  _QWORD *CompartmentContext; // rax
  char v69; // al
  unsigned __int32 v70; // eax
  int inserted; // eax
  __int64 v72; // rcx
  unsigned __int64 MicrosecondCount; // rbx
  __int64 v74; // r8
  __int64 v75; // r9
  unsigned __int128 v76; // rax
  unsigned __int64 v77; // rbx
  int v78; // eax
  int v79; // eax
  __int64 v80; // r9
  __int64 v81; // rcx
  int v82; // eax
  int v83; // eax
  char v84; // [rsp+20h] [rbp-E0h]
  __int64 v85; // [rsp+20h] [rbp-E0h]
  int v86; // [rsp+20h] [rbp-E0h]
  char v87; // [rsp+28h] [rbp-D8h]
  __int64 v88; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v89; // [rsp+80h] [rbp-80h] BYREF
  char v90; // [rsp+81h] [rbp-7Fh] BYREF
  unsigned __int16 v91; // [rsp+82h] [rbp-7Eh]
  unsigned int v92; // [rsp+84h] [rbp-7Ch]
  __int16 v93; // [rsp+88h] [rbp-78h]
  char *v94; // [rsp+90h] [rbp-70h]
  int v95; // [rsp+98h] [rbp-68h]
  const IN_ADDR *v96; // [rsp+A0h] [rbp-60h]
  __int64 v97; // [rsp+A8h] [rbp-58h]
  __int64 v98; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v99; // [rsp+B8h] [rbp-48h]
  __int64 v100; // [rsp+C0h] [rbp-40h]
  _OWORD v101[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v102; // [rsp+E8h] [rbp-18h]
  __int128 v103; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v104; // [rsp+100h] [rbp+0h] BYREF
  __int128 v105; // [rsp+110h] [rbp+10h] BYREF
  __int128 v106; // [rsp+120h] [rbp+20h] BYREF
  GUID v107; // [rsp+130h] [rbp+30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v94 = a5;
  v100 = a6;
  v98 = a8;
  v96 = a9;
  v99 = a11;
  v97 = a4;
  v89 = 0;
  v92 = LockArray_high;
  if ( a3 )
  {
    v91 = *(_WORD *)(a3 + 132);
    v16 = (__int16 *)(a3 + 134);
  }
  else
  {
    v91 = *(_WORD *)(a4 + 2);
    v16 = (__int16 *)a4;
  }
  v93 = *v16;
  v17 = (KSPIN_LOCK *)PplAllocateFromLookasideList((__int64)TcpTcbPool);
  v19 = (ULONG_PTR)v17;
  if ( !v17 )
  {
    if ( a7 )
      InetInspectCleanupEndpoint(a7);
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v18,
        L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
    goto LABEL_60;
  }
  TcpInitializeTcb(v17);
  KeQuerySystemTimePrecise(v19 + 864);
  v20 = InetFindAndReferenceCompartmentAf(a2, **(_DWORD **)(a1 + 96));
  *(_QWORD *)(v19 + 1104) = v20;
  if ( !v20 )
  {
    if ( a7 )
      InetInspectCleanupEndpoint(a7);
    PplFreeToLookasideList((__int64)TcpTcbPool, (void *)v19);
    goto LABEL_61;
  }
  TcpipTraceActivityIDStart(v19);
  v21 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v19 + 16) = v21;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v21 + 16)) <= 1 )
    __fastfail(0xEu);
  *(_QWORD *)(v19 + 24) = a2;
  CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 16), 1);
  v24 = *(_DWORD *)(v19 + 120) | 8;
  v25 = *(_DWORD *)(v19 + 120) & 0xFFFFFFF7;
  *(_WORD *)(v19 + 818) = *(_WORD *)(a2 + 24);
  if ( *(_QWORD *)(a1 + 48) != a2 )
    v25 = v24;
  *(_DWORD *)(v19 + 120) = v25;
  *(_QWORD *)(v19 + 824) = a1;
  if ( v22 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), v22) <= v22 )
    __fastfail(v23);
  if ( a3 )
  {
    *(_QWORD *)(v19 + 904) = *(_QWORD *)(a3 + 96);
    v26 = *(_BYTE *)(a3 + 139);
    *(_QWORD *)(a3 + 96) = 0LL;
    *(_WORD *)(v19 + 804) = *(_WORD *)(v19 + 804) & 0xFF7F | (((unsigned __int8)v22 & (v26 >> 2)) << 7);
  }
  else
  {
    *(_QWORD *)(v19 + 904) = a7;
  }
  v27 = *(void **)(a1 + 56);
  *(_QWORD *)(v19 + 848) = v27;
  ObfReferenceObject(v27);
  v28 = *(_QWORD *)(v19 + 24);
  *(_QWORD *)(v19 + 896) = *(_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 48) == v28 )
  {
    v29 = *(_QWORD *)(a1 + 280);
  }
  else if ( v28 == *(_QWORD *)(a1 + 304) )
  {
    v29 = *(_QWORD *)(a1 + 296);
  }
  else
  {
    v29 = 0LL;
  }
  InetInheritSessionInformationAf(v28, v29, (_QWORD *)(v19 + 912), &v89);
  v30 = *(_QWORD *)(v19 + 24);
  *(_DWORD *)(v19 + 808) ^= ((unsigned __int16)*(_DWORD *)(v19 + 808) ^ (unsigned __int16)(v89 << 15)) & 0x8000;
  *(_OWORD *)(v19 + 760) = *(_OWORD *)(a1 + 240);
  *(_OWORD *)(v19 + 776) = *(_OWORD *)(a1 + 256);
  *(_QWORD *)(v19 + 792) = *(_QWORD *)(a1 + 272);
  *(_WORD *)(v19 + 804) &= (*(_BYTE *)(v19 + 798) >> 6 << 11) | 0xF7FF;
  TcpCacheAfOptions(v19, v30);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v19 + 804) & 0x80) != 0) )
  {
    v103 = 0LL;
    if ( (byte_1402338A7 & 1) != 0 )
    {
      v84 = *(_BYTE *)(v19 + 756);
      v103 = v19;
      McTemplateK0pqz_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        0,
        (unsigned int)&v103,
        v19,
        v84,
        (__int64)L"Initializing Template Accept TCB");
    }
  }
  v95 = InetJoinPathAf(
          *(_QWORD *)(v19 + 904),
          *(_QWORD *)(v19 + 24),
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
          *(_QWORD *)(v19 + 912),
          0LL,
          0,
          (_QWORD *)(v19 + 32));
  if ( v95 < 0 )
  {
    if ( (byte_1402338A1 & 2) != 0 )
    {
      v31 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 48) != a2, v98, v91);
      v32 = *(_QWORD *)(a1 + 48);
      v94 = v31;
      v33 = InetFormatSockAddrAtDispatchLevel(*(_WORD *)(v32 + 24), v32 != a2, 1, v96, a10, v93);
      if ( dword_140229424 )
      {
        if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v19 + 804) & 0x80) != 0 )
        {
          v104 = 0LL;
          if ( (byte_1402338A1 & 2) != 0 )
          {
            v34 = *(_WORD *)v33;
            v104 = a1;
            SOCKADDR_SIZE(v34);
            v35 = SOCKADDR_SIZE(*(_WORD *)v94);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE_V1,
              (__int64)&v104,
              v35,
              v37,
              v36,
              v38,
              v95,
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
    LockArray_high = v92;
LABEL_61:
    if ( a3 )
    {
      TcpCloseSynTcb((PKSPIN_LOCK)a3, 0, 2u);
      v56 = 192LL * LockArray_high;
      --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v56 + 76);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v56 + 8);
    }
    return 0LL;
  }
  TcpTuneTcbEstats(v19);
  if ( dword_140229424 )
  {
    v105 = 0LL;
    if ( (byte_1402338A1 & 0x40) != 0 )
    {
      v87 = *(_DWORD *)(v19 + 140);
      v105 = a1;
      McTemplateK0qqqp_EtwWriteTransfer((__int64)MICROSOFT_TCPIP_PROVIDER_Context, v39, (__int64)&v105, 1, 3, v87, v19);
    }
  }
  *(_DWORD *)(v19 + 112) = 3;
  KeQuerySystemTimePrecise(v19 + 888);
  v41 = v99;
  v42 = v93;
  *(_QWORD *)(v19 + 88) = a12;
  *(_WORD *)(v19 + 116) = v91;
  *(_QWORD *)(v19 + 64) = v41;
  *(_WORD *)(v19 + 118) = v42;
  if ( a3 )
  {
    v58 = *(_DWORD *)(v19 + 760);
    *(_WORD *)(v19 + 174) = *(_WORD *)(a3 + 168);
    v59 = *(_DWORD *)(a3 + 148);
    *(_DWORD *)(v19 + 160) = v59;
    *(_DWORD *)(v19 + 168) = v59;
    *(_DWORD *)(v19 + 444) = *(_DWORD *)(a3 + 164);
    v60 = *(_BYTE *)(v19 + 793) ^ (*(_BYTE *)(v19 + 793) ^ (*(_BYTE *)(a3 + 138) >> 2)) & 0x10;
    *(_BYTE *)(v19 + 793) = v60;
    *(_BYTE *)(v19 + 800) = *(_BYTE *)(a3 + 171);
    LOBYTE(v59) = *(_BYTE *)(a3 + 170);
    *(_BYTE *)(v19 + 801) = v59;
    v61 = v59;
    v62 = 0xFFFF << v59;
    if ( v58 >= v62 )
      v58 = v62;
    v63 = 1 << v61;
    if ( v58 > 1 << v61 )
      v63 = v58;
    *(_DWORD *)(v19 + 120) |= 0x400u;
    *(_DWORD *)(v19 + 760) = v63;
    v64 = v60 ^ (v60 ^ (*(_BYTE *)(a3 + 138) >> 3)) & 4;
    *(_BYTE *)(v19 + 793) = v64;
    if ( (v64 & 4) != 0 )
    {
      *(_DWORD *)(v19 + 740) = *(_DWORD *)(a3 + 160);
      *(_DWORD *)(v19 + 728) = *(_DWORD *)(a3 + 152);
      *(_DWORD *)(v19 + 732) = *(_DWORD *)(a3 + 156);
    }
    *(_BYTE *)(v19 + 793) = v64 ^ (v64 ^ (*(_BYTE *)(a3 + 138) >> 4)) & 1;
    v65 = *(_DWORD *)(a3 + 176);
    *(_DWORD *)(v19 + 756) = v65;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v19 + 804) & 0x80) != 0) )
    {
      v106 = 0LL;
      if ( (byte_1402338A7 & 1) != 0 )
      {
        v106 = v19;
        McTemplateK0pqz_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v58,
          (unsigned int)&v106,
          v19,
          v65,
          (__int64)L"Initializing Template Accept from SYN_TCB");
      }
    }
    v54 = v92;
    *(_WORD *)(v19 + 780) = *(_WORD *)(a3 + 172);
    LOBYTE(v40) = (*(_BYTE *)(a3 + 139) & 2) != 0;
    TcpApplySynOptionsToTcb(v19, 0, v40, 0, 0LL, 0, v54);
    v66 = 8 * (*(_BYTE *)(a3 + 138) & 0x80);
    v67 = v66 | *(_DWORD *)(v19 + 808) & 0xFFFFFBFF;
    *(_DWORD *)(v19 + 808) = v67;
    if ( v66 )
      *(_DWORD *)(v19 + 808) = v67 & 0xFFFFE7FF | 0x800;
  }
  else
  {
    memset(v101, 0, sizeof(v101));
    v102 = 0LL;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(v19 + 24) + 24LL) == 23 )
    {
      PartitionFromKey = TcpGetPartitionFromKey(v41, v41);
      RngGetBufferRngPool(PartitionFromKey + 80, v44, v19 + 444);
    }
    v45 = v97;
    v46 = __ROR2__(*(_WORD *)(v97 + 14), 8);
    *(_DWORD *)(v19 + 160) = v46;
    *(_DWORD *)(v19 + 168) = v46;
    TcpValidateSynOptions(v45, v101);
    LOBYTE(v47) = 1;
    LOBYTE(v49) = *(_BYTE *)(v48 + 13);
    TcpApplySynOptionsToTcb(v19, (unsigned int)v101, v47, v49, (__int64)v96, *(unsigned __int16 *)(a2 + 72), v92);
    v50 = 0;
    v51 = *(_DWORD *)(v19 + 808) ^ (*(_DWORD *)(v19 + 808) ^ (*(unsigned __int8 *)(a2 + 162) << 10)) & 0x400;
    v52 = v97;
    *(_DWORD *)(v19 + 808) = v51;
    if ( (*(_BYTE *)(v52 + 13) & 0xC0) == 0xC0 )
      v50 = 1024;
    v53 = v51 & (*(_DWORD *)&v50 | 0xFFFFFBFF);
    *(_DWORD *)(v19 + 808) = v53;
    if ( (v53 & 0x400) != 0 )
      *(_DWORD *)(v19 + 808) = v53 & 0xFFFFE7FF | 0x800;
    if ( dword_140229424 )
      *(_WORD *)(v19 + 804) = *(_WORD *)(v19 + 804) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                                   *(_WORD *)(*(_QWORD *)(v19 + 24) + 24LL),
                                                                   ***(_DWORD ***)(**(_QWORD **)(v19 + 32) + 8LL),
                                                                   **(_QWORD **)(**(_QWORD **)(v19 + 32) + 16LL),
                                                                   *(_QWORD *)(*(_QWORD *)(v19 + 32) + 16LL),
                                                                   v19 + 116,
                                                                   v19 + 118,
                                                                   *(PEPROCESS *)(v19 + 848)) & 1) << 7);
    v54 = v92;
  }
  v55 = *(_QWORD *)(v19 + 904);
  *(_DWORD *)(v19 + 544) = *(_DWORD *)(v19 + 760);
  WfpAleTcpEndpointUpdate(v55, v19);
  TcpInitializeRttEstimateTcb(v19);
  *(_WORD *)(v19 + 182) = InetChecksumPseudoHeaderAf(
                            *(_QWORD *)(v19 + 24),
                            **(_QWORD **)(**(_QWORD **)(v19 + 32) + 16LL),
                            *(_QWORD *)(*(_QWORD *)(v19 + 32) + 16LL),
                            6);
  if ( (byte_1402338A8 & 0x20) != 0
    || !TcpipIsServerSKU
    && (unsigned int)dword_140229448 > 0x10
    && (unsigned __int8)tlgKeywordOn(&dword_140229448, 0x200000000000LL) )
  {
    *(_WORD *)(v19 + 776) |= 7u;
  }
  if ( (int)TcpUpdateTcbEstats(v19) < 0 )
    goto LABEL_59;
  CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v19 + 1104));
  v69 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(v19 + 116));
  *(_BYTE *)(v19 + 130) = v69;
  if ( !v69 )
    MicrosoftTelemetryAssertTriggeredMsgKM("Passive TCB failed to acquire weak port reference");
  if ( dword_140229424
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(v19 + 804) & 0x80) != 0)
    && (byte_1402338A6 & 0x10) != 0 )
  {
    LODWORD(v88) = *(unsigned __int8 *)(v19 + 130);
    LOWORD(v85) = __ROR2__(*(_WORD *)(v19 + 116), 8);
    *(_QWORD *)v107.Data4 = 0LL;
    *(_QWORD *)&v107.Data1 = v19;
    McTemplateK0phqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_ACQUIRE_WEAKREF_PORT,
      &v107,
      v19,
      v85,
      v88,
      a1);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v19);
  if ( a3 )
  {
    v79 = *(_DWORD *)(a3 + 144);
    v80 = *(_QWORD *)(v19 + 32);
    v81 = *(_QWORD *)(v19 + 24);
    *(_DWORD *)(v19 + 528) = v79;
    *(_DWORD *)(v19 + 540) = v79;
    v82 = *(_DWORD *)(a3 + 140) - 1;
    *(_DWORD *)(v19 + 820) = v82;
    *(_DWORD *)(v19 + 136) = v82;
    v83 = *(_DWORD *)(a3 + 140);
    *(_DWORD *)(v19 + 140) = v83;
    *(_DWORD *)(v19 + 144) = v83;
    *(_DWORD *)(v19 + 156) = v83;
    *(_DWORD *)(v19 + 152) = *(_DWORD *)(a3 + 144);
    *(_DWORD *)(v19 + 744) = *(_DWORD *)(a3 + 144);
    TcpInvokeCcb(
      *(_WORD *)(v81 + 24),
      4,
      5,
      *(_QWORD *)v80,
      *(_QWORD *)(v80 + 16),
      *(_WORD *)(v19 + 116),
      *(_WORD *)(v19 + 118),
      *(_DWORD *)(v80 + 8));
    TcpReplaceSynTcb(a3, v19);
    *(_DWORD *)(v19 + 120) |= 2u;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a3);
    TcpDereferenceSynTcb(a3);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v19 + 8)) <= 1 )
      __fastfail(0xEu);
  }
  else
  {
    v90 = 0;
    v70 = _byteswap_ulong(*(_DWORD *)(v97 + 4)) + 1;
    *(_DWORD *)(v19 + 528) = v70;
    *(_DWORD *)(v19 + 540) = v70;
    inserted = TcpInsertTcb(v19, &v90, v54);
    if ( inserted < 0 )
    {
      TcpShutdownTcb((unsigned int *)v19, inserted, 0, 16);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v19);
      TcpCloseTcb((unsigned __int16 *)v19, 0LL);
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
    MicrosecondCount = TcpQueryMicrosecondCount(v54, 0);
    v76 = MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v77 = MicrosecondCount / 0x3E8;
    if ( !v90 )
    {
      LOWORD(v86) = *(_WORD *)(v19 + 118);
      *(_DWORD *)(v19 + 136) = TcpGetIsn(
                                 *(_QWORD *)(*(_QWORD *)(v19 + 24) + 80LL),
                                 **(_QWORD **)(**(_QWORD **)(v19 + 32) + 16LL),
                                 *(_QWORD *)(*(_QWORD *)(v19 + 32) + 16LL),
                                 *(unsigned __int16 *)(v19 + 116),
                                 v86,
                                 *(_QWORD *)(v19 + 64),
                                 v54,
                                 v77);
    }
    v78 = *(_DWORD *)(v19 + 136);
    *(_DWORD *)(v19 + 820) = v78;
    *(_DWORD *)(v19 + 140) = v78;
    *(_DWORD *)(v19 + 144) = v78;
    *(_DWORD *)(v19 + 156) = v78;
    *(_QWORD *)(v19 + 664) = 0LL;
    *(_DWORD *)(v19 + 672) = 0;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v19 + 8)) <= 1 )
      __fastfail(0xEu);
    if ( (*(_BYTE *)(v19 + 128) & 0x1F) == 1 )
    {
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        LODWORD(v76) = Feature_5988_5730__private_featureState & 1;
      else
        LODWORD(v76) = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v72, *((_QWORD *)&v76 + 1));
      if ( (_DWORD)v76 )
        *(_BYTE *)(v19 + 802) = NetioPhGetHopLimit(*((_QWORD *)v94 + 9), *((_QWORD *)&v76 + 1), v74, v75);
      TcpSynchronizeTcbDelivery((PKSPIN_LOCK)v19);
      if ( (*(_DWORD *)(v19 + 124) & 2) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v19);
        TcpDereferenceTcb(v19);
        return 0LL;
      }
    }
    if ( !*(_DWORD *)(v19 + 160) )
      *(_DWORD *)(v19 + 120) |= 0x40000u;
    TcpTcbSend((char *)v19, 2u, v54, v77);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v19);
  }
  result = v19;
  ++*(_DWORD *)(192LL * v54 + *(_QWORD *)(*(_QWORD *)(v19 + 24) + 128LL) + 4);
  return result;
}
