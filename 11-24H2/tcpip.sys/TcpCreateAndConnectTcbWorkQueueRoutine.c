/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine
 * Callers:
 *     TcpCreateAndConnectTcb
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetFindAndReferenceCompartmentAf
 *     _InetReferenceCompartmentAf
 *     AleInspectConnectRequest
 *     INETADDR_SETSOCKADDR
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     IpNlpReferenceCompartment
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     QimInspectCreateEndpoint
 *     SOCKADDR_SIZE
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpRecentFailureTrace
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointTeardownHandler
 */

void __fastcall TcpCreateAndConnectTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r13
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(__int64 **); // rax
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(__int64 **); // rax
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rdx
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
  int v39; // eax
  __int64 v40; // rcx
  int ThreadObjectCompartmentId; // eax
  KIRQL v42; // al
  __int64 v43; // r8
  __int64 v44; // rcx
  IN_ADDR *v45; // r15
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
  _KPROCESS *v65; // rcx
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
  unsigned __int8 v78; // r8
  const void *v79; // r9
  const void *v80; // r10
  int v81[2]; // [rsp+30h] [rbp-31h]
  int v82[2]; // [rsp+30h] [rbp-31h]
  __int64 v83; // [rsp+38h] [rbp-29h]
  __int64 v84; // [rsp+38h] [rbp-29h]
  void *Src; // [rsp+40h] [rbp-21h]
  void *Srca; // [rsp+40h] [rbp-21h]
  UCHAR v87; // [rsp+68h] [rbp+7h]
  KIRQL v88; // [rsp+69h] [rbp+8h]
  _QWORD *v89; // [rsp+70h] [rbp+Fh]
  unsigned __int128 v90; // [rsp+78h] [rbp+17h] BYREF
  __int64 v91; // [rsp+88h] [rbp+27h]

  do
  {
    v2 = a1;
    v3 = a1 - 87;
    v4 = a1;
    v89 = a1 - 87;
    a1 = (_QWORD *)*a1;
    v5 = v2[20];
    *v2 = 0LL;
    if ( v5 )
    {
      ObReferenceSecurityDescriptor(v5, 1LL);
    }
    v6 = (_QWORD *)*(v4 - 2);
    v7 = v6[8];
    if ( v7 || v6[9] )
    {
      v8 = v6[9];
      if ( v8 )
      {
        v6[33] = *(_QWORD *)(v8 + 48);
        *(_QWORD *)(*(v4 - 2) + 256LL) = *(_QWORD *)(*(_QWORD *)(*(v4 - 2) + 72LL) + 96LL);
        InetReferenceCompartmentAf(*(_QWORD *)(*(v4 - 2) + 264LL), *(__int64 **)(*(v4 - 2) + 256LL));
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
        v12 = *(__int64 (__fastcall **)(__int64 **))(*(_QWORD *)(v11 + 48) + 216LL);
        if ( v12 == IpNlpReferenceCompartment )
        {
          IpNlpReferenceCompartment((__int64 **)&v90);
        }
        else
        {
          v12((__int64 **)&v90);
        }
        *(_QWORD *)(*(v4 - 2) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(v4 - 2) + 64LL) + 248LL);
      }
    }
    else
    {
      v40 = v6[11];
      if ( v40 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v40);
      }
      else
      {
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(v4[19]);
      }
      v46 = ThreadObjectCompartmentId;
      *(_QWORD *)(*(v4 - 2) + 264LL) = *(v4 - 84);
      *(_QWORD *)(*(v4 - 2) + 256LL) = InetFindAndReferenceCompartmentAf(
                                         *(_QWORD *)(*(v4 - 2) + 264LL),
                                         ThreadObjectCompartmentId);
      v47 = *(v4 - 2);
      v48 = v47;
      if ( *(_QWORD *)(v47 + 256) )
      {
        Endpoint = 0;
      }
      else
      {
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)v4 + 108) < 0) )
        {
          v90 = 0LL;
          v48 = v47;
          if ( (unk_1402339C1 & 8) != 0 )
          {
            v90 = (unsigned __int64)v3;
            SOCKADDR_SIZE(*(_WORD *)(v47 + 184));
            v50 = SOCKADDR_SIZE(*v49);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
              (const GUID *)&v90,
              v50,
              v53,
              v51,
              v52,
              0,
              0,
              v46,
              (char)v3,
              0);
            v48 = *(v4 - 2);
          }
        }
        Endpoint = -1073741564;
      }
      *(_QWORD *)(v48 + 240) = 0LL;
      if ( Endpoint < 0 )
      {
LABEL_44:
        if ( Endpoint == 259 )
        {
          continue;
        }
        goto LABEL_45;
      }
    }
    v13 = *(v4 - 84);
    *((_QWORD *)&v90 + 1) = 0LL;
    HIDWORD(v91) = 0;
    *(_QWORD *)&v90 = *(_QWORD *)(v13 + 40);
    LODWORD(v91) = **(_DWORD **)(*(v4 - 2) + 256LL);
    v14 = *(__int64 (__fastcall **)(__int64 **))(*(_QWORD *)(v13 + 48) + 216LL);
    if ( v14 == IpNlpReferenceCompartment )
    {
      v15 = IpNlpReferenceCompartment((__int64 **)&v90);
    }
    else
    {
      v15 = v14((__int64 **)&v90);
    }
    if ( v15 < 0 )
    {
      v4[51] = 0LL;
LABEL_12:
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)v4 + 108) < 0) )
      {
        v90 = 0LL;
        if ( (unk_1402339C1 & 8) != 0 )
        {
          v54 = *(v4 - 2);
          v90 = (unsigned __int64)v3;
          SOCKADDR_SIZE(*(_WORD *)(v54 + 184));
          v56 = SOCKADDR_SIZE(*v55);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
            (const GUID *)&v90,
            v56,
            v60,
            v58,
            v59,
            0,
            0,
            *v57,
            (char)v3,
            0);
        }
      }
      Endpoint = -1073741564;
      goto LABEL_45;
    }
    v16 = *((_QWORD *)&v90 + 1);
    v4[51] = *((_QWORD *)&v90 + 1);
    if ( !v16 )
    {
      goto LABEL_12;
    }
    v17 = *(v4 - 2);
    v18 = *(_QWORD *)(v17 + 72);
    if ( v18 )
    {
      v20 = *(_DWORD **)(v18 + 88);
    }
    else
    {
      v19 = *(_QWORD *)(v17 + 64);
      if ( v19 )
      {
        v20 = *(_DWORD **)(v19 + 80);
      }
      else
      {
        v20 = 0LL;
      }
    }
    v21 = v4 + 26;
    v22 = *(_WORD *)(*(v4 - 84) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 v20,
                 v22,
                 1,
                 6,
                 (_KPROCESS *)v4[19],
                 *(struct _KTHREAD **)(v17 + 88),
                 0LL,
                 0LL,
                 (PKSPIN_LOCK *)v4 + 26);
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
      if ( (unk_1402339CC & 8) != 0 )
      {
        LODWORD(Src) = Endpoint;
        v90 = (unsigned __int64)v3;
        LODWORD(v83) = Endpoint >= 0;
        v81[0] = 16;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          (const GUID *)&v90,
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
                *(_WORD *)(v44 + 122));
      }
      else
      {
        v61 = *(_QWORD *)(v43 + 64);
        if ( v61 && (*(_DWORD *)(v61 + 16) & 1) != 0 )
        {
          v45 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(v61 + 32),
                  (*(_DWORD *)(v61 + 16) & 8) != 0,
                  *(_QWORD *)(v61 + 96),
                  *(_WORD *)(v61 + 114));
        }
        else
        {
          v45 = (IN_ADDR *)(v43 + 156);
        }
      }
      v62 = (ADDRESS_FAMILY *)(*(v4 - 2) + 184LL);
      v63 = SOCKADDR_SIZE(*v62);
      v87 = SOCKADDR_SIZE(v45->S_un.S_un_w.s_w1);
      TcpRecentFailureTrace(v87, v45, v63, v62, (_KPROCESS *)v4[19], Endpoint, 0, 7u);
      if ( dword_140229424
        && (!TcpipTraceFiltersExist || *((char *)v4 + 108) < 0)
        && (v90 = 0LL, (unk_1402339C1 & 8) != 0) )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v4[19]);
        v65 = (_KPROCESS *)v4[19];
        v66 = ProcessId;
        v90 = (unsigned __int64)v89;
        ProcessStartKey = PsGetProcessStartKey(v65);
        v68 = v63;
        v3 = v89;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILED_INSPECT_V1,
          (const GUID *)&v90,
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
        v3 = v89;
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
        {
          v69 = 16LL;
        }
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
          (PSOCKADDR)(v71 + 156),
          **(const void ***)(v73 + 16),
          *(SCOPE_ID *)(*(_QWORD *)(v73 + 16) + 8LL),
          *(_WORD *)(v72 + 122));
        goto LABEL_38;
      }
      v74 = *(_WORD *)(v72 + 120);
      if ( !v74 )
      {
        v74 = *(_WORD *)(v71 + 184);
      }
      *(_WORD *)(v71 + 156) = v74;
      v34 = *(v4 - 2);
      v35 = *(_WORD *)(*(_QWORD *)(v34 + 72) + 122LL);
    }
    else
    {
      v26 = *(_QWORD *)(v24 + 64);
      if ( !v26 )
      {
        goto LABEL_38;
      }
      v27 = *(_DWORD *)(v26 + 16);
      if ( (v27 & 1) == 0 )
      {
        goto LABEL_38;
      }
      if ( (v27 & 8) != 0 )
      {
        v28 = 20LL;
        if ( *(_WORD *)(v24 + 184) != 23 )
        {
          v28 = 16LL;
        }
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
          (PSOCKADDR)(v30 + 156),
          **(const void ***)(v32 + 16),
          *(SCOPE_ID *)(*(_QWORD *)(v32 + 16) + 8LL),
          *(_WORD *)(v31 + 114));
        goto LABEL_38;
      }
      v33 = *(_WORD *)(v31 + 112);
      if ( !v33 )
      {
        v33 = *(_WORD *)(v30 + 184);
      }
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
    v39 = AleInspectConnectRequest(
            v38,
            0LL,
            0LL,
            (__int64)TcpCreateAndConnectTcbInspectConnectRequestComplete,
            (__int64)v3,
            6,
            0LL,
            (SOCKADDR *)(*(v4 - 2) + 156LL),
            (char *)(*(v4 - 2) + 184LL),
            (_QWORD *)(*(v4 - 2) + 216LL),
            (_BYTE *)(*(v4 - 2) + 224LL),
            0LL);
    Endpoint = v39;
    if ( dword_140229424 )
    {
      v90 = 0LL;
      if ( (unk_1402339CC & 8) != 0 )
      {
        LODWORD(Srca) = v39;
        LODWORD(v84) = v39 >= 0;
        v82[0] = 15;
        v90 = (unsigned __int64)v3;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          (const GUID *)&v90,
          v3,
          v38,
          *(_QWORD *)v82,
          v84,
          Srca);
      }
    }
    if ( Endpoint >= 0 )
    {
      goto LABEL_44;
    }
    v75 = KfRaiseIrql(2u);
    SOCKADDR_SIZE(*(_WORD *)(*(v4 - 2) + 184LL));
    v77 = SOCKADDR_SIZE(*v76);
    TcpRecentFailureTrace(v77, v80, v78, v79, (_KPROCESS *)v4[19], Endpoint, 0, 0xAu);
    KeLowerIrql(v75);
LABEL_45:
    TcpCreateAndConnectTcbInspectConnectRequestComplete(
      (__int64)v3,
      Endpoint,
      *(_BYTE *)(*(v4 - 2) + 224LL),
      (__int128 *)(*(v4 - 2) + 156LL),
      (__int128 *)(*(v4 - 2) + 184LL),
      *(_QWORD *)(*(v4 - 2) + 216LL));
  }
  while ( a1 );
}
