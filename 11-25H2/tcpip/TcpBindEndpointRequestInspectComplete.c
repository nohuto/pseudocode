/*
 * XREFs of TcpBindEndpointRequestInspectComplete @ 0x1400804D0
 * Callers:
 *     TcpBindEndpointWorkQueueRoutine @ 0x140080150 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     IpNlpReferenceLocalAddress @ 0x14004F870 (IpNlpReferenceLocalAddress.c)
 *     InetGetCompartmentContext @ 0x140060800 (InetGetCompartmentContext.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x140065454 (IN6ADDR_ISUNSPECIFIED.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     IN6ADDR_SETV4MAPPED @ 0x14007DA80 (IN6ADDR_SETV4MAPPED.c)
 *     TcpBindEndpointInspectComplete @ 0x140081100 (TcpBindEndpointInspectComplete.c)
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 *     TcpInspectBindEndpoint @ 0x140081420 (TcpInspectBindEndpoint.c)
 *     TcpCheckAndPlumbWakePattern @ 0x14008157C (TcpCheckAndPlumbWakePattern.c)
 *     InetAcquireWildcardPortUnderLock @ 0x140082050 (InetAcquireWildcardPortUnderLock.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400859F8 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     TcpCleanupEndpoint @ 0x14008E770 (TcpCleanupEndpoint.c)
 *     InetDereferenceLocalAddressAf @ 0x14008F2B0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     RtlAcquireScalableReadLock @ 0x140096410 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1400964C0 (RtlReleaseScalableReadLock.c)
 *     InetAcquirePortFromReservation @ 0x1400BACB8 (InetAcquirePortFromReservation.c)
 *     InetGetCompartmentUnderLock @ 0x1400BC948 (InetGetCompartmentUnderLock.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1400BE220 (InetAcquireSpecificPortUnderLock.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x140114160 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     InetTraceFailDataCore @ 0x14012372C (InetTraceFailDataCore.c)
 *     TraceVailGuestPortFailure @ 0x140135038 (TraceVailGuestPortFailure.c)
 *     McTemplateK0qbr0q_EtwWriteTransfer @ 0x140152524 (McTemplateK0qbr0q_EtwWriteTransfer.c)
 *     UdpOffloadDisableUroForIpsec @ 0x140156C54 (UdpOffloadDisableUroForIpsec.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall TcpBindEndpointRequestInspectComplete(_QWORD *P, int a2, char a3, char *a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned __int8 v6; // r15
  __int128 *v7; // r14
  int v8; // edi
  char *v10; // rcx
  bool v11; // zf
  __int64 v12; // r11
  __int64 v13; // r13
  int *v14; // rdi
  char v15; // al
  __int16 v16; // r8
  ADDRESS_FAMILY v17; // cx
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
  unsigned int v33; // r14d
  PKSPIN_LOCK v34; // rdi
  __int64 v35; // r14
  _WORD *v36; // r15
  __int64 v37; // r13
  char v38; // di
  __int64 v39; // r14
  int v40; // r13d
  KIRQL v41; // al
  KIRQL v42; // al
  unsigned int *v43; // rax
  PKSPIN_LOCK v44; // r14
  unsigned int v45; // r12d
  __int64 CompartmentUnderLock; // r13
  unsigned __int16 v47; // dx
  int v48; // r8d
  unsigned __int16 v49; // ax
  KIRQL v50; // r15
  ADDRESS_FAMILY v51; // r14
  __int64 v52; // r9
  __int64 v53; // r8
  __int64 v54; // rcx
  UCHAR v55; // al
  __int64 v56; // r8
  char v57; // al
  char *v58; // r12
  BOOLEAN v59; // al
  __int64 v60; // rdx
  int v61; // eax
  char *v62; // r8
  __int64 v63; // rax
  __int64 (__fastcall *v64)(__int64 *); // rdx
  int v65; // eax
  char v66; // di
  __int64 v67; // rcx
  __int64 v68; // rdx
  int v69; // eax
  int v70; // r8d
  int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 (__fastcall *v74)(_QWORD *); // rdx
  int v75; // eax
  __int64 v76; // rax
  KIRQL v77; // al
  KIRQL v78; // al
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rdi
  __int64 v82; // rbx
  PERESOURCE *CompartmentContext; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  int v86; // r8d
  _BYTE *v87; // rdx
  ADDRESS_FAMILY v88; // cx
  UCHAR v89; // al
  KIRQL v90; // di
  ADDRESS_FAMILY v91; // r14
  int v92; // r8d
  __int64 v93; // r9
  __int64 v94; // r8
  __int64 v95; // rcx
  UCHAR v96; // al
  __int64 v97; // rdx
  __int64 v98; // [rsp+30h] [rbp-D0h]
  __int64 v99; // [rsp+30h] [rbp-D0h]
  __int16 v100; // [rsp+52h] [rbp-AEh]
  int v101; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v102; // [rsp+58h] [rbp-A8h]
  unsigned int v103; // [rsp+5Ch] [rbp-A4h]
  int v104; // [rsp+60h] [rbp-A0h]
  __int64 v105; // [rsp+68h] [rbp-98h]
  __int64 v106; // [rsp+70h] [rbp-90h]
  __int64 v107; // [rsp+78h] [rbp-88h]
  _QWORD v108[2]; // [rsp+80h] [rbp-80h] BYREF
  int v109; // [rsp+90h] [rbp-70h]
  _BYTE v110[12]; // [rsp+94h] [rbp-6Ch]
  int v111; // [rsp+A0h] [rbp-60h]
  int v112; // [rsp+A4h] [rbp-5Ch]
  int *v113; // [rsp+A8h] [rbp-58h]
  __int64 v114; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v115; // [rsp+B8h] [rbp-48h]
  __int64 v116; // [rsp+C8h] [rbp-38h]
  int v117; // [rsp+D0h] [rbp-30h]
  int v118; // [rsp+D4h] [rbp-2Ch]
  char *v119; // [rsp+D8h] [rbp-28h]
  __int64 v120; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v121; // [rsp+E8h] [rbp-18h]
  _QWORD v122[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v123[2]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v124; // [rsp+110h] [rbp+10h] BYREF
  __int64 v125; // [rsp+120h] [rbp+20h]
  int v126; // [rsp+128h] [rbp+28h]

  v5 = P[1];
  v6 = 0;
  v125 = 0LL;
  v126 = 0;
  v7 = (__int128 *)a4;
  v8 = a2;
  v124 = 0LL;
  if ( a2 < 0 )
    goto LABEL_54;
  v10 = (char *)P + 52;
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
      v7 = (__int128 *)v10;
    goto LABEL_6;
  }
  v11 = *(_WORD *)a4 == 2;
  *(_OWORD *)v10 = *(_OWORD *)a4;
  if ( !v11 )
  {
    *((_QWORD *)v10 + 2) = *((_QWORD *)a4 + 2);
    *((_DWORD *)v10 + 6) = *((_DWORD *)a4 + 6);
  }
LABEL_6:
  v12 = 0LL;
  if ( (*((_BYTE *)P + 50) & 1) != 0 )
  {
    if ( *(_WORD *)v7 == 23 )
    {
      v86 = *((_DWORD *)v7 + 6);
      v87 = (char *)v7 + 8;
    }
    else
    {
      v86 = 0;
      v87 = (char *)v7 + 4;
    }
    IN6ADDR_SETV4MAPPED((__int64)&v124, v87, v86, *((_WORD *)v7 + 1));
    v7 = &v124;
  }
  v13 = *(_QWORD *)(v5 + 32);
  v14 = *(int **)(v5 + 88);
  v15 = *(_BYTE *)(v5 + 202) & 2;
  P[4] = v12;
  v16 = *(_WORD *)(v13 + 24);
  v17 = *(_WORD *)v7;
  if ( v16 == *(_WORD *)v7 )
  {
    v18 = v15 != 0;
  }
  else if ( v17 || (v18 = v15 != 0, v15) )
  {
    v66 = 7;
LABEL_116:
    P[5] = v12;
    goto LABEL_89;
  }
  if ( v16 != 23 || v18 )
  {
    if ( v17 == 23 )
      v19 = IN6ADDR_ISUNSPECIFIED((const SOCKADDR_IN6 *)v7);
    else
      v19 = *((_DWORD *)v7 + 1) == (_DWORD)v12;
    v20 = v13;
    goto LABEL_13;
  }
  v58 = (char *)v7 + 8;
  if ( !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v7 + 8)) )
  {
    v59 = IN6ADDR_ISUNSPECIFIED((const SOCKADDR_IN6 *)v7);
    v20 = v13;
    if ( v59 )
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
  v76 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
  P[5] = v76;
  v20 = v76;
  if ( *(_WORD *)v7 != 23 )
    v58 = (char *)v7 + 4;
  v19 = *((_DWORD *)v58 + 3) == 0;
  v12 = 0LL;
LABEL_15:
  if ( !v20 )
  {
LABEL_147:
    v66 = 16;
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
    v60 = P[5];
    if ( v60 == v13 )
    {
      if ( *(_WORD *)v7 == 23 )
      {
        v61 = *((_DWORD *)v7 + 6);
        v62 = (char *)v7 + 8;
      }
      else
      {
        v61 = v12;
        v62 = (char *)v7 + 4;
      }
      v114 = *(_QWORD *)(v60 + 40);
      v116 = v12;
      v118 = v12;
      v115 = 0LL;
      if ( v14 )
        *(_QWORD *)&v115 = v14;
      v117 = v61;
      v63 = *(_QWORD *)(v60 + 48);
      v119 = v62;
      v64 = *(__int64 (__fastcall **)(__int64 *))(v63 + 144);
      if ( v64 == IpNlpReferenceLocalAddress )
        v65 = IpNlpReferenceLocalAddress(&v114);
      else
        v65 = v64(&v114);
      if ( v65 < 0 )
      {
        v12 = 0LL;
        P[4] = 0LL;
LABEL_88:
        v66 = 7;
LABEL_89:
        v67 = P[5];
        if ( v67 )
        {
          if ( v67 != v13 )
          {
            InetDereferenceAf(v67);
            v12 = 0LL;
          }
          P[5] = v12;
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 && dword_140229424 )
        {
          v88 = *(_WORD *)v7;
          v121 = v12;
          v120 = v5;
          v89 = SOCKADDR_SIZE(v88);
          McTemplateK0pqbr1q_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BIND_ENDPOINT_RESOLUTION_FAILURE_V1,
            (unsigned int)&v120,
            v5,
            v89,
            (__int64)v7,
            v66);
        }
        goto LABEL_118;
      }
      v84 = v116;
      P[4] = v116;
      if ( v84 )
        goto LABEL_23;
    }
    else
    {
      v70 = *v14;
      if ( *(_WORD *)v7 == 23 )
      {
        v101 = *((_DWORD *)v7 + 5);
        v71 = *((_DWORD *)v7 + 6);
      }
      else
      {
        v101 = *((_DWORD *)v7 + 4);
        v71 = v12;
      }
      v72 = *(_QWORD *)(v60 + 40);
      v111 = v71;
      v73 = *(_QWORD *)(v60 + 48);
      v108[0] = v72;
      v113 = &v101;
      v108[1] = v12;
      *(_QWORD *)v110 = v12;
      *(_DWORD *)&v110[8] = v12;
      v112 = v12;
      v109 = v70;
      v74 = *(__int64 (__fastcall **)(_QWORD *))(v73 + 144);
      if ( v74 == IpNlpReferenceLocalAddress )
        v75 = IpNlpReferenceLocalAddress(v108);
      else
        v75 = v74(v108);
      if ( v75 < 0 )
      {
        v12 = 0LL;
        P[4] = 0LL;
        goto LABEL_88;
      }
      v85 = *(_QWORD *)&v110[4];
      P[4] = *(_QWORD *)&v110[4];
      if ( v85 )
        goto LABEL_23;
    }
    v12 = 0LL;
    goto LABEL_88;
  }
  P[4] = v12;
LABEL_23:
  v21 = P[4];
  if ( v21 && (unsigned int)(*(_DWORD *)(v21 + 24) - 3) <= 1 )
  {
LABEL_118:
    v77 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v77);
LABEL_55:
    TcpBindEndpointInspectComplete(P);
    return;
  }
  v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  v23 = v22;
  if ( (*(_DWORD *)(v5 + 16) & 1) != 0 || (*(_BYTE *)(v5 + 205) & 2) != 0 && *((_WORD *)v7 + 1) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v22);
    goto LABEL_55;
  }
  v24 = *((_WORD *)P + 24);
  v25 = *(_QWORD *)(v5 + 32);
  *(_WORD *)(v5 + 112) = v24;
  if ( v24 != *(_WORD *)(v25 + 24) )
  {
    if ( v24 )
    {
      v68 = *(_QWORD *)(v5 + 80);
      v69 = *(_DWORD *)(v68 + 40);
      if ( (v69 == 6 || v69 == 17) && (*(_DWORD *)(v68 + 48) & 0x10) == 0 )
        *(_WORD *)(v68 + 60) = v24;
    }
  }
  v26 = *(unsigned __int8 *)(v5 + 202);
  v27 = *(_DWORD *)(v5 + 16) & 0xFFFFFFF7;
  v28 = a5;
  *(_QWORD *)(v5 + 104) = P[5];
  *(_QWORD *)(v5 + 96) = P[4];
  *(_DWORD *)(v5 + 16) = (8 * v6) | v27;
  *(_WORD *)(v5 + 114) = *((_WORD *)v7 + 1);
  v29 = (v26 >> 5) & 2 | 4;
  if ( (*(_BYTE *)(v5 + 203) & 0x40) == 0 )
    v29 = (v26 >> 5) & 2;
  v30 = v29 | 0x20;
  if ( (v26 & 0x80u) == 0 )
    v30 = v29;
  v31 = v30 | 0x40;
  if ( (*(_BYTE *)(v5 + 205) & 2) == 0 )
    v31 = v30;
  v104 = v31;
  if ( !a5 )
    v28 = *(_QWORD *)(v5 + 248);
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v23);
  if ( (*(_BYTE *)(v5 + 205) & 1) == 0 || *(_WORD *)(v5 + 114) )
  {
    v32 = *(_WORD *)(v5 + 114);
    *(_DWORD *)(v5 + 16) = *(_DWORD *)(v5 + 16) & 0xFFFFFFFB | (v32 != 0 ? 4 : 0);
    if ( !v32 )
      goto LABEL_37;
    v43 = *(unsigned int **)(v5 + 88);
    v44 = TcpCompartmentSet;
    v102 = 0;
    v45 = *v43;
    if ( *v43 == 1 )
    {
      CompartmentUnderLock = TcpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(TcpCompartmentSet);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v44, v45, 0LL);
      RtlReleaseScalableReadLock(v44, v102, 0LL);
    }
    v47 = __ROR2__(*(_WORD *)(v5 + 114), 8);
    v48 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 148LL);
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
               *(_QWORD *)(v5 + 48),
               v5 + 114,
               *(_WORD *)(v5 + 112),
               *(_QWORD *)(v5 + 96),
               v5 + 120,
               1);
      }
      else
      {
        v34 = TcpCompartmentSet;
        v103 = 0;
        if ( v33 == 1 )
        {
          v35 = TcpCompartmentSet[41];
        }
        else
        {
          RtlAcquireScalableReadLock(TcpCompartmentSet);
          v35 = InetGetCompartmentUnderLock(v34, v33, 0LL);
          RtlReleaseScalableReadLock(v34, v103, 0LL);
        }
        v36 = (_WORD *)(v5 + 114);
        v37 = *(_QWORD *)(v5 + 96);
        v38 = *(_BYTE *)(v5 + 204) & 1;
        v39 = **(_QWORD **)(v35 + 32);
        v100 = *(_WORD *)(v5 + 112);
        v107 = *(_QWORD *)(v5 + 48);
        v105 = *(_QWORD *)(v5 + 40);
        v106 = *(_QWORD *)(v5 + 80);
        KeEnterCriticalRegion();
        if ( *(_WORD *)(v5 + 114) )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)v39, 1u);
          v99 = v37;
          v40 = v105;
          v8 = InetAcquireSpecificPortUnderLock(v39, v5 + 114, v100, v99, v5 + 120, 1);
        }
        else
        {
          ExAcquireResourceSharedLite((PERESOURCE)v39, 1u);
          v98 = v37;
          v40 = v105;
          v8 = InetAcquireWildcardPortUnderLock(v39, v104, v106, v105, v5 + 114, v100, v98, v5 + 120, 1, v38);
          if ( v8 >= 0 )
            *(_DWORD *)(v5 + 136) |= 4u;
        }
        ExReleaseResourceLite((PERESOURCE)v39);
        KeLeaveCriticalRegion();
        if ( TcpipIsVailGuest )
        {
          if ( v8 < 0 )
          {
            v92 = (unsigned __int16)*v36;
            if ( (_WORD)v92 )
            {
              LOWORD(v92) = __ROR2__(v92, 8);
              TraceVailGuestPortFailure(v40, *(_DWORD *)(v39 + 104), v92, 1, v8, 0);
            }
          }
        }
        if ( *(_DWORD *)(v39 + 104) == 17 && *v36 == 0x9411 )
          UdpOffloadDisableUroForIpsec();
        v41 = KeAcquireSpinLockRaiseToDpc(&TcpipHealthTelemetrySpinLock);
        if ( v8 < 0 )
          ++*((_QWORD *)&xmmword_140233880 + 1);
        else
          *(_QWORD *)&xmmword_140233880 = xmmword_140233880 + 1;
        KeReleaseSpinLock(&TcpipHealthTelemetrySpinLock, v41);
      }
      if ( v8 >= 0 )
      {
        if ( dword_140229424 && (byte_1402338A6 & 0x10) != 0 )
        {
          v57 = __ROR2__(*(_WORD *)(v5 + 114), 8);
          v123[1] = 0LL;
          v123[0] = v5;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACQUIRE_PORT,
            (unsigned int)v123,
            v5,
            v57,
            0,
            0);
        }
        v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
        *(_DWORD *)(v5 + 16) |= 1u;
        KeReleaseSpinLock((PKSPIN_LOCK)v5, v42);
        v8 = TcpCheckAndPlumbWakePattern(v5);
        _InterlockedIncrement(&TcpBoundEndpointCount);
        if ( v8 >= 0 )
          v8 = TcpInspectBindEndpoint(TcpBindEndpointInspectComplete, v5, P);
LABEL_54:
        if ( v8 == 259 )
          return;
        goto LABEL_55;
      }
    }
    if ( qword_1402334A0 )
      InetTraceFailDataCore(&TcpInetTransport, 1553LL, (unsigned int)v8);
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v50 = KfRaiseIrql(2u);
      if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        if ( (*(_DWORD *)(v5 + 16) & 8) != 0 )
          v51 = 23;
        else
          v51 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
        v52 = *(unsigned __int16 *)(v5 + 114);
        v11 = (*(_DWORD *)(v5 + 16) & 8) == 0;
        v53 = *(_QWORD *)(v5 + 96);
        v54 = *(_QWORD *)(v5 + 32);
        v121 = 0LL;
        v120 = v5;
        InetFormatLocalSockAddrAtDispatchLevel(v54, !v11, v53, v52);
        v55 = SOCKADDR_SIZE(v51);
        McTemplateK0pqbr1q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE_V1,
          (unsigned int)&v120,
          v5,
          v55,
          v56,
          v8);
      }
      KeLowerIrql(v50);
    }
    goto LABEL_54;
  }
  v78 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  *(_DWORD *)(v5 + 16) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v78);
  P[5] = *(_QWORD *)(v5 + 32);
  P[4] = 0LL;
  if ( (byte_1402338A9 & 0x10) != 0 )
  {
    v90 = KfRaiseIrql(2u);
    if ( dword_140229424 && (byte_1402338A9 & 0x10) != 0 )
    {
      if ( (*(_DWORD *)(v5 + 16) & 8) != 0 )
        v91 = 23;
      else
        v91 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
      v93 = *(unsigned __int16 *)(v5 + 114);
      v11 = (*(_DWORD *)(v5 + 16) & 8) == 0;
      v94 = *(_QWORD *)(v5 + 96);
      v95 = *(_QWORD *)(v5 + 32);
      v122[1] = 0LL;
      v122[0] = v5;
      InetFormatLocalSockAddrAtDispatchLevel(v95, !v11, v94, v93);
      v96 = SOCKADDR_SIZE(v91);
      McTemplateK0qbr0q_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v97,
        (unsigned int)v122,
        v96,
        v97);
    }
    KeLowerIrql(v90);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 256), 0, 1, 0);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], 0LL, 0LL);
  v79 = P[4];
  if ( v79 )
    InetDereferenceLocalAddressAf(P[5], v79);
  v80 = P[5];
  if ( v80 && v80 != *(_QWORD *)(v5 + 32) )
    InetDereferenceAf(v80);
  v81 = P[1];
  v82 = _InterlockedDecrement64((volatile signed __int64 *)(v81 + 8));
  if ( v82 < 0 )
    KeBugCheck(0x1Cu);
  if ( EndpointReferenceHistory )
    RhAppendHistory(EndpointReferenceHistory, (unsigned int)v82, v81);
  if ( !v82 )
    TcpCleanupEndpoint(v81);
  ExFreePoolWithTag(P, 0x57456354u);
}
