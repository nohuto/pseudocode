/*
 * XREFs of ProcessALEForTransportPacket @ 0x14005563C
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     ProcessAleForNonTcpIn @ 0x1401073D0 (ProcessAleForNonTcpIn.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportInetAction @ 0x140069550 (WfpReportInetAction.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14006A7C0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpGetConnectionContext @ 0x14006D200 (WfpGetConnectionContext.c)
 *     WfpAleConnectAcceptIndicate @ 0x14006EDA0 (WfpAleConnectAcceptIndicate.c)
 *     WfpAleInitNonTCPRedirectionInjectionHandle @ 0x14007018C (WfpAleInitNonTCPRedirectionInjectionHandle.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089C30 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WfpDatagramDataIndicate @ 0x1400CB80C (WfpDatagramDataIndicate.c)
 *     WfpGetEpochContext @ 0x1400F60C0 (WfpGetEpochContext.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x140106E14 (IsUdpPacketGoingToConnectedPeer.c)
 *     AleRedirectRecordDereference @ 0x140119B50 (AleRedirectRecordDereference.c)
 *     AleRedirectRecordReference @ 0x14011D1A4 (AleRedirectRecordReference.c)
 *     WfpAleCompareFlagVolatile @ 0x14013D228 (WfpAleCompareFlagVolatile.c)
 *     ProcessConnectedUdpRedirect @ 0x14015B27C (ProcessConnectedUdpRedirect.c)
 */

__int64 __fastcall ProcessALEForTransportPacket(
        __int64 *a1,
        int a2,
        unsigned __int16 a3,
        __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        NET_BUFFER_LIST *netBufferList,
        __int64 a14,
        int a15,
        char a16,
        unsigned __int8 a17,
        int a18,
        int a19,
        int a20,
        int a21,
        __int64 a22,
        __int64 a23,
        unsigned int a24,
        _QWORD *a25,
        _QWORD *a26)
{
  int inited; // ebx
  unsigned __int64 v27; // r13
  int v29; // edi
  __int64 v30; // rcx
  int v31; // r10d
  unsigned int v32; // esi
  int v33; // r15d
  _QWORD *v34; // r12
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rdi
  bool v38; // zf
  unsigned __int16 v39; // r15
  __int64 v40; // rdi
  unsigned int v41; // r15d
  _QWORD *v42; // r12
  __int64 v43; // r8
  __int64 v44; // rcx
  int v45; // r15d
  int v46; // eax
  __int64 v47; // rcx
  const char *v49; // rdx
  __int64 v50; // rcx
  char v51; // al
  __int64 v52; // rcx
  int v53; // [rsp+38h] [rbp-99h]
  int v54; // [rsp+40h] [rbp-91h]
  int v55; // [rsp+C8h] [rbp-9h] BYREF
  int v56; // [rsp+CCh] [rbp-5h] BYREF
  HANDLE injectionContext[7]; // [rsp+D0h] [rbp-1h] BYREF
  int v58; // [rsp+118h] [rbp+47h] BYREF
  unsigned __int16 v59; // [rsp+128h] [rbp+57h]
  unsigned __int16 v60; // [rsp+130h] [rbp+5Fh]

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
  if ( v30 && (unsigned __int8)WfpAleCompareFlagVolatile(v30 + 48, 16LL) && (_DWORD)v27 == 6 )
    v29 = v31;
  v34 = a25;
  if ( !a15 )
  {
    LOBYTE(v58) = v31;
    WfpGetConnectionContext(
      (_DWORD)a1,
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
      (__int64)a25,
      a7,
      (__int64)&v55,
      a6,
      (__int64)&v58);
    if ( v55 )
      goto LABEL_32;
    if ( (_BYTE)v58
      || *v34 && (unsigned __int8)WfpAleCompareFlagVolatile(*v34 + 48LL, 0x8000LL)
      || (v36 = 0x40000000LL, *a1) && (unsigned __int8)WfpAleCompareFlagVolatile(*a1 + 48, 0x40000000LL)
      || *v34 && (unsigned __int8)WfpAleCompareFlagVolatile(*v34 + 48LL, v36) )
    {
      inited = -1073741790;
LABEL_56:
      WfpReportSysErrorAsNtStatus(v35, (int)"ProcessALEForTransportPacket", -1073741790);
      goto LABEL_32;
    }
  }
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    inited = WfpAleInitNonTCPRedirectionInjectionHandle();
    if ( inited < 0 )
      goto LABEL_32;
    NonTCPRedirectionInjectionHandleInitialized = 1;
  }
  if ( !*a1 || (unsigned int)KfdIsLayerEmpty(66LL) && (unsigned int)KfdIsLayerEmpty(67LL) )
    goto LABEL_14;
  if ( (unsigned int)v27 > 0x3A || (v50 = 0x400000000020002LL, !_bittest64(&v50, v27)) )
  {
    if ( !v29 )
    {
      v39 = v59;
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
      ((void (*)(void))AleRedirectRecordReference)();
  }
  if ( (_DWORD)v27 == 17
    && *a1
    && !(unsigned __int8)WfpAleCompareFlagVolatile(*a1 + 48, 16LL)
    && (unsigned __int8)WfpAleCompareFlagVolatile(*a1 + 52, 0x2000LL) )
  {
    v51 = IsUdpPacketGoingToConnectedPeer(*(_QWORD *)(*a1 + 352), a9, v59, a5);
    v37 = a23;
    if ( v51 )
    {
      v58 = 0;
      ProcessConnectedUdpRedirect(a1, v59, a9, a5, a23, &v58, injectionContext);
      v33 &= v58;
      v52 = *(_QWORD *)(*a1 + 448);
      if ( v52 )
      {
        *((_QWORD *)injectionContext[0] + 6) = v52;
        AleRedirectRecordReference(*(_QWORD *)(*a1 + 448));
      }
    }
  }
  else
  {
    v37 = a23;
  }
  v38 = v33 == 0;
  v39 = v59;
  if ( !v38 )
  {
    v46 = ProcessRedirectLayerForNonNativeTCP((_DWORD)a1, v27, v59, v60, a5, a8, a9, (__int64)netBufferList, v37, a6);
    inited = v46;
    if ( v46 )
    {
      v49 = "ProcessRedirectLayerForNonNativeTCP";
      goto LABEL_50;
    }
  }
LABEL_21:
  v40 = a10;
  if ( ((_DWORD)v27 != 6 || *a1 && (unsigned __int8)WfpAleCompareFlagVolatile(*a1 + 48, 16LL)) && !*v34 )
  {
    v46 = WfpAleConnectAcceptIndicate(
            *a1,
            v39,
            v27,
            a8,
            v60,
            a9,
            a5,
            a6,
            a15,
            a16,
            (__int64)injectionContext[0],
            a17,
            a18,
            a19,
            v40,
            a11,
            a12,
            (__int64)netBufferList,
            a21,
            a22,
            a20,
            a23,
            (__int64)&v56,
            (__int64)v34);
    inited = v46;
    if ( v46 )
    {
      v49 = "WfpAleConnectAcceptIndicate";
LABEL_50:
      WfpReportSysErrorAsNtStatus(v47, (int)v49, v46);
      goto LABEL_32;
    }
    if ( *v34 && (unsigned __int8)WfpAleCompareFlagVolatile(*v34 + 48LL, 0x8000LL) )
      goto LABEL_56;
    v41 = 0;
  }
  else
  {
    v41 = a24;
  }
  v42 = a26;
  WfpGetEpochContext(*a1, v59, v27, *a25, (__int64)a26);
  v43 = *a25;
  if ( !*a25 )
    goto LABEL_31;
  v44 = *a1;
  if ( !*a1 )
    goto LABEL_31;
  if ( v40 )
    a11 = *(_QWORD *)(v40 + 56);
  LOWORD(v54) = a5;
  LOWORD(v53) = v60;
  v32 = TlShimOptionalReauthorizeConnection(
          v44,
          v59,
          v43,
          v41,
          *v42,
          v27,
          v53,
          v54,
          a6,
          a8,
          a9,
          a12,
          netBufferList,
          a11,
          a20,
          a15,
          a18,
          a19,
          a23,
          injectionContext[0]);
  if ( v32 == 1 )
  {
LABEL_31:
    v45 = a15;
    v46 = WfpDatagramDataIndicate(
            *a1,
            *a25,
            a22,
            *v42,
            v27,
            v59,
            v60,
            a5,
            *(_BYTE *)(a6 + 4),
            *(_BYTE *)(a6 + 5),
            *(_DWORD *)a6,
            a8,
            a9,
            a18,
            a19,
            *(_DWORD *)(*(_QWORD *)(a8 + 8) + 8LL),
            a20,
            a16,
            (__int64)netBufferList,
            a15,
            a23);
    inited = v46;
    if ( (v46 == -1073741823 || v46 == 259) && v40 && v45 == 1 )
      *(_BYTE *)(v40 + 17) |= 8u;
    if ( v46 )
    {
      v49 = "WfpDatagramDataIndicate";
      goto LABEL_50;
    }
  }
LABEL_32:
  if ( injectionContext[0] )
    AleRedirectRecordDereference(injectionContext[0]);
  if ( inited < 0 )
  {
    if ( (v56 & 0x20000000) != 0 )
    {
      v32 = 3;
      goto LABEL_67;
    }
    v32 = 0;
    WfpReportInetAction(0LL, "ProcessALEForTransportPacket", 4379LL);
  }
  else if ( inited == 259 )
  {
    v32 = 2;
    goto LABEL_67;
  }
  if ( v32 != 1 )
LABEL_67:
    WfpReportInetAction(v32, "ProcessALEForTransportPacket", 4387LL);
  return v32;
}
