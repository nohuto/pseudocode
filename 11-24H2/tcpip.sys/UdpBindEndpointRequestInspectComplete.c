/*
 * XREFs of UdpBindEndpointRequestInspectComplete
 * Callers:
 *     UdpBindEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     IN6_IS_ADDR_V4MAPPED
 *     IN6ADDR_ISUNSPECIFIED
 *     IN6ADDR_SETV4MAPPED
 *     InetAcquirePortFromReservation
 *     InetAcquireSpecificPortUnderLock
 *     InetAcquireWildcardPortUnderLock
 *     InetFindAndReferenceAf
 *     InetFindAndReferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetGetCompartmentUnderLock
 *     InetTraceFailDataCore
 *     IpNlpReferenceLocalAddress
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0qbr0qp_EtwWriteTransfer
 *     QimInspectBindEndpoint
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     SOCKADDR_SIZE
 *     TraceVailGuestPortFailure
 *     UdpBindEndpointInspectComplete
 *     UdpCheckAndPlumbWakePattern
 *     UdpOffloadDisableUroForIpsec
 *     WfpAleAuthorizePort
 */

void __fastcall UdpBindEndpointRequestInspectComplete(_QWORD *P, int a2, char a3, SOCKADDR_IN6_LH *a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned __int8 v6; // r14
  SOCKADDR_IN6_LH *p_a6; // rsi
  int v8; // edi
  SOCKADDR_IN6_LH *v10; // rcx
  bool v11; // zf
  __int64 v12; // r13
  int *v13; // rdi
  int v14; // eax
  __int16 v15; // r8
  ADDRESS_FAMILY sin6_family; // cx
  bool v17; // dl
  char v18; // al
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  __int16 v22; // cx
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // rdx
  unsigned int v26; // ecx
  USHORT sin6_port; // ax
  __int64 v28; // rdx
  __int64 v29; // rdi
  unsigned int v30; // r8d
  int v31; // edx
  int v32; // ecx
  int v33; // edx
  int v34; // ecx
  int v35; // r14d
  int *v36; // rdx
  int v37; // esi
  PKSPIN_LOCK v38; // rdi
  volatile signed __int32 *CompartmentUnderLock; // rsi
  __int64 v40; // rdi
  _WORD *v41; // r14
  __int16 v42; // r13
  __int64 v43; // rsi
  _KPROCESS *v44; // r13
  KIRQL v45; // al
  __int64 v46; // r12
  __int16 v47; // si
  __int16 v48; // di
  __int64 v49; // r14
  int v50; // eax
  _DWORD *Byte; // r12
  BOOLEAN v52; // al
  __int64 v53; // rdx
  int v54; // eax
  __int64 v55; // r10
  int v56; // eax
  __int64 p_sin6_flowinfo; // r9
  __int64 v58; // rax
  PERESOURCE *CompartmentContext; // rax
  ADDRESS_FAMILY v60; // cx
  UCHAR v61; // al
  KIRQL v62; // r14
  ULONG sin6_scope_id; // eax
  __int64 v64; // rax
  __int64 (__fastcall *v65)(__int64); // rax
  int v66; // eax
  __int64 v67; // rcx
  int v68; // edx
  __int64 v69; // rax
  ADDRESS_FAMILY v70; // si
  USHORT v71; // r9
  __int64 v72; // r8
  __int64 v73; // rcx
  UCHAR v74; // al
  __int64 v75; // rdx
  __int64 v76; // rax
  SCOPE_ID v77; // r8d
  const IN_ADDR *p_sin6_addr; // rdx
  ADDRESS_FAMILY v79; // si
  USHORT v80; // r9
  __int64 v81; // r8
  __int64 v82; // rcx
  UCHAR v83; // al
  __int64 v84; // rdx
  int v85; // [rsp+20h] [rbp-E0h]
  __int16 v86; // [rsp+28h] [rbp-D8h]
  __int16 v87[4]; // [rsp+28h] [rbp-D8h]
  __int16 v88; // [rsp+28h] [rbp-D8h]
  __int16 v89[4]; // [rsp+30h] [rbp-D0h]
  __int64 v90; // [rsp+38h] [rbp-C8h]
  KIRQL v91[8]; // [rsp+50h] [rbp-B0h] BYREF
  _KPROCESS *v92; // [rsp+58h] [rbp-A8h] BYREF
  int v93; // [rsp+60h] [rbp-A0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  __int64 v95; // [rsp+80h] [rbp-80h]
  _QWORD v96[2]; // [rsp+88h] [rbp-78h] BYREF
  int v97; // [rsp+98h] [rbp-68h]
  _BYTE v98[12]; // [rsp+9Ch] [rbp-64h] BYREF
  ULONG v99; // [rsp+A8h] [rbp-58h]
  int v100; // [rsp+ACh] [rbp-54h]
  _KPROCESS **v101; // [rsp+B0h] [rbp-50h]
  unsigned __int128 v102; // [rsp+B8h] [rbp-48h] BYREF
  GUID v103; // [rsp+C8h] [rbp-38h] BYREF
  GUID v104; // [rsp+D8h] [rbp-28h] BYREF
  SOCKADDR_IN6_LH a6; // [rsp+E8h] [rbp-18h] BYREF

  v5 = P[1];
  v6 = 0;
  p_a6 = a4;
  v8 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&a6, 0, sizeof(a6));
  if ( a2 < 0 )
  {
    goto LABEL_65;
  }
  v10 = (SOCKADDR_IN6_LH *)((char *)P + 52);
  if ( !a3 )
  {
    v11 = a4 == v10;
    goto LABEL_4;
  }
  v11 = a4 == v10;
  if ( a4 == v10 )
  {
LABEL_4:
    if ( !v11 )
    {
      p_a6 = v10;
    }
    goto LABEL_6;
  }
  v11 = a4->sin6_family == 2;
  *(_OWORD *)&v10->sin6_family = *(_OWORD *)&a4->sin6_family;
  if ( !v11 )
  {
    *(_QWORD *)&v10->sin6_addr.u.Word[4] = *(_QWORD *)&a4->sin6_addr.u.Word[4];
    v10->sin6_scope_id = a4->sin6_scope_id;
  }
LABEL_6:
  if ( (*((_BYTE *)P + 50) & 1) != 0 )
  {
    if ( p_a6->sin6_family == 23 )
    {
      v77.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)p_a6->sin6_scope_id;
      p_sin6_addr = (const IN_ADDR *)&p_a6->sin6_addr;
    }
    else
    {
      v77.0 = 0;
      p_sin6_addr = (const IN_ADDR *)&p_a6->sin6_flowinfo;
    }
    IN6ADDR_SETV4MAPPED(&a6, p_sin6_addr, v77, p_a6->sin6_port);
    p_a6 = &a6;
  }
  v12 = *(_QWORD *)(v5 + 40);
  v13 = *(int **)(v5 + 80);
  v14 = *(_DWORD *)(v5 + 24) & 0x10;
  P[4] = 0LL;
  v15 = *(_WORD *)(v12 + 24);
  sin6_family = p_a6->sin6_family;
  if ( v15 == p_a6->sin6_family )
  {
    v17 = v14 != 0;
  }
  else if ( sin6_family || (v17 = v14 != 0, v14) )
  {
    v8 = -1073741305;
LABEL_117:
    P[5] = 0LL;
    goto LABEL_106;
  }
  if ( v15 != 23 || v17 )
  {
    if ( sin6_family == 23 )
    {
      v18 = IN6ADDR_ISUNSPECIFIED(p_a6);
    }
    else
    {
      v18 = p_a6->sin6_flowinfo == 0;
    }
    v19 = v12;
    goto LABEL_13;
  }
  Byte = p_a6->sin6_addr.u.Byte;
  if ( !IN6_IS_ADDR_V4MAPPED(&p_a6->sin6_addr) )
  {
    v52 = IN6ADDR_ISUNSPECIFIED(p_a6);
    v19 = v12;
    if ( v52 )
    {
      v18 = 1;
      *((_WORD *)P + 24) = 0;
      P[5] = v12;
      goto LABEL_14;
    }
    v18 = 0;
LABEL_13:
    *((_WORD *)P + 24) = v15;
    P[5] = v12;
    goto LABEL_14;
  }
  *((_WORD *)P + 24) = 2;
  v6 = 1;
  v69 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
  P[5] = v69;
  v19 = v69;
  if ( p_a6->sin6_family != 23 )
  {
    Byte = &p_a6->sin6_flowinfo;
  }
  v18 = Byte[3] == 0;
LABEL_14:
  if ( !v19 )
  {
LABEL_135:
    v8 = -1073741808;
    goto LABEL_117;
  }
  if ( !v13 && *((_WORD *)P + 24) )
  {
    if ( v19 != v12 )
    {
      InetDereferenceAf(v19);
    }
    goto LABEL_135;
  }
  if ( v18 )
  {
    P[4] = 0LL;
    goto LABEL_18;
  }
  v55 = P[5];
  if ( v55 != v12 )
  {
    v68 = *v13;
    if ( p_a6->sin6_family == 23 )
    {
      LODWORD(v92) = *(_DWORD *)&p_a6->sin6_addr.u.Word[6];
      sin6_scope_id = p_a6->sin6_scope_id;
    }
    else
    {
      LODWORD(v92) = *(_DWORD *)&p_a6->sin6_addr.u.Word[4];
      sin6_scope_id = 0;
    }
    v96[0] = *(_QWORD *)(v55 + 40);
    v101 = &v92;
    v99 = sin6_scope_id;
    v64 = *(_QWORD *)(v55 + 48);
    v96[1] = 0LL;
    memset(v98, 0, sizeof(v98));
    v100 = 0;
    v97 = v68;
    v65 = *(__int64 (__fastcall **)(__int64))(v64 + 144);
    if ( v65 == IpNlpReferenceLocalAddress )
    {
      v66 = IpNlpReferenceLocalAddress((__int64)v96);
    }
    else
    {
      v66 = v65((__int64)v96);
    }
    if ( v66 >= 0 )
    {
      v76 = *(_QWORD *)&v98[4];
      P[4] = *(_QWORD *)&v98[4];
      if ( v76 )
      {
        goto LABEL_18;
      }
    }
    else
    {
      P[4] = 0LL;
    }
LABEL_105:
    v8 = -1073741305;
LABEL_106:
    v67 = P[5];
    if ( v67 )
    {
      if ( v67 != v12 )
      {
        InetDereferenceAf(v67);
      }
      P[5] = 0LL;
    }
    if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v60 = p_a6->sin6_family;
      *(_QWORD *)v103.Data4 = 0LL;
      *(_QWORD *)&v103.Data1 = v5;
      v61 = SOCKADDR_SIZE(v60);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_BIND_ENDPOINT_RESOLUTION_FAILURE,
        &v103,
        v61,
        (__int64)p_a6,
        v8,
        v5);
    }
    goto LABEL_24;
  }
  if ( p_a6->sin6_family == 23 )
  {
    v56 = p_a6->sin6_scope_id;
    p_sin6_flowinfo = (__int64)&p_a6->sin6_addr;
  }
  else
  {
    v56 = 0;
    p_sin6_flowinfo = (__int64)&p_a6->sin6_flowinfo;
  }
  v58 = InetFindAndReferenceLocalAddressAf(v55, (__int64)v13, 0, p_sin6_flowinfo, v56);
  P[4] = v58;
  if ( !v58 )
  {
    goto LABEL_105;
  }
LABEL_18:
  v8 = 0;
  v20 = P[4];
  if ( v20 && (unsigned int)(*(_DWORD *)(v20 + 24) - 3) <= 1 )
  {
    v8 = -1073741305;
  }
LABEL_24:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
  while ( *(_DWORD *)(v5 + 8) )
  {
    ;
  }
  if ( v8 < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_66;
  }
  v21 = *(_DWORD *)(v5 + 24);
  if ( (v21 & 1) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v8 = -1073741256;
    goto LABEL_66;
  }
  if ( (v21 & 0x8000) != 0 && p_a6->sin6_port )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v8 = -1073741811;
    goto LABEL_66;
  }
  v22 = *((_WORD *)P + 24);
  v23 = *(_QWORD *)(v5 + 40);
  *(_WORD *)(v5 + 174) = v22;
  if ( v22 != *(_WORD *)(v23 + 24) )
  {
    if ( v22 )
    {
      v53 = *(_QWORD *)(v5 + 72);
      v54 = *(_DWORD *)(v53 + 40);
      if ( (v54 == 6 || v54 == 17) && (*(_DWORD *)(v53 + 48) & 0x10) == 0 )
      {
        *(_WORD *)(v53 + 60) = v22;
      }
    }
  }
  v24 = *(_DWORD *)(v5 + 24);
  *(_QWORD *)(v5 + 112) = P[5];
  v25 = P[4];
  v26 = (32 * v6) | v24 & 0xFFFFFFDF;
  *(_QWORD *)(v5 + 104) = v25;
  *(_DWORD *)(v5 + 24) = v26;
  sin6_port = p_a6->sin6_port;
  *(_WORD *)(v5 + 168) = sin6_port;
  if ( v25 )
  {
    v28 = *(_QWORD *)(v25 + 16);
  }
  else
  {
    v28 = 0LL;
  }
  LODWORD(v29) = a5;
  *(_QWORD *)(v5 + 176) = v28;
  v30 = v26 & 0xFFFFFFFD | (sin6_port != 0 ? 2 : 0);
  *(_DWORD *)(v5 + 24) = v30;
  v31 = (v30 >> 10) & 8 | 2;
  if ( (v26 & 0x100) == 0 )
  {
    v31 = (v30 >> 10) & 8;
  }
  v32 = v31 | 4;
  if ( (v30 & 0x400) == 0 )
  {
    v32 = v31;
  }
  v33 = v32 | 0x10;
  if ( (v30 & 0x4000) == 0 )
  {
    v33 = v32;
  }
  v34 = v33 | 0x20;
  if ( (v30 & 0x200) == 0 )
  {
    v34 = v33;
  }
  v35 = v34 | 0x40;
  if ( (v30 & 0x8000) == 0 )
  {
    v35 = v34;
  }
  v93 = v35;
  if ( a5 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v36 = *(int **)(v5 + 80);
  }
  else
  {
    v29 = *(_QWORD *)(v5 + 272);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v36 = *(int **)(v5 + 80);
    if ( !v29 )
    {
      v37 = *v36;
      v38 = UdpCompartmentSet;
      v91[0] = 0;
      LODWORD(v92) = 0;
      if ( v37 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet, (unsigned int *)&v92, v91);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v38, v37, 0);
        RtlReleaseScalableReadLock((__int64)v38, (unsigned int)v92, v91[0]);
      }
      v40 = *(_QWORD *)(v5 + 104);
      v41 = (_WORD *)(v5 + 168);
      v42 = *(_WORD *)(v5 + 174);
      v43 = **((_QWORD **)CompartmentUnderLock + 4);
      *(_QWORD *)&v103.Data1 = *(_QWORD *)(v5 + 56);
      v92 = *(_KPROCESS **)(v5 + 48);
      v95 = *(_QWORD *)(v5 + 72);
      KeEnterCriticalRegion();
      if ( *(_WORD *)(v5 + 168) )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)v43, 1u);
        v88 = v42;
        v44 = v92;
        v8 = InetAcquireSpecificPortUnderLock(
               v43,
               v93,
               v92,
               *(__int64 *)&v103.Data1,
               (_WORD *)(v5 + 168),
               v88,
               v40,
               v5 + 120,
               1);
      }
      else
      {
        ExAcquireResourceSharedLite((PERESOURCE)v43, 1u);
        v86 = v42;
        v44 = v92;
        v8 = InetAcquireWildcardPortUnderLock(v43, v93, v95, v92, (_WORD *)(v5 + 168), v86, v40, v5 + 120, 1u, 0);
        if ( v8 >= 0 )
        {
          *(_DWORD *)(v5 + 136) |= 4u;
        }
      }
      ExReleaseResourceLite((PERESOURCE)v43);
      KeLeaveCriticalRegion();
      if ( TcpipIsVailGuest && v8 < 0 && *v41 )
      {
        TraceVailGuestPortFailure((__int64)v44, *(_DWORD *)(v43 + 104), __ROR2__(*v41, 8), 1, v8, 0);
      }
      if ( *(_DWORD *)(v43 + 104) == 17 && *v41 == 0x9411 )
      {
        UdpOffloadDisableUroForIpsec();
      }
      v45 = KeAcquireSpinLockRaiseToDpc(&TcpipHealthTelemetrySpinLock);
      if ( v8 < 0 )
      {
        ++unk_1402339A8;
      }
      else
      {
        ++unk_1402339A0;
      }
      KeReleaseSpinLock(&TcpipHealthTelemetrySpinLock, v45);
      goto LABEL_56;
    }
  }
  CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, *v36);
  v8 = InetAcquirePortFromReservation(
         *CompartmentContext,
         v29,
         v35,
         *(_KPROCESS **)(v5 + 48),
         *(_QWORD *)(v5 + 56),
         (_WORD *)(v5 + 168),
         *(_WORD *)(v5 + 174),
         *(_QWORD *)(v5 + 104),
         v5 + 120,
         1);
LABEL_56:
  if ( v8 < 0 )
  {
    if ( qword_1402329E0 )
    {
      InetTraceFailDataCore((__int64)&UdpInetTransport, 0x811u, v8);
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
    {
      goto LABEL_66;
    }
    v62 = KfRaiseIrql(2u);
    if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      if ( (*(_DWORD *)(v5 + 24) & 0x20) != 0 )
      {
        v70 = 23;
      }
      else
      {
        v70 = *(_WORD *)(*(_QWORD *)(v5 + 40) + 24LL);
      }
      v71 = *(_WORD *)(v5 + 168);
      v72 = *(_QWORD *)(v5 + 104);
      v11 = (*(_DWORD *)(v5 + 24) & 0x20) == 0;
      v73 = *(_QWORD *)(v5 + 40);
      v102 = (unsigned __int64)v5;
      InetFormatLocalSockAddrAtDispatchLevel(v73, !v11, v72, v71);
      v74 = SOCKADDR_SIZE(v70);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_BIND_ENDPOINT_PORT_FAILURE,
        (const GUID *)&v102,
        v74,
        v75,
        v8,
        v5);
    }
  }
  else
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
    while ( *(_DWORD *)(v5 + 8) )
    {
      ;
    }
    *(_DWORD *)(v5 + 24) |= 1u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v8 = UdpCheckAndPlumbWakePattern(v5);
    if ( v8 < 0 )
    {
      goto LABEL_65;
    }
    v46 = *(_QWORD *)(v5 + 72);
    if ( !v46 )
    {
      goto LABEL_65;
    }
    v47 = *(_WORD *)(v5 + 168);
    v48 = *(_WORD *)(v5 + 174);
    v49 = *(_QWORD *)(v5 + 104);
    QimInspectBindEndpoint(*(_QWORD *)(v5 + 72), v48, v47);
    v50 = WfpAleAuthorizePort(v46, v49, v47, v48, v85, (__int64)UdpBindEndpointInspectComplete, (__int64)P, 0LL);
    v8 = v50;
    if ( dword_140229424 && (unk_1402339CC & 8) != 0 )
    {
      LODWORD(v90) = v50;
      *(_DWORD *)v89 = v50 >= 0;
      *(_DWORD *)v87 = 9;
      v102 = (unsigned __int64)v5;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)&v102,
        v5,
        v46,
        *(_QWORD *)v87,
        *(_QWORD *)v89,
        v90);
    }
    if ( v8 >= 0 )
    {
LABEL_65:
      if ( v8 == 259 )
      {
        return;
      }
      goto LABEL_66;
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
    {
      goto LABEL_66;
    }
    v62 = KfRaiseIrql(2u);
    if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      if ( (*(_DWORD *)(v5 + 24) & 0x20) != 0 )
      {
        v79 = 23;
      }
      else
      {
        v79 = *(_WORD *)(*(_QWORD *)(v5 + 40) + 24LL);
      }
      v80 = *(_WORD *)(v5 + 168);
      v11 = (*(_DWORD *)(v5 + 24) & 0x20) == 0;
      v81 = *(_QWORD *)(v5 + 104);
      v82 = *(_QWORD *)(v5 + 40);
      *(_QWORD *)v104.Data4 = 0LL;
      *(_QWORD *)&v104.Data1 = v5;
      InetFormatLocalSockAddrAtDispatchLevel(v82, !v11, v81, v80);
      v83 = SOCKADDR_SIZE(v79);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_BIND_ENDPOINT_INSPECTION_FAILURE,
        &v104,
        v83,
        v84,
        v8,
        v5);
    }
  }
  KeLowerIrql(v62);
LABEL_66:
  UdpBindEndpointInspectComplete(P, v8);
}
