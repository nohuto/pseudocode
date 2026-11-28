/*
 * XREFs of UdpBindEndpointRequestInspectComplete @ 0x140081600
 * Callers:
 *     UdpBindEndpointWorkQueueRoutine @ 0x14007FF10 (UdpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     WfpAleAuthorizePort @ 0x14004CD74 (WfpAleAuthorizePort.c)
 *     QimInspectBindEndpoint @ 0x14004CF00 (QimInspectBindEndpoint.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x14004F7E4 (InetFindAndReferenceLocalAddressAf.c)
 *     IpNlpReferenceLocalAddress @ 0x14004F870 (IpNlpReferenceLocalAddress.c)
 *     InetGetCompartmentContext @ 0x140060800 (InetGetCompartmentContext.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x140065454 (IN6ADDR_ISUNSPECIFIED.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     IN6ADDR_SETV4MAPPED @ 0x14007DA80 (IN6ADDR_SETV4MAPPED.c)
 *     InetAcquireWildcardPortUnderLock @ 0x140082050 (InetAcquireWildcardPortUnderLock.c)
 *     UdpBindEndpointInspectComplete @ 0x140082AE0 (UdpBindEndpointInspectComplete.c)
 *     UdpCheckAndPlumbWakePattern @ 0x140083B60 (UdpCheckAndPlumbWakePattern.c)
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     RtlAcquireScalableReadLock @ 0x140096410 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1400964C0 (RtlReleaseScalableReadLock.c)
 *     InetAcquirePortFromReservation @ 0x1400BACB8 (InetAcquirePortFromReservation.c)
 *     InetGetCompartmentUnderLock @ 0x1400BC948 (InetGetCompartmentUnderLock.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1400BE220 (InetAcquireSpecificPortUnderLock.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1401172D8 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     InetTraceFailDataCore @ 0x14012372C (InetTraceFailDataCore.c)
 *     TraceVailGuestPortFailure @ 0x140135038 (TraceVailGuestPortFailure.c)
 *     UdpOffloadDisableUroForIpsec @ 0x140156C54 (UdpOffloadDisableUroForIpsec.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UdpBindEndpointRequestInspectComplete(_QWORD *P, int a2, char a3, char *a4, __int64 a5)
{
  unsigned __int64 v5; // rbx
  __int64 result; // rax
  unsigned __int8 v7; // r14
  __int128 *v8; // rsi
  int v9; // edi
  char *v11; // rcx
  bool v12; // zf
  __int64 v13; // r13
  int *v14; // rdi
  int v15; // eax
  __int16 v16; // r8
  ADDRESS_FAMILY v17; // cx
  bool v18; // dl
  char v19; // al
  __int64 v20; // rcx
  int v21; // edi
  __int64 v22; // rax
  int v23; // eax
  __int16 v24; // cx
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rdx
  unsigned int v28; // ecx
  __int16 v29; // ax
  __int64 v30; // rdx
  unsigned int v31; // r8d
  int v32; // edx
  int v33; // ecx
  int v34; // edx
  int v35; // ecx
  int v36; // r14d
  __int64 v37; // rdi
  unsigned int *v38; // rdx
  unsigned int v39; // esi
  PKSPIN_LOCK v40; // rdi
  __int64 CompartmentUnderLock; // rsi
  __int64 v42; // rdi
  _WORD *v43; // r14
  __int16 v44; // r13
  __int64 v45; // rsi
  int v46; // r13d
  int v47; // edi
  KIRQL v48; // al
  __int64 v49; // r12
  __int16 v50; // si
  __int16 v51; // di
  __int64 v52; // r14
  char *v53; // r12
  BOOLEAN v54; // al
  __int64 v55; // rdx
  int v56; // eax
  __int64 v57; // r10
  int v58; // eax
  __int64 v59; // r9
  __int64 v60; // rax
  PERESOURCE *CompartmentContext; // rax
  ADDRESS_FAMILY v62; // cx
  UCHAR v63; // al
  KIRQL v64; // r14
  int v65; // eax
  __int64 v66; // rax
  __int64 (__fastcall *v67)(_QWORD *); // rax
  int v68; // eax
  __int64 v69; // rcx
  int v70; // edx
  __int64 v71; // rax
  ADDRESS_FAMILY v72; // si
  __int64 v73; // r9
  __int64 v74; // r8
  __int64 v75; // rcx
  UCHAR v76; // al
  __int64 v77; // rdx
  __int64 v78; // rax
  int v79; // r8d
  _BYTE *v80; // rdx
  int v81; // r8d
  ADDRESS_FAMILY v82; // si
  __int64 v83; // r9
  __int64 v84; // r8
  __int64 v85; // rcx
  UCHAR v86; // al
  __int64 v87; // rdx
  int v88; // [rsp+20h] [rbp-E0h]
  __int16 v89; // [rsp+28h] [rbp-D8h]
  __int16 v90[4]; // [rsp+28h] [rbp-D8h]
  __int16 v91; // [rsp+28h] [rbp-D8h]
  __int16 v92[4]; // [rsp+30h] [rbp-D0h]
  __int64 v93; // [rsp+38h] [rbp-C8h]
  __int64 v94; // [rsp+58h] [rbp-A8h] BYREF
  int v95; // [rsp+60h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  __int64 v97; // [rsp+80h] [rbp-80h]
  _QWORD v98[2]; // [rsp+88h] [rbp-78h] BYREF
  int v99; // [rsp+98h] [rbp-68h]
  _BYTE v100[12]; // [rsp+9Ch] [rbp-64h] BYREF
  int v101; // [rsp+A8h] [rbp-58h]
  int v102; // [rsp+ACh] [rbp-54h]
  __int64 *v103; // [rsp+B0h] [rbp-50h]
  __int128 v104; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v105[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v106[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v107; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v108; // [rsp+F8h] [rbp-8h]
  int v109; // [rsp+100h] [rbp+0h]

  v5 = P[1];
  result = 0LL;
  v7 = 0;
  v108 = 0LL;
  v109 = 0;
  v8 = (__int128 *)a4;
  v9 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v107 = 0LL;
  if ( a2 < 0 )
    goto LABEL_65;
  v11 = (char *)P + 52;
  if ( !a3 )
  {
    v12 = a4 == v11;
    goto LABEL_4;
  }
  v12 = a4 == v11;
  if ( a4 == v11 )
  {
LABEL_4:
    if ( !v12 )
      v8 = (__int128 *)v11;
    goto LABEL_6;
  }
  v12 = *(_WORD *)a4 == 2;
  *(_OWORD *)v11 = *(_OWORD *)a4;
  if ( !v12 )
  {
    *((_QWORD *)v11 + 2) = *((_QWORD *)a4 + 2);
    *((_DWORD *)v11 + 6) = *((_DWORD *)a4 + 6);
  }
LABEL_6:
  if ( (*((_BYTE *)P + 50) & 1) != 0 )
  {
    if ( *(_WORD *)v8 == 23 )
    {
      v79 = *((_DWORD *)v8 + 6);
      v80 = (char *)v8 + 8;
    }
    else
    {
      v79 = 0;
      v80 = (char *)v8 + 4;
    }
    IN6ADDR_SETV4MAPPED((__int64)&v107, v80, v79, *((_WORD *)v8 + 1));
    v8 = &v107;
  }
  v13 = *(_QWORD *)(v5 + 40);
  v14 = *(int **)(v5 + 80);
  v15 = *(_DWORD *)(v5 + 24) & 0x10;
  P[4] = 0LL;
  v16 = *(_WORD *)(v13 + 24);
  v17 = *(_WORD *)v8;
  if ( v16 == *(_WORD *)v8 )
  {
    v18 = v15 != 0;
  }
  else if ( v17 || (v18 = v15 != 0, v15) )
  {
    v21 = -1073741305;
LABEL_117:
    P[5] = 0LL;
    goto LABEL_106;
  }
  if ( v16 != 23 || v18 )
  {
    if ( v17 == 23 )
      v19 = IN6ADDR_ISUNSPECIFIED((const SOCKADDR_IN6 *)v8);
    else
      v19 = *((_DWORD *)v8 + 1) == 0;
    v20 = v13;
    goto LABEL_13;
  }
  v53 = (char *)v8 + 8;
  if ( !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v8 + 8)) )
  {
    v54 = IN6ADDR_ISUNSPECIFIED((const SOCKADDR_IN6 *)v8);
    v20 = v13;
    if ( v54 )
    {
      v19 = 1;
      *((_WORD *)P + 24) = 0;
      P[5] = v13;
      goto LABEL_14;
    }
    v19 = 0;
LABEL_13:
    *((_WORD *)P + 24) = v16;
    P[5] = v13;
    goto LABEL_14;
  }
  *((_WORD *)P + 24) = 2;
  v7 = 1;
  v71 = InetFindAndReferenceAf(&UdpInetTransport, 2LL);
  P[5] = v71;
  v20 = v71;
  if ( *(_WORD *)v8 != 23 )
    v53 = (char *)v8 + 4;
  v19 = *((_DWORD *)v53 + 3) == 0;
LABEL_14:
  if ( !v20 )
  {
LABEL_135:
    v21 = -1073741808;
    goto LABEL_117;
  }
  if ( !v14 && *((_WORD *)P + 24) )
  {
    if ( v20 != v13 )
      InetDereferenceAf(v20);
    goto LABEL_135;
  }
  if ( v19 )
  {
    P[4] = 0LL;
    goto LABEL_18;
  }
  v57 = P[5];
  if ( v57 != v13 )
  {
    v70 = *v14;
    if ( *(_WORD *)v8 == 23 )
    {
      LODWORD(v94) = *((_DWORD *)v8 + 5);
      v65 = *((_DWORD *)v8 + 6);
    }
    else
    {
      LODWORD(v94) = *((_DWORD *)v8 + 4);
      v65 = 0;
    }
    v98[0] = *(_QWORD *)(v57 + 40);
    v103 = &v94;
    v101 = v65;
    v66 = *(_QWORD *)(v57 + 48);
    v98[1] = 0LL;
    memset(v100, 0, sizeof(v100));
    v102 = 0;
    v99 = v70;
    v67 = *(__int64 (__fastcall **)(_QWORD *))(v66 + 144);
    if ( v67 == IpNlpReferenceLocalAddress )
      v68 = IpNlpReferenceLocalAddress(v98);
    else
      v68 = v67(v98);
    if ( v68 >= 0 )
    {
      v78 = *(_QWORD *)&v100[4];
      P[4] = *(_QWORD *)&v100[4];
      if ( v78 )
        goto LABEL_18;
    }
    else
    {
      P[4] = 0LL;
    }
LABEL_105:
    v21 = -1073741305;
LABEL_106:
    v69 = P[5];
    if ( v69 )
    {
      if ( v69 != v13 )
        InetDereferenceAf(v69);
      P[5] = 0LL;
    }
    if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v62 = *(_WORD *)v8;
      v105[1] = 0LL;
      v105[0] = v5;
      v63 = SOCKADDR_SIZE(v62);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_BIND_ENDPOINT_RESOLUTION_FAILURE,
        (unsigned int)v105,
        v63,
        (__int64)v8,
        v21,
        v5);
    }
    goto LABEL_24;
  }
  if ( *(_WORD *)v8 == 23 )
  {
    v58 = *((_DWORD *)v8 + 6);
    v59 = (__int64)v8 + 8;
  }
  else
  {
    v58 = 0;
    v59 = (__int64)v8 + 4;
  }
  v60 = InetFindAndReferenceLocalAddressAf(v57, (__int64)v14, 0, v59, v58);
  P[4] = v60;
  if ( !v60 )
    goto LABEL_105;
LABEL_18:
  v21 = 0;
  v22 = P[4];
  if ( v22 && (unsigned int)(*(_DWORD *)(v22 + 24) - 3) <= 1 )
    v21 = -1073741305;
LABEL_24:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
  while ( *(_DWORD *)(v5 + 8) )
    ;
  if ( v21 < 0 || (v23 = *(_DWORD *)(v5 + 24), (v23 & 1) != 0) || (v23 & 0x8000) != 0 && *((_WORD *)v8 + 1) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return UdpBindEndpointInspectComplete(P);
  }
  v24 = *((_WORD *)P + 24);
  v25 = *(_QWORD *)(v5 + 40);
  *(_WORD *)(v5 + 174) = v24;
  if ( v24 != *(_WORD *)(v25 + 24) )
  {
    if ( v24 )
    {
      v55 = *(_QWORD *)(v5 + 72);
      v56 = *(_DWORD *)(v55 + 40);
      if ( (v56 == 6 || v56 == 17) && (*(_DWORD *)(v55 + 48) & 0x10) == 0 )
        *(_WORD *)(v55 + 60) = v24;
    }
  }
  v26 = *(_DWORD *)(v5 + 24);
  *(_QWORD *)(v5 + 112) = P[5];
  v27 = P[4];
  v28 = (32 * v7) | v26 & 0xFFFFFFDF;
  *(_QWORD *)(v5 + 104) = v27;
  *(_DWORD *)(v5 + 24) = v28;
  v29 = *((_WORD *)v8 + 1);
  *(_WORD *)(v5 + 168) = v29;
  if ( v27 )
    v30 = *(_QWORD *)(v27 + 16);
  else
    v30 = 0LL;
  *(_QWORD *)(v5 + 176) = v30;
  v31 = v28 & 0xFFFFFFFD | (v29 != 0 ? 2 : 0);
  *(_DWORD *)(v5 + 24) = v31;
  v32 = (v31 >> 10) & 8 | 2;
  if ( (v28 & 0x100) == 0 )
    v32 = (v31 >> 10) & 8;
  v33 = v32 | 4;
  if ( (v31 & 0x400) == 0 )
    v33 = v32;
  v34 = v33 | 0x10;
  if ( (v31 & 0x4000) == 0 )
    v34 = v33;
  v35 = v34 | 0x20;
  if ( (v31 & 0x200) == 0 )
    v35 = v34;
  v36 = v35 | 0x40;
  if ( (v31 & 0x8000) == 0 )
    v36 = v35;
  v95 = v36;
  if ( a5 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v38 = *(unsigned int **)(v5 + 80);
    goto LABEL_89;
  }
  v37 = *(_QWORD *)(v5 + 272);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v38 = *(unsigned int **)(v5 + 80);
  if ( v37 )
  {
LABEL_89:
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, *v38);
    v47 = InetAcquirePortFromReservation(
            *CompartmentContext,
            *(_QWORD *)(v5 + 56),
            v5 + 168,
            *(_WORD *)(v5 + 174),
            *(_QWORD *)(v5 + 104),
            v5 + 120,
            1);
    goto LABEL_56;
  }
  v39 = *v38;
  v40 = UdpCompartmentSet;
  LODWORD(v94) = 0;
  if ( v39 == 1 )
  {
    CompartmentUnderLock = UdpCompartmentSet[41];
  }
  else
  {
    RtlAcquireScalableReadLock(UdpCompartmentSet);
    CompartmentUnderLock = InetGetCompartmentUnderLock(v40, v39, 0LL);
    RtlReleaseScalableReadLock(v40, (unsigned int)v94, 0LL);
  }
  v42 = *(_QWORD *)(v5 + 104);
  v43 = (_WORD *)(v5 + 168);
  v44 = *(_WORD *)(v5 + 174);
  v45 = **(_QWORD **)(CompartmentUnderLock + 32);
  v105[0] = *(_QWORD *)(v5 + 56);
  v94 = *(_QWORD *)(v5 + 48);
  v97 = *(_QWORD *)(v5 + 72);
  KeEnterCriticalRegion();
  if ( *(_WORD *)(v5 + 168) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)v45, 1u);
    v91 = v44;
    v46 = v94;
    v47 = InetAcquireSpecificPortUnderLock(v45, v5 + 168, v91, v42, v5 + 120, 1);
  }
  else
  {
    ExAcquireResourceSharedLite((PERESOURCE)v45, 1u);
    v89 = v44;
    v46 = v94;
    v47 = InetAcquireWildcardPortUnderLock(v45, v95, v97, v94, v5 + 168, v89, v42, v5 + 120, 1, 0);
    if ( v47 >= 0 )
      *(_DWORD *)(v5 + 136) |= 4u;
  }
  ExReleaseResourceLite((PERESOURCE)v45);
  KeLeaveCriticalRegion();
  if ( TcpipIsVailGuest )
  {
    if ( v47 < 0 )
    {
      v81 = (unsigned __int16)*v43;
      if ( (_WORD)v81 )
      {
        LOWORD(v81) = __ROR2__(v81, 8);
        TraceVailGuestPortFailure(v46, *(_DWORD *)(v45 + 104), v81, 1, v47, 0);
      }
    }
  }
  if ( *(_DWORD *)(v45 + 104) == 17 && *v43 == 0x9411 )
    UdpOffloadDisableUroForIpsec();
  v48 = KeAcquireSpinLockRaiseToDpc(&TcpipHealthTelemetrySpinLock);
  if ( v47 < 0 )
    ++*((_QWORD *)&xmmword_140233880 + 1);
  else
    *(_QWORD *)&xmmword_140233880 = xmmword_140233880 + 1;
  KeReleaseSpinLock(&TcpipHealthTelemetrySpinLock, v48);
LABEL_56:
  if ( v47 < 0 )
  {
    if ( qword_1402328C0 )
      InetTraceFailDataCore(&UdpInetTransport, 2065LL, (unsigned int)v47);
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
      return UdpBindEndpointInspectComplete(P);
    v64 = KfRaiseIrql(2u);
    if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      if ( (*(_DWORD *)(v5 + 24) & 0x20) != 0 )
        v72 = 23;
      else
        v72 = *(_WORD *)(*(_QWORD *)(v5 + 40) + 24LL);
      v73 = *(unsigned __int16 *)(v5 + 168);
      v74 = *(_QWORD *)(v5 + 104);
      v12 = (*(_DWORD *)(v5 + 24) & 0x20) == 0;
      v75 = *(_QWORD *)(v5 + 40);
      v104 = v5;
      InetFormatLocalSockAddrAtDispatchLevel(v75, !v12, v74, v73);
      v76 = SOCKADDR_SIZE(v72);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_BIND_ENDPOINT_PORT_FAILURE,
        (unsigned int)&v104,
        v76,
        v77,
        v47,
        v5);
    }
  }
  else
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
    while ( *(_DWORD *)(v5 + 8) )
      ;
    *(_DWORD *)(v5 + 24) |= 1u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = UdpCheckAndPlumbWakePattern(v5);
    v9 = result;
    if ( (int)result < 0 )
      goto LABEL_65;
    v49 = *(_QWORD *)(v5 + 72);
    if ( !v49 )
      goto LABEL_65;
    v50 = *(_WORD *)(v5 + 168);
    v51 = *(_WORD *)(v5 + 174);
    v52 = *(_QWORD *)(v5 + 104);
    QimInspectBindEndpoint(*(_QWORD *)(v5 + 72), v51, v50);
    result = WfpAleAuthorizePort(v49, v52, v50, v51, v88, (__int64)UdpBindEndpointInspectComplete, (__int64)P, 0LL);
    v9 = result;
    if ( dword_140229424 && (byte_1402338AC & 8) != 0 )
    {
      LODWORD(v93) = result;
      *(_DWORD *)v92 = (int)result >= 0;
      *(_DWORD *)v90 = 9;
      v104 = v5;
      result = McTemplateK0ppqqq_EtwWriteTransfer(
                 (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (__int64)&INET_INSPECT,
                 (__int64)&v104,
                 v5,
                 v49,
                 *(_QWORD *)v90,
                 *(_QWORD *)v92,
                 v93);
    }
    if ( v9 >= 0 )
    {
LABEL_65:
      if ( v9 == 259 )
        return result;
      return UdpBindEndpointInspectComplete(P);
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
      return UdpBindEndpointInspectComplete(P);
    v64 = KfRaiseIrql(2u);
    if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      if ( (*(_DWORD *)(v5 + 24) & 0x20) != 0 )
        v82 = 23;
      else
        v82 = *(_WORD *)(*(_QWORD *)(v5 + 40) + 24LL);
      v83 = *(unsigned __int16 *)(v5 + 168);
      v12 = (*(_DWORD *)(v5 + 24) & 0x20) == 0;
      v84 = *(_QWORD *)(v5 + 104);
      v85 = *(_QWORD *)(v5 + 40);
      v106[1] = 0LL;
      v106[0] = v5;
      InetFormatLocalSockAddrAtDispatchLevel(v85, !v12, v84, v83);
      v86 = SOCKADDR_SIZE(v82);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_BIND_ENDPOINT_INSPECTION_FAILURE,
        (unsigned int)v106,
        v86,
        v87,
        v9,
        v5);
    }
  }
  KeLowerIrql(v64);
  return UdpBindEndpointInspectComplete(P);
}
