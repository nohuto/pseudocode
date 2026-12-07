/*
 * XREFs of ProcessALEForTransportPacket
 * Callers:
 *     ProcessAleForNonTcpIn
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     AleRedirectRecordDereference
 *     AleRedirectRecordReference
 *     IsUdpPacketGoingToConnectedPeer
 *     ProcessConnectedUdpRedirect
 *     ProcessRedirectLayerForNonNativeTCP
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleCompareFlagVolatile
 *     WfpAleConnectAcceptIndicate
 *     WfpAleInitNonTCPRedirectionInjectionHandle
 *     WfpDatagramDataIndicate
 *     WfpGetConnectionContext
 *     WfpGetEpochContext
 *     WfpReportInetAction
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall ProcessALEForTransportPacket(
        __int64 *a1,
        int a2,
        __int16 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char *a9,
        __int64 a10,
        void *a11,
        void *a12,
        NET_BUFFER_LIST *netBufferList,
        unsigned __int8 *a14,
        int a15,
        char a16,
        unsigned __int8 a17,
        int a18,
        int a19,
        int a20,
        int a21,
        __int64 a22,
        SCOPE_ID *a23,
        unsigned int a24,
        __int64 *a25,
        __int64 *a26)
{
  int inited; // ebx
  unsigned __int64 v27; // r13
  int v29; // edi
  __int64 v30; // rcx
  int v31; // r10d
  unsigned int v32; // esi
  int v33; // r15d
  KSPIN_LOCK **v34; // r12
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // edx
  SCOPE_ID *v39; // rdi
  bool v40; // zf
  __int16 v41; // r15
  __int64 v42; // rdi
  unsigned int v43; // r15d
  __int64 *v44; // r12
  __int64 v45; // r8
  __int64 v46; // rcx
  int v47; // r15d
  int v48; // eax
  __int64 v49; // rcx
  const char *v51; // rdx
  __int64 v52; // rcx
  bool v53; // al
  __int64 v54; // rcx
  int v55; // [rsp+C8h] [rbp-9h] BYREF
  int v56; // [rsp+CCh] [rbp-5h] BYREF
  HANDLE injectionContext[7]; // [rsp+D0h] [rbp-1h] BYREF
  int v58; // [rsp+118h] [rbp+47h] BYREF
  __int16 v59; // [rsp+128h] [rbp+57h]
  __int16 v60; // [rsp+130h] [rbp+5Fh]

  v60 = a4;
  v59 = a3;
  inited = 0;
  v27 = a2;
  v55 = 0;
  v56 = 0;
  v29 = 0;
  injectionContext[0] = 0LL;
  v30 = *a1;
  LOBYTE(v31) = 1;
  v32 = 1;
  v33 = 1;
  if ( v30 && WfpAleCompareFlagVolatile((_DWORD *)(v30 + 48), 16) && (_DWORD)v27 == 6 )
  {
    v29 = v31;
  }
  v34 = (KSPIN_LOCK **)a25;
  if ( !a15 )
  {
    LOBYTE(v58) = v31;
    WfpGetConnectionContext(
      a1,
      v27,
      a3,
      a8,
      a4,
      a5,
      a9,
      a16,
      (__int64)netBufferList,
      a14,
      a17,
      v31,
      0,
      a25,
      a7,
      &v55,
      (__int64 *)a6,
      &v58);
    if ( v55 )
    {
      goto LABEL_32;
    }
    if ( (_BYTE)v58
      || *v34 && WfpAleCompareFlagVolatile((_DWORD *)*v34 + 12, 0x8000)
      || (v38 = 0x40000000, *a1) && WfpAleCompareFlagVolatile((_DWORD *)(*a1 + 48), 0x40000000)
      || *v34 && WfpAleCompareFlagVolatile((_DWORD *)*v34 + 12, v38) )
    {
      inited = -1073741790;
LABEL_56:
      WfpReportSysErrorAsNtStatus(v36, "ProcessALEForTransportPacket", -1073741790);
      goto LABEL_32;
    }
  }
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    inited = WfpAleInitNonTCPRedirectionInjectionHandle();
    if ( inited < 0 )
    {
      goto LABEL_32;
    }
    NonTCPRedirectionInjectionHandleInitialized = 1;
  }
  if ( !*a1 || (unsigned int)KfdIsLayerEmpty(66LL) && (unsigned int)KfdIsLayerEmpty(67LL) )
  {
    goto LABEL_14;
  }
  if ( (unsigned int)v27 > 0x3A || (v52 = 0x400000000020002LL, !_bittest64(&v52, v27)) )
  {
    if ( !v29 )
    {
      v41 = v59;
      goto LABEL_21;
    }
  }
  if ( a15 || *v34 )
  {
LABEL_14:
    v33 = 0;
  }
  else if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, injectionContext) - 1) & 0xFFFFFFFD) == 0 )
  {
    v33 = 0;
    if ( injectionContext[0] )
    {
      AleRedirectRecordReference((__int64)injectionContext[0]);
    }
  }
  if ( (_DWORD)v27 == 17
    && *a1
    && !WfpAleCompareFlagVolatile((_DWORD *)(*a1 + 48), 16)
    && WfpAleCompareFlagVolatile((_DWORD *)(*a1 + 52), 0x2000) )
  {
    v53 = IsUdpPacketGoingToConnectedPeer(*(_QWORD *)(*a1 + 352), a9, v59, a5);
    v39 = a23;
    if ( v53 )
    {
      v58 = 0;
      ProcessConnectedUdpRedirect((KSPIN_LOCK **)a1, v59, a9, a5, a23, &v58, (__int64 *)injectionContext);
      v33 &= v58;
      v54 = *(_QWORD *)(*a1 + 448);
      if ( v54 )
      {
        *((_QWORD *)injectionContext[0] + 6) = v54;
        AleRedirectRecordReference(*(_QWORD *)(*a1 + 448));
      }
    }
  }
  else
  {
    v39 = a23;
  }
  v40 = v33 == 0;
  v41 = v59;
  if ( !v40 )
  {
    v48 = ProcessRedirectLayerForNonNativeTCP(a1, (IPPROTO)v27, v59, v60, a5, a8, a9, netBufferList, (__int64)v39, a6);
    inited = v48;
    if ( v48 )
    {
      v51 = "ProcessRedirectLayerForNonNativeTCP";
      goto LABEL_50;
    }
  }
LABEL_21:
  v42 = a10;
  if ( ((_DWORD)v27 != 6 || *a1 && WfpAleCompareFlagVolatile((_DWORD *)(*a1 + 48), 16)) && !*v34 )
  {
    v48 = WfpAleConnectAcceptIndicate(
            (KSPIN_LOCK *)*a1,
            v41,
            v27,
            a8,
            v60,
            (unsigned int *)a9,
            a5,
            a6,
            a15,
            a16,
            (__int64)injectionContext[0],
            a17,
            a18,
            a19,
            v42,
            a11,
            a12,
            netBufferList,
            a21,
            a22,
            a20,
            (__int64)a23,
            &v56,
            v34);
    inited = v48;
    if ( v48 )
    {
      v51 = "WfpAleConnectAcceptIndicate";
LABEL_50:
      WfpReportSysErrorAsNtStatus(v49, v51, v48);
      goto LABEL_32;
    }
    if ( *v34 && WfpAleCompareFlagVolatile((_DWORD *)*v34 + 12, 0x8000) )
    {
      goto LABEL_56;
    }
    v43 = 0;
  }
  else
  {
    v43 = a24;
  }
  v44 = a26;
  WfpGetEpochContext(*a1, v59, v27, *a25, a26);
  v45 = *a25;
  if ( !*a25 )
  {
    goto LABEL_31;
  }
  v46 = *a1;
  if ( !*a1 )
  {
    goto LABEL_31;
  }
  if ( v42 )
  {
    a11 = *(void **)(v42 + 56);
  }
  v32 = TlShimOptionalReauthorizeConnection(
          v46,
          v59,
          v45,
          v43,
          *v44,
          v27,
          v60,
          a5,
          a6,
          a8,
          (unsigned int *)a9,
          (__int64)a12,
          (__int64)netBufferList,
          (__int64)a11,
          a20,
          a15,
          a18,
          a19,
          a23,
          (__int64)injectionContext[0]);
  if ( v32 == 1 )
  {
LABEL_31:
    v47 = a15;
    v48 = WfpDatagramDataIndicate(
            *a1,
            *a25,
            a22,
            *v44,
            v27,
            v59,
            v60,
            a5,
            *(_BYTE *)(a6 + 4),
            *(_BYTE *)(a6 + 5),
            *(_DWORD *)a6,
            a8,
            (unsigned int *)a9,
            a18,
            a19,
            *(_DWORD *)(*(_QWORD *)(a8 + 8) + 8LL),
            a20,
            a16,
            (__int64)netBufferList,
            a15,
            (__int64)a23);
    inited = v48;
    if ( (v48 == -1073741823 || v48 == 259) && v42 && v47 == 1 )
    {
      *(_BYTE *)(v42 + 17) |= 8u;
    }
    if ( v48 )
    {
      v51 = "WfpDatagramDataIndicate";
      goto LABEL_50;
    }
  }
LABEL_32:
  if ( injectionContext[0] )
  {
    AleRedirectRecordDereference((volatile signed __int32 *)injectionContext[0], v35, v37);
  }
  if ( inited < 0 )
  {
    if ( (v56 & 0x20000000) != 0 )
    {
      v32 = 3;
      goto LABEL_67;
    }
    v32 = 0;
    WfpReportInetAction(0, "ProcessALEForTransportPacket", 4379LL);
  }
  else if ( inited == 259 )
  {
    v32 = 2;
    goto LABEL_67;
  }
  if ( v32 != 1 )
  {
LABEL_67:
    WfpReportInetAction(v32, "ProcessALEForTransportPacket", 4387LL);
  }
  return v32;
}
