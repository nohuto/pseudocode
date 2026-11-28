/*
 * XREFs of TcpCreateListenerWorkQueueRoutine @ 0x140063E60
 * Callers:
 *     TcpCreateListener @ 0x14011C938 (TcpCreateListener.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x140022FC0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     InetReferenceLocalAddressAf @ 0x14004EA6C (InetReferenceLocalAddressAf.c)
 *     InetGetCompartmentContext @ 0x140060800 (InetGetCompartmentContext.c)
 *     TcpCreateListenerInspectComplete @ 0x1400641E0 (TcpCreateListenerInspectComplete.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400859F8 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetInspectCreateEndpoint @ 0x140086DB0 (InetInspectCreateEndpoint.c)
 *     _InetReferenceCompartmentAf @ 0x1400886AC (_InetReferenceCompartmentAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x140089060 (_InetFindAndReferenceCompartmentAf.c)
 *     InetDereferenceLocalAddressAf @ 0x14008F2B0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     InetAcquirePortFromReservation @ 0x1400BACB8 (InetAcquirePortFromReservation.c)
 *     InetAcquirePort @ 0x1400BCEB4 (InetAcquirePort.c)
 *     InetReplacePortEndpoint @ 0x1400E20E8 (InetReplacePortEndpoint.c)
 *     TcpRecentFailureTrace @ 0x1400EB040 (TcpRecentFailureTrace.c)
 *     InetInspectListen @ 0x140112ED4 (InetInspectListen.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1401142F0 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     InetTraceFailDataCore @ 0x14012372C (InetTraceFailDataCore.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

_QWORD *__fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD *v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  PEPROCESS *v8; // rdi
  int **v9; // r11
  _QWORD *v10; // r13
  PEPROCESS *v11; // r12
  _QWORD *v12; // r8
  __int64 *v13; // r10
  __int64 *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // edx
  unsigned int v24; // eax
  __int64 v25; // r12
  __int64 v26; // rax
  _QWORD *CompartmentContext; // rax
  int v28; // edx
  __int64 v29; // rax
  int Endpoint; // r14d
  void *v31; // rcx
  __int64 v32; // r9
  __int64 v33; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  KIRQL v35; // bl
  ADDRESS_FAMILY v36; // cx
  char v37; // di
  __int64 v38; // rax
  unsigned __int8 ProcessId; // al
  PEPROCESS v40; // rcx
  char v41; // bl
  char ProcessStartKey; // al
  KIRQL v43; // bl
  unsigned __int8 v44; // al
  PEPROCESS v45; // rcx
  char v46; // bl
  int *v47; // r8
  __int64 v48; // rdx
  unsigned __int8 v49; // al
  __int64 v50; // rdx
  char v51; // di
  PEPROCESS v52; // rcx
  __int16 v53; // bx
  UCHAR v54; // al
  char v55; // dl
  __int64 v56; // rcx
  UCHAR v57; // al
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // rbx
  __int64 v61; // rax
  __int16 v62; // dx
  __int64 v63; // rdx
  int v64; // eax
  char v65; // dl
  int v66; // eax
  int v67; // edx
  __int64 v68; // rax
  __int16 v69; // cx
  struct _ERESOURCE *v70; // rcx
  __int64 v71; // rax
  int v72; // eax
  UCHAR v73; // al
  unsigned int v74; // edx
  __int64 v75; // rdx
  int v76; // edi
  __int64 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // r12
  char a; // [rsp+28h] [rbp-59h]
  char aa; // [rsp+28h] [rbp-59h]
  __int16 v82[4]; // [rsp+38h] [rbp-49h]
  char v83; // [rsp+58h] [rbp-29h]
  char v84; // [rsp+68h] [rbp-19h] BYREF
  __int16 v85; // [rsp+6Ch] [rbp-15h] BYREF
  __int64 v86; // [rsp+70h] [rbp-11h] BYREF
  __int64 v87; // [rsp+78h] [rbp-9h] BYREF
  __int64 v88; // [rsp+80h] [rbp-1h]
  _QWORD *v89; // [rsp+88h] [rbp+7h]
  __int128 v90; // [rsp+90h] [rbp+Fh] BYREF
  __int128 v91; // [rsp+A0h] [rbp+1Fh] BYREF

  result = a1;
  do
  {
    v2 = result;
    v3 = *(result - 11);
    v4 = (__int64)(result - 19);
    v89 = (_QWORD *)*result;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v5 = v2[3];
    if ( v5 )
    {
      v6 = *(v2 - 13);
      *(v2 - 7) = *(_QWORD *)(v5 + 88);
      *(_QWORD *)&v91 = v2 - 13;
      InetReferenceCompartmentAf(v6);
      v7 = v2[3];
      v8 = (PEPROCESS *)(v2 - 12);
      v9 = (int **)(v2 - 7);
      v87 = (__int64)(v2 - 13);
      v10 = v2 - 13;
      v86 = (__int64)(v2 - 7);
      v11 = (PEPROCESS *)(v2 - 12);
      v12 = v2 - 13;
      v13 = v2 - 12;
      v88 = *(_QWORD *)(v7 + 248);
      v14 = v2 + 5;
    }
    else
    {
      *(_QWORD *)&v90 = v2 + 5;
      v33 = v2[5];
      if ( v33 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v33);
        v11 = (PEPROCESS *)(v2 - 12);
      }
      else
      {
        v11 = (PEPROCESS *)(v2 - 12);
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(v2 - 12));
      }
      v10 = v2 - 13;
      v37 = ThreadObjectCompartmentId;
      v38 = InetFindAndReferenceCompartmentAf(*(v2 - 13), ThreadObjectCompartmentId);
      v9 = (int **)(v2 - 7);
      v86 = (__int64)v9;
      *v9 = (int *)v38;
      if ( v38 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( dword_140229424 )
        {
          v91 = 0LL;
          if ( (byte_1402338A4 & 0x40) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*v11);
            v40 = *v11;
            v41 = ProcessId;
            v91 = (unsigned __int64)v4;
            ProcessStartKey = PsGetProcessStartKey(v40);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT_V1,
              (unsigned int)&v91,
              v4,
              0,
              0LL,
              4,
              v41,
              v37,
              *(_WORD *)(*v10 + 24LL),
              ProcessStartKey);
            v9 = (int **)v86;
          }
        }
      }
      *(_QWORD *)&v91 = v2 - 13;
      v8 = v11;
      v87 = (__int64)(v2 - 13);
      v12 = v2 - 13;
      v88 = 0LL;
      v13 = (__int64 *)v11;
      if ( Endpoint < 0 )
        goto LABEL_21;
      v14 = (__int64 *)v90;
    }
    v15 = v2[3];
    v16 = v2 - 8;
    if ( v15 )
    {
      v17 = *(_QWORD *)(v15 + 80);
      *v16 = v17;
      v2[22] = *(_QWORD *)(v17 + 600);
      *(_QWORD *)(v17 + 600) = v2 + 16;
      *(_QWORD *)(v17 + 352) = v4;
      *(_QWORD *)(v2[3] + 80LL) = 0LL;
      *((_BYTE *)v2 + 168) = 1;
    }
    else
    {
      Endpoint = InetInspectCreateEndpoint(
                   v4,
                   0,
                   *(unsigned __int16 *)(*v12 + 24LL),
                   1,
                   6,
                   *v13,
                   *v14,
                   (__int64)(v2 + 16),
                   v4,
                   (__int64)(v2 - 8));
      if ( Endpoint < 0 )
      {
        v43 = KfRaiseIrql(2u);
        TcpRecentFailureTrace(0LL, 0LL, 0LL, 0LL, *v8, Endpoint, 0, 8);
        KeLowerIrql(v43);
        if ( dword_140229424 )
        {
          v90 = 0LL;
          if ( (byte_1402338A4 & 0x40) != 0 )
          {
            v44 = (unsigned __int8)PsGetProcessId(*v8);
            v45 = *v8;
            v46 = v44;
            v90 = (unsigned __int64)v4;
            v83 = PsGetProcessStartKey(v45);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1_V1,
              (unsigned int)&v90,
              v4,
              0,
              0LL,
              Endpoint,
              v46,
              0,
              *(_WORD *)(*(_QWORD *)v87 + 24LL),
              v83);
          }
        }
        goto LABEL_21;
      }
      v9 = (int **)v86;
    }
    v18 = v2[3];
    if ( v18 && (*(_DWORD *)(v18 + 16) & 1) != 0 )
    {
      v19 = (_QWORD *)v87;
      *((_WORD *)v2 - 16) = *(_WORD *)(v18 + 112);
      v20 = *(_QWORD *)(v18 + 104);
      *(v2 - 5) = v20;
      if ( v20 != *v19 )
        CarAcquireCacheAwareReference(*(_QWORD *)(v20 + 16), 1);
      v21 = *(_QWORD *)(v2[3] + 96LL);
      *(v2 - 6) = v21;
      if ( v21 )
        InetReferenceLocalAddressAf(*(v2 - 5), v21);
      v22 = v2[3];
      v23 = *((_DWORD *)v2 - 30) ^ (*(_DWORD *)(v22 + 16) ^ *((_DWORD *)v2 - 30)) & 8;
      *((_DWORD *)v2 - 30) = v23;
      *((_WORD *)v2 - 15) = *(_WORD *)(v22 + 114);
      v24 = v23 ^ ((unsigned __int8)v23 ^ (unsigned __int8)(8 * *(_DWORD *)(v22 + 16))) & 0x20;
LABEL_15:
      v25 = v88;
      *((_DWORD *)v2 - 30) = v24;
      v26 = v2[3];
      if ( v26 && (*(_DWORD *)(v26 + 16) & 1) != 0 )
      {
        CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, *(_DWORD *)*(v2 - 7));
        InetReplacePortEndpoint(*CompartmentContext, *((unsigned __int16 *)v2 - 15), v2[3] + 120, (_DWORD)v2 - 24, 2);
        if ( dword_140229424 )
        {
          v90 = 0LL;
          if ( (byte_1402338A6 & 0x10) != 0 )
          {
            *(_QWORD *)v82 = v2[3];
            a = __ROR2__(*((_WORD *)v2 - 15), 8);
            v90 = (unsigned __int64)v4;
            McTemplateK0phqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_REPLACE_PORT,
              (unsigned int)&v90,
              v4,
              a,
              0,
              v82[0]);
          }
        }
        v29 = v2[3];
        Endpoint = 0;
        *((_BYTE *)v2 + 33) = 1;
        *(_DWORD *)(v29 + 16) &= ~1u;
        *((_DWORD *)v2 - 30) |= 1u;
      }
      else
      {
        v70 = *(struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, *(_DWORD *)*(v2 - 7));
        v71 = *(v2 - 6);
        if ( v25 )
          v72 = InetAcquirePortFromReservation(
                  v70,
                  v2[5],
                  (__int64)v2 - 30,
                  *((_WORD *)v2 - 16),
                  v71,
                  (__int64)(v2 - 3),
                  2);
        else
          v72 = InetAcquirePort((int)v70, v2[5], (__int64)v2 - 30, *((_WORD *)v2 - 16), v71, (__int64)(v2 - 3), 2, 0);
        Endpoint = v72;
        if ( v72 < 0 )
        {
          if ( qword_1402334A0 )
            InetTraceFailDataCore(&TcpInetTransport, 1553LL, (unsigned int)v72);
          if ( dword_140229424 )
          {
            v90 = 0LL;
            if ( (byte_1402338A4 & 0x40) != 0 )
            {
              v56 = *(v2 - 13);
              v90 = (unsigned __int64)v4;
              v57 = SOCKADDR_SIZE(*(_WORD *)(v56 + 24));
              McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_LISTENER_BIND_FAILED_PORT_V1,
                (unsigned int)&v90,
                v4,
                v57,
                v58,
                Endpoint,
                0,
                0,
                0,
                0);
            }
          }
        }
        else
        {
          if ( dword_140229424 )
          {
            v90 = 0LL;
            if ( (byte_1402338A6 & 0x10) != 0 )
            {
              aa = __ROR2__(*((_WORD *)v2 - 15), 8);
              v90 = (unsigned __int64)v4;
              McTemplateK0phqp_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_ACQUIRE_PORT,
                (unsigned int)&v90,
                v4,
                aa,
                0,
                0);
            }
          }
          *((_DWORD *)v2 - 30) |= 1u;
        }
      }
      goto LABEL_21;
    }
    v47 = *v9;
    v48 = *(_QWORD *)v91;
    v85 = 0;
    v84 = 0;
    v86 = 0LL;
    v87 = 0LL;
    Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                 (__int64)&TcpInetTransport,
                 v48,
                 v47,
                 (*((_BYTE *)v2 + 122) & 2) != 0,
                 (SOCKADDR_IN6 *)v2[7],
                 &v85,
                 &v84,
                 &v87,
                 &v86);
    if ( Endpoint >= 0 )
    {
      v59 = v86;
      if ( !v86 || (unsigned int)(*(_DWORD *)(v86 + 24) - 3) > 1 )
      {
        v61 = *v10;
        v62 = v85;
        *((_WORD *)v2 - 16) = v85;
        if ( v62 != *(_WORD *)(v61 + 24) )
        {
          if ( v62 )
          {
            v63 = *v16;
            v64 = *(_DWORD *)(*v16 + 40LL);
            if ( v64 == 6 || v64 == 17 )
            {
              v59 = v86;
              if ( (*(_DWORD *)(v63 + 48) & 0x10) == 0 )
                *(_WORD *)(v63 + 60) = v85;
            }
          }
        }
        v65 = v84;
        *(v2 - 5) = v87;
        v66 = *((_DWORD *)v2 - 30);
        *(v2 - 6) = v59;
        v67 = v66 ^ ((unsigned __int8)v66 ^ (unsigned __int8)(8 * v65)) & 8;
        v68 = v2[7];
        *((_DWORD *)v2 - 30) = v67;
        v69 = *(_WORD *)(v68 + 2);
        *((_WORD *)v2 - 15) = v69;
        v24 = v67 & 0xFFFFFFDF | (v69 != 0 ? 0x20 : 0);
        goto LABEL_15;
      }
      v60 = v87;
      InetDereferenceLocalAddressAf(v87, v86);
      if ( v60 != *v10 )
        InetDereferenceAf(v60);
      Endpoint = -1073741305;
    }
    else if ( dword_140229424 )
    {
      v90 = 0LL;
      if ( (byte_1402338A4 & 0x40) != 0 )
      {
        v49 = (unsigned __int8)PsGetProcessId(*v11);
        v50 = *v10;
        v51 = v49;
        v52 = *v11;
        v90 = (unsigned __int64)v4;
        v53 = *(_WORD *)(v50 + 24);
        PsGetProcessStartKey(v52);
        v54 = SOCKADDR_SIZE(v53);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LISTENER_BIND_FAILED_RESOLUTION_V1,
          (unsigned int)&v90,
          v4,
          v54,
          (__int64)(v2 + 7),
          Endpoint,
          v51,
          0,
          v53,
          v55);
      }
    }
LABEL_21:
    v31 = (void *)v2[5];
    if ( v31 )
      ObfDereferenceObject(v31);
    if ( Endpoint >= 0
      && (v32 = *(v2 - 8)) != 0
      && (Endpoint = InetInspectListen(v4, v28, v4, v32, *(v2 - 6), *((_WORD *)v2 - 15)), Endpoint < 0) )
    {
      v35 = KfRaiseIrql(2u);
      if ( (*(_DWORD *)(v2 - 15) & 8) != 0 )
        v36 = 23;
      else
        v36 = *(_WORD *)(*(v2 - 13) + 24LL);
      v73 = SOCKADDR_SIZE(v36);
      v75 = v74 >> 3;
      LOBYTE(v75) = v75 & 1;
      v76 = v73;
      v77 = InetFormatLocalSockAddrAtDispatchLevel(*(v2 - 13), v75, *(v2 - 6), *((unsigned __int16 *)v2 - 15));
      v78 = *(v2 - 12);
      v79 = v77;
      LOBYTE(v78) = v76;
      TcpRecentFailureTrace(v78, v77, 0LL, 0LL, *(v2 - 12), Endpoint, 0, 3);
      if ( dword_140229424 )
      {
        v90 = 0LL;
        if ( (byte_1402338A4 & 0x40) != 0 )
        {
          v90 = (unsigned __int64)v4;
          McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2_V1,
            (unsigned int)&v90,
            v4,
            v76,
            v79,
            Endpoint,
            0,
            0,
            0,
            0);
        }
      }
      KeLowerIrql(v35);
    }
    else if ( Endpoint == 259 )
    {
      goto LABEL_28;
    }
    TcpCreateListenerInspectComplete(v4, (unsigned int)Endpoint);
LABEL_28:
    result = v89;
  }
  while ( v89 );
  return result;
}
