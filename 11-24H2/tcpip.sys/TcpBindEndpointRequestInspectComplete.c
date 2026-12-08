/*
 * XREFs of TcpBindEndpointRequestInspectComplete
 * Callers:
 *     TcpBindEndpointWorkQueueRoutine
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
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetGetCompartmentUnderLock
 *     InetTraceFailDataCore
 *     IpNlpReferenceLocalAddress
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     McTemplateK0qbr0q_EtwWriteTransfer
 *     RhAppendHistory
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     SOCKADDR_SIZE
 *     TcpBindEndpointInspectComplete
 *     TcpCheckAndPlumbWakePattern
 *     TcpCleanupEndpoint
 *     TcpInspectBindEndpoint
 *     TraceVailGuestPortFailure
 *     UdpOffloadDisableUroForIpsec
 */

void __fastcall TcpBindEndpointRequestInspectComplete(_QWORD *P, int a2, char a3, SOCKADDR_IN6_LH *a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned __int8 v6; // r15
  SOCKADDR_IN6_LH *p_a6; // r14
  int v8; // edi
  SOCKADDR_IN6_LH *v10; // rcx
  bool v11; // zf
  __int64 v12; // r11
  __int64 v13; // r13
  int *v14; // rdi
  char v15; // al
  __int16 v16; // r8
  ADDRESS_FAMILY sin6_family; // cx
  bool v18; // dl
  char v19; // al
  __int64 v20; // rcx
  __int64 v21; // rax
  KIRQL v22; // al
  KIRQL v23; // r9
  __int16 v24; // cx
  __int64 v25; // rax
  unsigned int v26; // r8d
  unsigned int v27; // ecx
  __int64 v28; // rdi
  int v29; // edx
  int v30; // ecx
  int v31; // r15d
  __int16 v32; // dx
  int v33; // r14d
  PKSPIN_LOCK v34; // rdi
  volatile signed __int32 *v35; // r14
  _WORD *v36; // r15
  __int64 v37; // r13
  __int64 v38; // rdi
  __int64 v39; // r14
  _KPROCESS *v40; // r13
  KIRQL v41; // al
  KIRQL v42; // al
  int *v43; // rax
  PKSPIN_LOCK v44; // r14
  int v45; // r12d
  volatile signed __int32 *CompartmentUnderLock; // r13
  unsigned __int16 v47; // dx
  int v48; // r8d
  unsigned __int16 v49; // ax
  KIRQL v50; // r15
  ADDRESS_FAMILY v51; // r14
  USHORT v52; // r9
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // r8
  __int16 v56; // ax
  _DWORD *Byte; // r12
  BOOLEAN v58; // al
  __int64 v59; // rdx
  ULONG sin6_scope_id; // eax
  void *p_sin6_flowinfo; // r8
  __int64 v62; // rax
  __int64 (__fastcall *v63)(__int64); // rdx
  int v64; // eax
  __int64 v65; // rcx
  __int64 v66; // rdx
  int v67; // eax
  int v68; // r8d
  ULONG v69; // eax
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 (__fastcall *v72)(__int64); // rdx
  int v73; // eax
  __int64 v74; // rax
  KIRQL v75; // al
  KIRQL v76; // al
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rdi
  __int64 v80; // rbx
  PERESOURCE *CompartmentContext; // rax
  __int64 v82; // rax
  __int64 v83; // rax
  SCOPE_ID v84; // r8d
  const IN_ADDR *p_sin6_addr; // rdx
  ADDRESS_FAMILY v86; // cx
  KIRQL v87; // di
  ADDRESS_FAMILY v88; // r14
  USHORT v89; // r9
  __int64 v90; // r8
  __int64 v91; // rcx
  UCHAR v92; // al
  __int64 v93; // rdx
  __int64 v94; // [rsp+20h] [rbp-E0h]
  int v95; // [rsp+20h] [rbp-E0h]
  __int16 v96[4]; // [rsp+28h] [rbp-D8h]
  __int16 v97[4]; // [rsp+30h] [rbp-D0h]
  __int64 v98; // [rsp+30h] [rbp-D0h]
  __int64 v99; // [rsp+30h] [rbp-D0h]
  KIRQL v100; // [rsp+50h] [rbp-B0h] BYREF
  KIRQL v101; // [rsp+51h] [rbp-AFh] BYREF
  __int16 v102; // [rsp+52h] [rbp-AEh]
  int v103; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v104; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v105; // [rsp+5Ch] [rbp-A4h] BYREF
  int v106; // [rsp+60h] [rbp-A0h]
  _KPROCESS *v107; // [rsp+68h] [rbp-98h]
  __int64 v108; // [rsp+70h] [rbp-90h]
  __int64 v109; // [rsp+78h] [rbp-88h]
  _QWORD v110[2]; // [rsp+80h] [rbp-80h] BYREF
  int v111; // [rsp+90h] [rbp-70h]
  _BYTE v112[12]; // [rsp+94h] [rbp-6Ch]
  ULONG v113; // [rsp+A0h] [rbp-60h]
  int v114; // [rsp+A4h] [rbp-5Ch]
  int *v115; // [rsp+A8h] [rbp-58h]
  __int64 v116; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v117; // [rsp+B8h] [rbp-48h]
  __int64 v118; // [rsp+C8h] [rbp-38h]
  ULONG v119; // [rsp+D0h] [rbp-30h]
  int v120; // [rsp+D4h] [rbp-2Ch]
  void *v121; // [rsp+D8h] [rbp-28h]
  GUID v122; // [rsp+E0h] [rbp-20h] BYREF
  GUID v123; // [rsp+F0h] [rbp-10h] BYREF
  GUID v124; // [rsp+100h] [rbp+0h] BYREF
  SOCKADDR_IN6_LH a6; // [rsp+110h] [rbp+10h] BYREF

  v5 = P[1];
  v6 = 0;
  p_a6 = a4;
  v8 = a2;
  memset(&a6, 0, sizeof(a6));
  if ( a2 < 0 )
  {
    goto LABEL_54;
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
  v12 = 0LL;
  if ( (*((_BYTE *)P + 50) & 1) != 0 )
  {
    if ( p_a6->sin6_family == 23 )
    {
      v84.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)p_a6->sin6_scope_id;
      p_sin6_addr = (const IN_ADDR *)&p_a6->sin6_addr;
    }
    else
    {
      v84.0 = 0;
      p_sin6_addr = (const IN_ADDR *)&p_a6->sin6_flowinfo;
    }
    IN6ADDR_SETV4MAPPED(&a6, p_sin6_addr, v84, p_a6->sin6_port);
    p_a6 = &a6;
  }
  v13 = *(_QWORD *)(v5 + 32);
  v14 = *(int **)(v5 + 88);
  v15 = *(_BYTE *)(v5 + 202) & 2;
  P[4] = v12;
  v16 = *(_WORD *)(v13 + 24);
  sin6_family = p_a6->sin6_family;
  if ( v16 == p_a6->sin6_family )
  {
    v18 = v15 != 0;
  }
  else if ( sin6_family || (v18 = v15 != 0, v15) )
  {
    v8 = -1073741305;
LABEL_116:
    P[5] = v12;
    goto LABEL_89;
  }
  if ( v16 != 23 || v18 )
  {
    if ( sin6_family == 23 )
    {
      v19 = IN6ADDR_ISUNSPECIFIED(p_a6);
    }
    else
    {
      v19 = p_a6->sin6_flowinfo == (_DWORD)v12;
    }
    v20 = v13;
    goto LABEL_13;
  }
  Byte = p_a6->sin6_addr.u.Byte;
  if ( !IN6_IS_ADDR_V4MAPPED(&p_a6->sin6_addr) )
  {
    v58 = IN6ADDR_ISUNSPECIFIED(p_a6);
    v20 = v13;
    if ( v58 )
    {
      v19 = 1;
      *((_WORD *)P + 24) = v12;
      goto LABEL_14;
    }
    v19 = 0;
LABEL_13:
    *((_WORD *)P + 24) = v16;
LABEL_14:
    P[5] = v13;
    goto LABEL_15;
  }
  *((_WORD *)P + 24) = 2;
  v6 = 1;
  v74 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  P[5] = v74;
  v20 = v74;
  if ( p_a6->sin6_family != 23 )
  {
    Byte = &p_a6->sin6_flowinfo;
  }
  v19 = Byte[3] == 0;
  v12 = 0LL;
LABEL_15:
  if ( !v20 )
  {
LABEL_147:
    v8 = -1073741808;
    goto LABEL_116;
  }
  if ( !v14 && *((_WORD *)P + 24) )
  {
    if ( v20 != v13 )
    {
      InetDereferenceAf(v20);
      v12 = 0LL;
    }
    goto LABEL_147;
  }
  if ( !v19 )
  {
    v59 = P[5];
    if ( v59 == v13 )
    {
      if ( p_a6->sin6_family == 23 )
      {
        sin6_scope_id = p_a6->sin6_scope_id;
        p_sin6_flowinfo = &p_a6->sin6_addr;
      }
      else
      {
        sin6_scope_id = v12;
        p_sin6_flowinfo = &p_a6->sin6_flowinfo;
      }
      v116 = *(_QWORD *)(v59 + 40);
      v118 = v12;
      v120 = v12;
      v117 = 0LL;
      if ( v14 )
      {
        *(_QWORD *)&v117 = v14;
      }
      v119 = sin6_scope_id;
      v62 = *(_QWORD *)(v59 + 48);
      v121 = p_sin6_flowinfo;
      v63 = *(__int64 (__fastcall **)(__int64))(v62 + 144);
      if ( v63 == IpNlpReferenceLocalAddress )
      {
        v64 = IpNlpReferenceLocalAddress((__int64)&v116);
      }
      else
      {
        v64 = v63((__int64)&v116);
      }
      if ( v64 < 0 )
      {
        v12 = 0LL;
        P[4] = 0LL;
LABEL_88:
        v8 = -1073741305;
LABEL_89:
        v65 = P[5];
        if ( v65 )
        {
          if ( v65 != v13 )
          {
            InetDereferenceAf(v65);
            v12 = 0LL;
          }
          P[5] = v12;
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 && dword_140229424 )
        {
          v86 = p_a6->sin6_family;
          *(_QWORD *)v122.Data4 = v12;
          *(_QWORD *)&v122.Data1 = v5;
          v95 = SOCKADDR_SIZE(v86);
          McTemplateK0pqbr1q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BIND_ENDPOINT_RESOLUTION_FAILURE_V1,
            &v122,
            v5,
            v95,
            p_a6,
            v8);
        }
        goto LABEL_118;
      }
      v82 = v118;
      P[4] = v118;
      if ( v82 )
      {
        goto LABEL_23;
      }
    }
    else
    {
      v68 = *v14;
      if ( p_a6->sin6_family == 23 )
      {
        v103 = *(_DWORD *)&p_a6->sin6_addr.u.Word[6];
        v69 = p_a6->sin6_scope_id;
      }
      else
      {
        v103 = *(_DWORD *)&p_a6->sin6_addr.u.Word[4];
        v69 = v12;
      }
      v70 = *(_QWORD *)(v59 + 40);
      v113 = v69;
      v71 = *(_QWORD *)(v59 + 48);
      v110[0] = v70;
      v115 = &v103;
      v110[1] = v12;
      *(_QWORD *)v112 = v12;
      *(_DWORD *)&v112[8] = v12;
      v114 = v12;
      v111 = v68;
      v72 = *(__int64 (__fastcall **)(__int64))(v71 + 144);
      if ( v72 == IpNlpReferenceLocalAddress )
      {
        v73 = IpNlpReferenceLocalAddress((__int64)v110);
      }
      else
      {
        v73 = v72((__int64)v110);
      }
      if ( v73 < 0 )
      {
        v12 = 0LL;
        P[4] = 0LL;
        goto LABEL_88;
      }
      v83 = *(_QWORD *)&v112[4];
      P[4] = *(_QWORD *)&v112[4];
      if ( v83 )
      {
        goto LABEL_23;
      }
    }
    v12 = 0LL;
    goto LABEL_88;
  }
  P[4] = v12;
LABEL_23:
  v21 = P[4];
  if ( v21 && (unsigned int)(*(_DWORD *)(v21 + 24) - 3) <= 1 )
  {
    v8 = -1073741305;
LABEL_118:
    v75 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v75);
LABEL_55:
    TcpBindEndpointInspectComplete(P, v8);
    return;
  }
  v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  v23 = v22;
  if ( (*(_DWORD *)(v5 + 16) & 1) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v22);
    v8 = -1073741256;
    goto LABEL_55;
  }
  if ( (*(_BYTE *)(v5 + 205) & 2) != 0 && p_a6->sin6_port )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v22);
    v8 = -1073741811;
    goto LABEL_55;
  }
  v24 = *((_WORD *)P + 24);
  v25 = *(_QWORD *)(v5 + 32);
  *(_WORD *)(v5 + 112) = v24;
  if ( v24 != *(_WORD *)(v25 + 24) )
  {
    if ( v24 )
    {
      v66 = *(_QWORD *)(v5 + 80);
      v67 = *(_DWORD *)(v66 + 40);
      if ( (v67 == 6 || v67 == 17) && (*(_DWORD *)(v66 + 48) & 0x10) == 0 )
      {
        *(_WORD *)(v66 + 60) = v24;
      }
    }
  }
  v26 = *(unsigned __int8 *)(v5 + 202);
  v27 = *(_DWORD *)(v5 + 16) & 0xFFFFFFF7;
  v28 = a5;
  *(_QWORD *)(v5 + 104) = P[5];
  *(_QWORD *)(v5 + 96) = P[4];
  *(_DWORD *)(v5 + 16) = (8 * v6) | v27;
  *(_WORD *)(v5 + 114) = p_a6->sin6_port;
  v29 = (v26 >> 5) & 2 | 4;
  if ( (*(_BYTE *)(v5 + 203) & 0x40) == 0 )
  {
    v29 = (v26 >> 5) & 2;
  }
  v30 = v29 | 0x20;
  if ( (v26 & 0x80u) == 0 )
  {
    v30 = v29;
  }
  v31 = v30 | 0x40;
  if ( (*(_BYTE *)(v5 + 205) & 2) == 0 )
  {
    v31 = v30;
  }
  v106 = v31;
  if ( !a5 )
  {
    v28 = *(_QWORD *)(v5 + 248);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v23);
  if ( (*(_BYTE *)(v5 + 205) & 1) == 0 || *(_WORD *)(v5 + 114) )
  {
    v32 = *(_WORD *)(v5 + 114);
    *(_DWORD *)(v5 + 16) = *(_DWORD *)(v5 + 16) & 0xFFFFFFFB | (v32 != 0 ? 4 : 0);
    if ( !v32 )
    {
      goto LABEL_37;
    }
    v43 = *(int **)(v5 + 88);
    v44 = TcpCompartmentSet;
    v100 = 0;
    v104 = 0;
    v45 = *v43;
    if ( *v43 == 1 )
    {
      CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(TcpCompartmentSet, &v104, &v100);
      CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v44, v45, 0);
      RtlReleaseScalableReadLock((__int64)v44, v104, v100);
    }
    v47 = __ROR2__(*(_WORD *)(v5 + 114), 8);
    v48 = *(_DWORD *)(**((_QWORD **)CompartmentUnderLock + 4) + 148LL);
    v49 = __ROR2__(v48, 8);
    if ( v49 && v47 >= v49 && v47 <= (unsigned __int16)(v49 + HIWORD(v48) - 1) )
    {
      v8 = -1073741790;
    }
    else
    {
LABEL_37:
      v33 = **(_DWORD **)(v5 + 88);
      if ( v28 )
      {
        CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v33);
        v8 = InetAcquirePortFromReservation(
               *CompartmentContext,
               v28,
               v31,
               *(_KPROCESS **)(v5 + 40),
               *(_QWORD *)(v5 + 48),
               (_WORD *)(v5 + 114),
               *(_WORD *)(v5 + 112),
               *(_QWORD *)(v5 + 96),
               v5 + 120,
               1);
      }
      else
      {
        v34 = TcpCompartmentSet;
        v101 = 0;
        v105 = 0;
        if ( v33 == 1 )
        {
          v35 = (volatile signed __int32 *)TcpCompartmentSet[41];
        }
        else
        {
          RtlAcquireScalableReadLock(TcpCompartmentSet, &v105, &v101);
          v35 = InetGetCompartmentUnderLock((__int64)v34, v33, 0);
          RtlReleaseScalableReadLock((__int64)v34, v105, v101);
        }
        v36 = (_WORD *)(v5 + 114);
        v37 = *(_QWORD *)(v5 + 96);
        v38 = *(_BYTE *)(v5 + 204) & 1;
        v39 = **((_QWORD **)v35 + 4);
        v102 = *(_WORD *)(v5 + 112);
        v109 = *(_QWORD *)(v5 + 48);
        v107 = *(_KPROCESS **)(v5 + 40);
        v108 = *(_QWORD *)(v5 + 80);
        KeEnterCriticalRegion();
        if ( *(_WORD *)(v5 + 114) )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)v39, 1u);
          v99 = v37;
          v40 = v107;
          v8 = InetAcquireSpecificPortUnderLock(v39, v106, v107, v109, (_WORD *)(v5 + 114), v102, v99, v5 + 120, 1);
        }
        else
        {
          ExAcquireResourceSharedLite((PERESOURCE)v39, 1u);
          v98 = v37;
          v40 = v107;
          v8 = InetAcquireWildcardPortUnderLock(
                 v39,
                 v106,
                 v108,
                 v107,
                 (_WORD *)(v5 + 114),
                 v102,
                 v98,
                 v5 + 120,
                 1u,
                 v38);
          if ( v8 >= 0 )
          {
            *(_DWORD *)(v5 + 136) |= 4u;
          }
        }
        ExReleaseResourceLite((PERESOURCE)v39);
        KeLeaveCriticalRegion();
        if ( TcpipIsVailGuest && v8 < 0 && *v36 )
        {
          TraceVailGuestPortFailure((__int64)v40, *(_DWORD *)(v39 + 104), __ROR2__(*v36, 8), 1, v8, 0);
        }
        if ( *(_DWORD *)(v39 + 104) == 17 && *v36 == 0x9411 )
        {
          UdpOffloadDisableUroForIpsec();
        }
        v41 = KeAcquireSpinLockRaiseToDpc(&TcpipHealthTelemetrySpinLock);
        if ( v8 < 0 )
        {
          ++unk_1402339A8;
        }
        else
        {
          ++unk_1402339A0;
        }
        KeReleaseSpinLock(&TcpipHealthTelemetrySpinLock, v41);
      }
      if ( v8 >= 0 )
      {
        if ( dword_140229424 && (unk_1402339C6 & 0x10) != 0 )
        {
          v56 = __ROR2__(*(_WORD *)(v5 + 114), 8);
          *(_DWORD *)v96 = 0;
          *(_QWORD *)v124.Data4 = 0LL;
          *(_QWORD *)&v124.Data1 = v5;
          LOWORD(v94) = v56;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_ACQUIRE_PORT,
            &v124,
            v5,
            v94,
            *(_QWORD *)v96,
            0LL);
        }
        v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
        *(_DWORD *)(v5 + 16) |= 1u;
        KeReleaseSpinLock((PKSPIN_LOCK)v5, v42);
        v8 = TcpCheckAndPlumbWakePattern(v5);
        _InterlockedIncrement(&TcpBoundEndpointCount);
        if ( v8 >= 0 )
        {
          v8 = TcpInspectBindEndpoint((__int64)TcpBindEndpointInspectComplete, v5, (__int64)P);
        }
LABEL_54:
        if ( v8 == 259 )
        {
          return;
        }
        goto LABEL_55;
      }
    }
    if ( qword_1402335C0 )
    {
      InetTraceFailDataCore((__int64)&TcpInetTransport, 0x611u, v8);
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v50 = KfRaiseIrql(2u);
      if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        if ( (*(_DWORD *)(v5 + 16) & 8) != 0 )
        {
          v51 = 23;
        }
        else
        {
          v51 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
        }
        v52 = *(_WORD *)(v5 + 114);
        v11 = (*(_DWORD *)(v5 + 16) & 8) == 0;
        v53 = *(_QWORD *)(v5 + 96);
        v54 = *(_QWORD *)(v5 + 32);
        *(_QWORD *)v122.Data4 = 0LL;
        *(_QWORD *)&v122.Data1 = v5;
        InetFormatLocalSockAddrAtDispatchLevel(v54, !v11, v53, v52);
        *(_DWORD *)v97 = v8;
        LODWORD(v94) = SOCKADDR_SIZE(v51);
        McTemplateK0pqbr1q_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_BIND_ENDPOINT_PORT_FAILURE_V1,
          &v122,
          v5,
          v94,
          v55,
          *(_QWORD *)v97);
      }
      KeLowerIrql(v50);
    }
    goto LABEL_54;
  }
  v76 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  *(_DWORD *)(v5 + 16) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v76);
  P[5] = *(_QWORD *)(v5 + 32);
  P[4] = 0LL;
  if ( (unk_1402339C9 & 0x10) != 0 )
  {
    v87 = KfRaiseIrql(2u);
    if ( dword_140229424 && (unk_1402339C9 & 0x10) != 0 )
    {
      if ( (*(_DWORD *)(v5 + 16) & 8) != 0 )
      {
        v88 = 23;
      }
      else
      {
        v88 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
      }
      v89 = *(_WORD *)(v5 + 114);
      v11 = (*(_DWORD *)(v5 + 16) & 8) == 0;
      v90 = *(_QWORD *)(v5 + 96);
      v91 = *(_QWORD *)(v5 + 32);
      *(_QWORD *)v123.Data4 = 0LL;
      *(_QWORD *)&v123.Data1 = v5;
      InetFormatLocalSockAddrAtDispatchLevel(v91, !v11, v90, v89);
      v92 = SOCKADDR_SIZE(v88);
      McTemplateK0qbr0q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v93, &v123, v92, v93);
    }
    KeLowerIrql(v87);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 256), 0, 1, 0);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], 0LL, 0LL);
  v77 = P[4];
  if ( v77 )
  {
    InetDereferenceLocalAddressAf(P[5], v77);
  }
  v78 = P[5];
  if ( v78 && v78 != *(_QWORD *)(v5 + 32) )
  {
    InetDereferenceAf(v78);
  }
  v79 = P[1];
  v80 = _InterlockedDecrement64((volatile signed __int64 *)(v79 + 8));
  if ( v80 < 0 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( EndpointReferenceHistory )
  {
    RhAppendHistory((__int64)EndpointReferenceHistory, v80, v79);
  }
  if ( !v80 )
  {
    TcpCleanupEndpoint(v79);
  }
  ExFreePoolWithTag(P, 'WEcT');
}
