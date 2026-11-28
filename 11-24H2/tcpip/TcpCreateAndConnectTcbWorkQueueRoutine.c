/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088340
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1400E374C (TcpCreateAndConnectTcb.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079608 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WfpAleEndpointCreationHandler @ 0x140086B3C (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x140086F10 (QimInspectCreateEndpoint.c)
 *     _InetReferenceCompartmentAf @ 0x1400882EC (_InetReferenceCompartmentAf.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x140088970 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x140088CA0 (_InetFindAndReferenceCompartmentAf.c)
 *     IpNlpReferenceCompartment @ 0x140088D00 (IpNlpReferenceCompartment.c)
 *     AleInspectConnectRequest @ 0x140088FDC (AleInspectConnectRequest.c)
 *     WfpAleEndpointTeardownHandler @ 0x14008F2E4 (WfpAleEndpointTeardownHandler.c)
 *     TcpRecentFailureTrace @ 0x1400EB140 (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // r13
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  void (__fastcall *v12)(__int128 *); // rax
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(__int128 *); // rax
  int v15; // eax
  __int64 v16; // rax
  _QWORD *v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rax
  _DWORD *v20; // rdi
  __int64 *v21; // r12
  __int16 v22; // r15
  int Endpoint; // r14d
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // rax
  __int16 v29; // cx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int16 v33; // ax
  __int64 v34; // rdx
  __int16 v35; // cx
  __int64 v36; // rcx
  bool v37; // zf
  __int64 v38; // rdi
  __int64 result; // rax
  __int64 v40; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  KIRQL v42; // al
  __int64 v43; // r8
  __int64 v44; // rcx
  char *v45; // r15
  char v46; // di
  __int64 v47; // rdx
  __int64 v48; // rcx
  ADDRESS_FAMILY *v49; // r10
  UCHAR v50; // al
  int v51; // edx
  __int64 v52; // r8
  __int64 v53; // r10
  __int64 v54; // rax
  ADDRESS_FAMILY *v55; // r11
  UCHAR v56; // al
  _DWORD *v57; // rdx
  int v58; // r8d
  __int64 v59; // r10
  __int64 v60; // r11
  __int64 v61; // rcx
  ADDRESS_FAMILY *v62; // r12
  int v63; // r13d
  unsigned __int8 ProcessId; // al
  __int64 v65; // rcx
  char v66; // di
  char ProcessStartKey; // al
  int v68; // ecx
  __int64 v69; // rax
  __int16 v70; // cx
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // r8
  __int16 v74; // dx
  KIRQL v75; // di
  ADDRESS_FAMILY *v76; // r10
  UCHAR v77; // al
  __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // r10
  int v81[2]; // [rsp+30h] [rbp-31h]
  int v82[2]; // [rsp+30h] [rbp-31h]
  __int64 v83; // [rsp+38h] [rbp-29h]
  __int64 v84; // [rsp+38h] [rbp-29h]
  void *Src; // [rsp+40h] [rbp-21h]
  void *Srca; // [rsp+40h] [rbp-21h]
  UCHAR v87; // [rsp+68h] [rbp+7h]
  KIRQL v88; // [rsp+69h] [rbp+8h]
  _QWORD *v89; // [rsp+70h] [rbp+Fh]
  __int128 v90; // [rsp+78h] [rbp+17h] BYREF
  __int64 v91; // [rsp+88h] [rbp+27h]

  do
  {
    v2 = a1;
    v3 = (__int64)(a1 - 87);
    v4 = a1;
    v89 = a1 - 87;
    a1 = (_QWORD *)*a1;
    v5 = v2[20];
    *v2 = 0LL;
    if ( v5 )
      ObReferenceSecurityDescriptor(v5, 1LL);
    v6 = (_QWORD *)*(v4 - 2);
    v7 = v6[8];
    if ( v7 || v6[9] )
    {
      v8 = v6[9];
      if ( v8 )
      {
        v6[33] = *(_QWORD *)(v8 + 48);
        *(_QWORD *)(*(v4 - 2) + 256LL) = *(_QWORD *)(*(_QWORD *)(*(v4 - 2) + 72LL) + 96LL);
        InetReferenceCompartmentAf(*(_QWORD *)(*(v4 - 2) + 264LL), *(_QWORD *)(*(v4 - 2) + 256LL));
        *(_QWORD *)(*(v4 - 2) + 240LL) = 0LL;
      }
      else
      {
        v6[33] = *(_QWORD *)(v7 + 32);
        v9 = *(v4 - 2);
        v91 = 0LL;
        *(_QWORD *)(v9 + 256) = *(_QWORD *)(*(_QWORD *)(v9 + 64) + 88LL);
        v10 = *(v4 - 2);
        v11 = *(_QWORD *)(v10 + 264);
        *(_QWORD *)&v90 = *(_QWORD *)(v11 + 40);
        *((_QWORD *)&v90 + 1) = *(_QWORD *)(v10 + 256);
        v12 = *(void (__fastcall **)(__int128 *))(*(_QWORD *)(v11 + 48) + 216LL);
        if ( (char *)v12 == (char *)IpNlpReferenceCompartment )
          IpNlpReferenceCompartment(&v90);
        else
          v12(&v90);
        *(_QWORD *)(*(v4 - 2) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(v4 - 2) + 64LL) + 248LL);
      }
    }
    else
    {
      v40 = v6[11];
      if ( v40 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v40);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(v4[19]);
      v46 = ThreadObjectCompartmentId;
      *(_QWORD *)(*(v4 - 2) + 264LL) = *(v4 - 84);
      result = InetFindAndReferenceCompartmentAf(*(_QWORD *)(*(v4 - 2) + 264LL), ThreadObjectCompartmentId);
      *(_QWORD *)(*(v4 - 2) + 256LL) = result;
      v47 = *(v4 - 2);
      v48 = v47;
      if ( *(_QWORD *)(v47 + 256) )
      {
        Endpoint = 0;
      }
      else
      {
        if ( dword_140229424 )
        {
          if ( !TcpipTraceFiltersExist || (result = *((unsigned __int8 *)v4 + 108), (result & 0x80u) != 0LL) )
          {
            v90 = 0LL;
            v48 = v47;
            if ( (byte_1402339C1 & 8) != 0 )
            {
              v90 = (unsigned __int64)v3;
              SOCKADDR_SIZE(*(_WORD *)(v47 + 184));
              v50 = SOCKADDR_SIZE(*v49);
              result = McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                         (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
                         (__int64)&TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
                         (__int64)&v90,
                         v50,
                         v53,
                         v51,
                         v52,
                         0,
                         0,
                         v46,
                         v3,
                         0);
              v48 = *(v4 - 2);
            }
          }
        }
        Endpoint = -1073741564;
      }
      *(_QWORD *)(v48 + 240) = 0LL;
      if ( Endpoint < 0 )
      {
LABEL_44:
        if ( Endpoint == 259 )
          continue;
        goto LABEL_45;
      }
    }
    v13 = *(v4 - 84);
    *((_QWORD *)&v90 + 1) = 0LL;
    HIDWORD(v91) = 0;
    *(_QWORD *)&v90 = *(_QWORD *)(v13 + 40);
    LODWORD(v91) = **(_DWORD **)(*(v4 - 2) + 256LL);
    v14 = *(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(v13 + 48) + 216LL);
    if ( (char *)v14 == (char *)IpNlpReferenceCompartment )
      v15 = IpNlpReferenceCompartment(&v90);
    else
      v15 = v14(&v90);
    if ( v15 < 0 )
    {
      v4[51] = 0LL;
LABEL_12:
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)v4 + 108) < 0) )
      {
        v90 = 0LL;
        if ( (byte_1402339C1 & 8) != 0 )
        {
          v54 = *(v4 - 2);
          v90 = (unsigned __int64)v3;
          SOCKADDR_SIZE(*(_WORD *)(v54 + 184));
          v56 = SOCKADDR_SIZE(*v55);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
            (__int64)&v90,
            v56,
            v60,
            v58,
            v59,
            0,
            0,
            *v57,
            v3,
            0);
        }
      }
      Endpoint = -1073741564;
      goto LABEL_45;
    }
    v16 = *((_QWORD *)&v90 + 1);
    v4[51] = *((_QWORD *)&v90 + 1);
    if ( !v16 )
      goto LABEL_12;
    v17 = (_QWORD *)*(v4 - 2);
    v18 = v17[9];
    if ( v18 )
    {
      v20 = *(_DWORD **)(v18 + 88);
    }
    else
    {
      v19 = v17[8];
      if ( v19 )
        v20 = *(_DWORD **)(v19 + 80);
      else
        v20 = 0LL;
    }
    v21 = v4 + 26;
    v22 = *(_WORD *)(*(v4 - 84) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(v20, v22, 1, 6, v4[19], v17[11], 0LL, 0LL, (PKSPIN_LOCK *)v4 + 26);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint((__int64)v20, *v21, v22, 6);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v21);
        WfpAleEndpointTeardownHandler(*v21);
        *v21 = 0LL;
      }
    }
    if ( dword_140229424 )
    {
      v90 = 0LL;
      if ( (byte_1402339CC & 8) != 0 )
      {
        LODWORD(Src) = Endpoint;
        v90 = (unsigned __int64)v3;
        LODWORD(v83) = Endpoint >= 0;
        v81[0] = 16;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&INET_INSPECT,
          (__int64)&v90,
          v3,
          v4 + 26,
          *(_QWORD *)v81,
          v83,
          Src);
      }
    }
    if ( Endpoint < 0 )
    {
      v42 = KfRaiseIrql(2u);
      v43 = *(v4 - 2);
      v88 = v42;
      v44 = *(_QWORD *)(v43 + 72);
      if ( v44 )
      {
        v45 = InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(v44 + 48),
                (*(_DWORD *)(v44 + 32) & 8) != 0,
                *(_QWORD *)(v44 + 104),
                *(unsigned __int16 *)(v44 + 122));
      }
      else
      {
        v61 = *(_QWORD *)(v43 + 64);
        if ( v61 && (*(_DWORD *)(v61 + 16) & 1) != 0 )
          v45 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(v61 + 32),
                  (*(_DWORD *)(v61 + 16) & 8) != 0,
                  *(_QWORD *)(v61 + 96),
                  *(unsigned __int16 *)(v61 + 114));
        else
          v45 = (char *)(v43 + 156);
      }
      v62 = (ADDRESS_FAMILY *)(*(v4 - 2) + 184LL);
      v63 = SOCKADDR_SIZE(*v62);
      v87 = SOCKADDR_SIZE(*(_WORD *)v45);
      TcpRecentFailureTrace(v87, v45, (unsigned __int8)v63, v62, v4[19], Endpoint, 0, 7);
      if ( dword_140229424
        && (!TcpipTraceFiltersExist || *((char *)v4 + 108) < 0)
        && (v90 = 0LL, (byte_1402339C1 & 8) != 0) )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v4[19]);
        v65 = v4[19];
        v66 = ProcessId;
        v90 = (unsigned __int64)v89;
        ProcessStartKey = PsGetProcessStartKey(v65);
        v68 = v63;
        LODWORD(v3) = (_DWORD)v89;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_CONNECT_TCB_FAILED_INSPECT_V1,
          (__int64)&v90,
          v87,
          (__int64)v45,
          v68,
          (__int64)v62,
          Endpoint,
          v66,
          0,
          (char)v89,
          ProcessStartKey);
      }
      else
      {
        LODWORD(v3) = (_DWORD)v89;
      }
      KeLowerIrql(v88);
      goto LABEL_45;
    }
    v24 = *(v4 - 2);
    v25 = *(_QWORD *)(v24 + 72);
    if ( v25 )
    {
      if ( (*(_DWORD *)(v25 + 32) & 8) != 0 )
      {
        v69 = 20LL;
        if ( *(_WORD *)(v24 + 184) != 23 )
          v69 = 16LL;
        v70 = *(_WORD *)(v24 + 186);
        *(_DWORD *)(v24 + 188) = *(_DWORD *)(v69 + v24 + 184);
        *(_WORD *)(v24 + 184) = 2;
        *(_WORD *)(v24 + 186) = v70;
        *(_QWORD *)(v24 + 192) = 0LL;
      }
      v71 = *(v4 - 2);
      v72 = *(_QWORD *)(v71 + 72);
      v73 = *(_QWORD *)(v72 + 104);
      if ( v73 )
      {
        INETADDR_SETSOCKADDR(
          *(_WORD *)(v72 + 120),
          v71 + 156,
          **(__int128 ***)(v73 + 16),
          *(_DWORD *)(*(_QWORD *)(v73 + 16) + 8LL),
          *(_WORD *)(v72 + 122));
        goto LABEL_38;
      }
      v74 = *(_WORD *)(v72 + 120);
      if ( !v74 )
        v74 = *(_WORD *)(v71 + 184);
      *(_WORD *)(v71 + 156) = v74;
      v34 = *(v4 - 2);
      v35 = *(_WORD *)(*(_QWORD *)(v34 + 72) + 122LL);
    }
    else
    {
      v26 = *(_QWORD *)(v24 + 64);
      if ( !v26 )
        goto LABEL_38;
      v27 = *(_DWORD *)(v26 + 16);
      if ( (v27 & 1) == 0 )
        goto LABEL_38;
      if ( (v27 & 8) != 0 )
      {
        v28 = 20LL;
        if ( *(_WORD *)(v24 + 184) != 23 )
          v28 = 16LL;
        v29 = *(_WORD *)(v24 + 186);
        *(_DWORD *)(v24 + 188) = *(_DWORD *)(v28 + v24 + 184);
        *(_WORD *)(v24 + 184) = 2;
        *(_WORD *)(v24 + 186) = v29;
        *(_QWORD *)(v24 + 192) = 0LL;
      }
      v30 = *(v4 - 2);
      v31 = *(_QWORD *)(v30 + 64);
      v32 = *(_QWORD *)(v31 + 96);
      if ( v32 )
      {
        INETADDR_SETSOCKADDR(
          *(_WORD *)(v31 + 112),
          v30 + 156,
          **(__int128 ***)(v32 + 16),
          *(_DWORD *)(*(_QWORD *)(v32 + 16) + 8LL),
          *(_WORD *)(v31 + 114));
        goto LABEL_38;
      }
      v33 = *(_WORD *)(v31 + 112);
      if ( !v33 )
        v33 = *(_WORD *)(v30 + 184);
      *(_WORD *)(v30 + 156) = v33;
      v34 = *(v4 - 2);
      v35 = *(_WORD *)(*(_QWORD *)(v34 + 64) + 114LL);
    }
    *(_WORD *)(v34 + 158) = v35;
LABEL_38:
    v36 = *(v4 - 2);
    v37 = *(_WORD *)(v36 + 156) == 2;
    *(_OWORD *)(v36 + 128) = *(_OWORD *)(v36 + 156);
    if ( !v37 )
    {
      *(_QWORD *)(v36 + 144) = *(_QWORD *)(v36 + 172);
      *(_DWORD *)(v36 + 152) = *(_DWORD *)(v36 + 180);
    }
    v38 = v4[26];
    result = AleInspectConnectRequest(
               v38,
               0,
               0,
               (int)TcpCreateAndConnectTcbInspectConnectRequestComplete,
               v3,
               6,
               0LL,
               (void *)(*(v4 - 2) + 156LL),
               (void *)(*(v4 - 2) + 184LL),
               *(v4 - 2) + 216LL,
               *(v4 - 2) + 224LL,
               0LL);
    Endpoint = result;
    if ( dword_140229424 )
    {
      v90 = 0LL;
      if ( (byte_1402339CC & 8) != 0 )
      {
        LODWORD(Srca) = result;
        LODWORD(v84) = (int)result >= 0;
        v82[0] = 15;
        v90 = (unsigned __int64)v3;
        result = McTemplateK0ppqqq_EtwWriteTransfer(
                   (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (__int64)&INET_INSPECT,
                   (__int64)&v90,
                   v3,
                   v38,
                   *(_QWORD *)v82,
                   v84,
                   Srca);
      }
    }
    if ( Endpoint >= 0 )
      goto LABEL_44;
    v75 = KfRaiseIrql(2u);
    SOCKADDR_SIZE(*(_WORD *)(*(v4 - 2) + 184LL));
    v77 = SOCKADDR_SIZE(*v76);
    TcpRecentFailureTrace(v77, v80, v78, v79, v4[19], Endpoint, 0, 10);
    KeLowerIrql(v75);
LABEL_45:
    result = TcpCreateAndConnectTcbInspectConnectRequestComplete(
               v3,
               Endpoint,
               *(unsigned __int8 *)(*(v4 - 2) + 224LL),
               (unsigned int)*(v4 - 2) + 156,
               *(v4 - 2) + 184LL,
               *(_QWORD *)(*(v4 - 2) + 216LL));
  }
  while ( a1 );
  return result;
}
