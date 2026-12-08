/*
 * XREFs of TcpCreateListenerWorkQueueRoutine
 * Callers:
 *     TcpCreateListener
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     _InetFindAndReferenceCompartmentAf
 *     _InetReferenceCompartmentAf
 *     CarAcquireCacheAwareReference
 *     InetAcquirePort
 *     InetAcquirePortFromReservation
 *     InetDereferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetInspectCreateEndpoint
 *     InetInspectListen
 *     InetReferenceLocalAddressAf
 *     InetReplacePortEndpoint
 *     InetResolveSockAddrToLocalAddressAndAf
 *     InetTraceFailDataCore
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCreateListenerInspectComplete
 *     TcpRecentFailureTrace
 */

_QWORD *__fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD *v2; // rsi
  __int64 v3; // rcx
  _QWORD *v4; // r15
  __int64 v5; // rdx
  __int64 *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  _KPROCESS **v9; // rdi
  int **v10; // r11
  _QWORD *v11; // r13
  PEPROCESS *v12; // r12
  _QWORD *v13; // r8
  _KPROCESS **v14; // r10
  struct _KTHREAD **v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // edx
  unsigned int v25; // eax
  __int64 v26; // r12
  __int64 v27; // rax
  __int64 *CompartmentContext; // rax
  __int64 v29; // rdx
  __int64 v30; // rax
  int Endpoint; // r14d
  void *v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rcx
  int ThreadObjectCompartmentId; // eax
  KIRQL v36; // bl
  ADDRESS_FAMILY v37; // cx
  int v38; // edi
  __int64 v39; // rax
  unsigned int ProcessId; // eax
  _KPROCESS *v41; // rcx
  unsigned int v42; // ebx
  ULONGLONG ProcessStartKey; // rax
  KIRQL v44; // bl
  unsigned int v45; // eax
  _KPROCESS *v46; // rcx
  unsigned int v47; // ebx
  int *v48; // r8
  __int64 v49; // rdx
  unsigned int v50; // eax
  __int64 v51; // rdx
  unsigned int v52; // edi
  _KPROCESS *v53; // rcx
  int v54; // ebx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // rbx
  __int64 v60; // rax
  __int16 v61; // dx
  __int64 v62; // rdx
  int v63; // eax
  char v64; // dl
  int v65; // eax
  int v66; // edx
  __int64 v67; // rax
  __int16 v68; // cx
  int v69; // edx
  int v70; // ebx
  _ERESOURCE **v71; // rax
  _KPROCESS *v72; // r9
  _ERESOURCE *v73; // rcx
  __int64 v74; // rax
  int v75; // eax
  char v76; // dl
  int v77; // edi
  IN_ADDR *v78; // r12
  SOCKADDR_IN6 *a; // [rsp+28h] [rbp-59h]
  __int64 v80; // [rsp+30h] [rbp-51h]
  __int16 v81[4]; // [rsp+38h] [rbp-49h]
  __int16 v82[4]; // [rsp+38h] [rbp-49h]
  __int64 v83; // [rsp+40h] [rbp-41h]
  __int64 v84; // [rsp+48h] [rbp-39h]
  char v85[8]; // [rsp+50h] [rbp-31h]
  char v86[8]; // [rsp+58h] [rbp-29h]
  char v87; // [rsp+68h] [rbp-19h] BYREF
  __int16 v88; // [rsp+6Ch] [rbp-15h] BYREF
  __int64 v89; // [rsp+70h] [rbp-11h] BYREF
  __int64 v90; // [rsp+78h] [rbp-9h] BYREF
  __int64 v91; // [rsp+80h] [rbp-1h]
  _QWORD *v92; // [rsp+88h] [rbp+7h]
  unsigned __int128 v93; // [rsp+90h] [rbp+Fh] BYREF
  unsigned __int128 v94; // [rsp+A0h] [rbp+1Fh] BYREF

  result = a1;
  do
  {
    v2 = result;
    v3 = *(result - 11);
    v4 = result - 19;
    v92 = (_QWORD *)*result;
    if ( v3 )
    {
      ObReferenceSecurityDescriptor(v3, 1LL);
    }
    v5 = v2[3];
    if ( v5 )
    {
      v6 = *(__int64 **)(v5 + 88);
      v7 = *(v2 - 13);
      *(v2 - 7) = v6;
      *(_QWORD *)&v94 = v2 - 13;
      InetReferenceCompartmentAf(v7, v6);
      v8 = v2[3];
      v9 = (_KPROCESS **)(v2 - 12);
      v10 = (int **)(v2 - 7);
      v90 = (__int64)(v2 - 13);
      v11 = v2 - 13;
      v89 = (__int64)(v2 - 7);
      v12 = (PEPROCESS *)(v2 - 12);
      v13 = v2 - 13;
      v14 = (_KPROCESS **)(v2 - 12);
      v91 = *(_QWORD *)(v8 + 248);
      v15 = (struct _KTHREAD **)(v2 + 5);
    }
    else
    {
      *(_QWORD *)&v93 = v2 + 5;
      v34 = v2[5];
      if ( v34 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v34);
        v12 = (PEPROCESS *)(v2 - 12);
      }
      else
      {
        v12 = (PEPROCESS *)(v2 - 12);
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(v2 - 12));
      }
      v11 = v2 - 13;
      v38 = ThreadObjectCompartmentId;
      v39 = InetFindAndReferenceCompartmentAf(*(v2 - 13), ThreadObjectCompartmentId);
      v10 = (int **)(v2 - 7);
      v89 = (__int64)v10;
      *v10 = (int *)v39;
      if ( v39 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( dword_140229424 )
        {
          v94 = 0LL;
          if ( (unk_1402338A4 & 0x40) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*v12);
            v41 = *v12;
            v42 = ProcessId;
            v94 = (unsigned __int64)v4;
            ProcessStartKey = PsGetProcessStartKey(v41);
            *(_DWORD *)v85 = *(unsigned __int16 *)(*v11 + 24LL);
            LODWORD(v84) = v38;
            LODWORD(v83) = v42;
            *(_DWORD *)v81 = -1073741564;
            LODWORD(a) = 0;
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT_V1,
              (const GUID *)&v94,
              v4,
              a,
              0LL,
              *(_QWORD *)v81,
              v83,
              v84,
              *(_QWORD *)v85,
              ProcessStartKey);
            v10 = (int **)v89;
          }
        }
      }
      *(_QWORD *)&v94 = v2 - 13;
      v9 = v12;
      v90 = (__int64)(v2 - 13);
      v13 = v2 - 13;
      v91 = 0LL;
      v14 = v12;
      if ( Endpoint < 0 )
      {
        goto LABEL_21;
      }
      v15 = (struct _KTHREAD **)v93;
    }
    v16 = v2[3];
    v17 = v2 - 8;
    if ( v16 )
    {
      v18 = *(_QWORD *)(v16 + 80);
      *v17 = v18;
      v2[22] = *(_QWORD *)(v18 + 600);
      *(_QWORD *)(v18 + 600) = v2 + 16;
      *(_QWORD *)(v18 + 352) = v4;
      *(_QWORD *)(v2[3] + 80LL) = 0LL;
      *((_BYTE *)v2 + 168) = 1;
    }
    else
    {
      Endpoint = InetInspectCreateEndpoint(
                   (unsigned __int64)v4,
                   0LL,
                   *(_WORD *)(*v13 + 24LL),
                   1,
                   6,
                   *v14,
                   *v15,
                   (KSPIN_LOCK)(v2 + 16),
                   (KSPIN_LOCK)v4,
                   (PKSPIN_LOCK *)v2 - 8);
      if ( Endpoint < 0 )
      {
        v44 = KfRaiseIrql(2u);
        TcpRecentFailureTrace(0, 0LL, 0, 0LL, *v9, Endpoint, 0, 8u);
        KeLowerIrql(v44);
        if ( dword_140229424 )
        {
          v93 = 0LL;
          if ( (unk_1402338A4 & 0x40) != 0 )
          {
            v45 = (unsigned int)PsGetProcessId(*v9);
            v46 = *v9;
            v47 = v45;
            v93 = (unsigned __int64)v4;
            *(_QWORD *)v86 = PsGetProcessStartKey(v46);
            *(_DWORD *)v85 = *(unsigned __int16 *)(*(_QWORD *)v90 + 24LL);
            LODWORD(v84) = 0;
            LODWORD(v83) = v47;
            *(_DWORD *)v81 = Endpoint;
            LODWORD(a) = 0;
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1_V1,
              (const GUID *)&v93,
              v4,
              a,
              0LL,
              *(_QWORD *)v81,
              v83,
              v84,
              *(_QWORD *)v85,
              *(_QWORD *)v86);
          }
        }
        goto LABEL_21;
      }
      v10 = (int **)v89;
    }
    v19 = v2[3];
    if ( v19 && (*(_DWORD *)(v19 + 16) & 1) != 0 )
    {
      v20 = (_QWORD *)v90;
      *((_WORD *)v2 - 16) = *(_WORD *)(v19 + 112);
      v21 = *(_QWORD *)(v19 + 104);
      *(v2 - 5) = v21;
      if ( v21 != *v20 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v21 + 16), 1);
      }
      v22 = *(_QWORD *)(v2[3] + 96LL);
      *(v2 - 6) = v22;
      if ( v22 )
      {
        InetReferenceLocalAddressAf(*(v2 - 5), v22);
      }
      v23 = v2[3];
      v24 = *((_DWORD *)v2 - 30) ^ (*(_DWORD *)(v23 + 16) ^ *((_DWORD *)v2 - 30)) & 8;
      *((_DWORD *)v2 - 30) = v24;
      *((_WORD *)v2 - 15) = *(_WORD *)(v23 + 114);
      v25 = v24 ^ ((unsigned __int8)v24 ^ (unsigned __int8)(8 * *(_DWORD *)(v23 + 16))) & 0x20;
LABEL_15:
      v26 = v91;
      *((_DWORD *)v2 - 30) = v25;
      v27 = v2[3];
      if ( v27 && (*(_DWORD *)(v27 + 16) & 1) != 0 )
      {
        CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, *(_DWORD *)*(v2 - 7));
        InetReplacePortEndpoint(*CompartmentContext, *((_WORD *)v2 - 15), v2[3] + 120LL, (__int64)(v2 - 3), 2u);
        if ( dword_140229424 )
        {
          v93 = 0LL;
          if ( (unk_1402338A6 & 0x10) != 0 )
          {
            *(_QWORD *)v82 = v2[3];
            LODWORD(v80) = 0;
            LOWORD(a) = __ROR2__(*((_WORD *)v2 - 15), 8);
            v93 = (unsigned __int64)v4;
            McTemplateK0phqp_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_REPLACE_PORT,
              (const GUID *)&v93,
              v4,
              a,
              v80,
              *(_QWORD *)v82);
          }
        }
        v30 = v2[3];
        Endpoint = 0;
        *((_BYTE *)v2 + 33) = 1;
        *(_DWORD *)(v30 + 16) &= ~1u;
        *((_DWORD *)v2 - 30) |= 1u;
      }
      else
      {
        v69 = (*((unsigned __int8 *)v2 + 122) >> 5) & 2 | 4;
        if ( (*((_BYTE *)v2 + 123) & 0x40) == 0 )
        {
          v69 = (*((unsigned __int8 *)v2 + 122) >> 5) & 2;
        }
        v70 = v69 | 0x20;
        if ( *((char *)v2 + 122) >= 0 )
        {
          v70 = v69;
        }
        v71 = (_ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, *(_DWORD *)*(v2 - 7));
        v72 = (_KPROCESS *)*(v2 - 12);
        v73 = *v71;
        v74 = *(v2 - 6);
        if ( v26 )
        {
          v75 = InetAcquirePortFromReservation(
                  v73,
                  v26,
                  v70,
                  v72,
                  v2[5],
                  (_WORD *)v2 - 15,
                  *((_WORD *)v2 - 16),
                  v74,
                  (__int64)(v2 - 3),
                  2);
        }
        else
        {
          v75 = InetAcquirePort(
                  (__int64)v73,
                  v70,
                  *(v2 - 8),
                  v72,
                  v2[5],
                  (_WORD *)v2 - 15,
                  *((_WORD *)v2 - 16),
                  v74,
                  (__int64)(v2 - 3),
                  2,
                  0);
        }
        Endpoint = v75;
        if ( v75 < 0 )
        {
          if ( qword_1402334A0 )
          {
            InetTraceFailDataCore((__int64)&TcpInetTransport, 0x611u, v75);
          }
          if ( dword_140229424 )
          {
            v93 = 0LL;
            if ( (unk_1402338A4 & 0x40) != 0 )
            {
              v56 = *(v2 - 13);
              v93 = (unsigned __int64)v4;
              *(_DWORD *)v85 = 0;
              LODWORD(v84) = 0;
              LODWORD(v83) = 0;
              *(_DWORD *)v81 = Endpoint;
              LODWORD(a) = SOCKADDR_SIZE(*(_WORD *)(v56 + 24));
              McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_LISTENER_BIND_FAILED_PORT_V1,
                (const GUID *)&v93,
                v4,
                a,
                v57,
                *(_QWORD *)v81,
                v83,
                v84,
                *(_QWORD *)v85,
                0LL);
            }
          }
        }
        else
        {
          if ( dword_140229424 )
          {
            v93 = 0LL;
            if ( (unk_1402338A6 & 0x10) != 0 )
            {
              LODWORD(v80) = 0;
              LOWORD(a) = __ROR2__(*((_WORD *)v2 - 15), 8);
              v93 = (unsigned __int64)v4;
              McTemplateK0phqp_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_ACQUIRE_PORT,
                (const GUID *)&v93,
                v4,
                a,
                v80,
                0LL);
            }
          }
          *((_DWORD *)v2 - 30) |= 1u;
        }
      }
      goto LABEL_21;
    }
    v48 = *v10;
    v49 = *(_QWORD *)v94;
    v88 = 0;
    v87 = 0;
    v89 = 0LL;
    v90 = 0LL;
    Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                 (__int64)&TcpInetTransport,
                 v49,
                 v48,
                 (*((_BYTE *)v2 + 122) & 2) != 0,
                 (SOCKADDR_IN6 *)v2[7],
                 &v88,
                 &v87,
                 &v90,
                 &v89);
    if ( Endpoint >= 0 )
    {
      v58 = v89;
      if ( !v89 || (unsigned int)(*(_DWORD *)(v89 + 24) - 3) > 1 )
      {
        v60 = *v11;
        v61 = v88;
        *((_WORD *)v2 - 16) = v88;
        if ( v61 != *(_WORD *)(v60 + 24) )
        {
          if ( v61 )
          {
            v62 = *v17;
            v63 = *(_DWORD *)(*v17 + 40LL);
            if ( v63 == 6 || v63 == 17 )
            {
              v58 = v89;
              if ( (*(_DWORD *)(v62 + 48) & 0x10) == 0 )
              {
                *(_WORD *)(v62 + 60) = v88;
              }
            }
          }
        }
        v64 = v87;
        *(v2 - 5) = v90;
        v65 = *((_DWORD *)v2 - 30);
        *(v2 - 6) = v58;
        v66 = v65 ^ ((unsigned __int8)v65 ^ (unsigned __int8)(8 * v64)) & 8;
        v67 = v2[7];
        *((_DWORD *)v2 - 30) = v66;
        v68 = *(_WORD *)(v67 + 2);
        *((_WORD *)v2 - 15) = v68;
        v25 = v66 & 0xFFFFFFDF | (v68 != 0 ? 0x20 : 0);
        goto LABEL_15;
      }
      v59 = v90;
      InetDereferenceLocalAddressAf(v90, v89);
      if ( v59 != *v11 )
      {
        InetDereferenceAf(v59);
      }
      Endpoint = -1073741305;
    }
    else if ( dword_140229424 )
    {
      v93 = 0LL;
      if ( (unk_1402338A4 & 0x40) != 0 )
      {
        v50 = (unsigned int)PsGetProcessId(*v12);
        v51 = *v11;
        v52 = v50;
        v53 = *v12;
        v93 = (unsigned __int64)v4;
        v54 = *(unsigned __int16 *)(v51 + 24);
        PsGetProcessStartKey(v53);
        *(_DWORD *)v85 = v54;
        LODWORD(v84) = 0;
        LODWORD(v83) = v52;
        *(_DWORD *)v81 = Endpoint;
        LODWORD(a) = SOCKADDR_SIZE(v54);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LISTENER_BIND_FAILED_RESOLUTION_V1,
          (const GUID *)&v93,
          v4,
          a,
          v2 + 7,
          *(_QWORD *)v81,
          v83,
          v84,
          *(_QWORD *)v85,
          v55);
      }
    }
LABEL_21:
    v32 = (void *)v2[5];
    if ( v32 )
    {
      ObfDereferenceObject(v32);
    }
    if ( Endpoint >= 0
      && (v33 = *(v2 - 8)) != 0
      && (Endpoint = InetInspectListen((__int64)v4, v29, (__int64)v4, v33, *(v2 - 6), *((_WORD *)v2 - 15)), Endpoint < 0) )
    {
      v36 = KfRaiseIrql(2u);
      if ( (*(_DWORD *)(v2 - 15) & 8) != 0 )
      {
        v37 = 23;
      }
      else
      {
        v37 = *(_WORD *)(*(v2 - 13) + 24LL);
      }
      v77 = SOCKADDR_SIZE(v37);
      v78 = InetFormatLocalSockAddrAtDispatchLevel(*(v2 - 13), (v76 & 8) != 0, *(v2 - 6), *((_WORD *)v2 - 15));
      TcpRecentFailureTrace(v77, v78, 0, 0LL, (_KPROCESS *)*(v2 - 12), Endpoint, 0, 3u);
      if ( dword_140229424 )
      {
        v93 = 0LL;
        if ( (unk_1402338A4 & 0x40) != 0 )
        {
          *(_DWORD *)v85 = 0;
          LODWORD(v84) = 0;
          LODWORD(v83) = 0;
          *(_DWORD *)v81 = Endpoint;
          LODWORD(a) = v77;
          v93 = (unsigned __int64)v4;
          McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2_V1,
            (const GUID *)&v93,
            v4,
            a,
            v78,
            *(_QWORD *)v81,
            v83,
            v84,
            *(_QWORD *)v85,
            0LL);
        }
      }
      KeLowerIrql(v36);
    }
    else if ( Endpoint == 259 )
    {
      goto LABEL_28;
    }
    TcpCreateListenerInspectComplete((__int64)v4, Endpoint);
LABEL_28:
    result = v92;
  }
  while ( v92 );
  return result;
}
