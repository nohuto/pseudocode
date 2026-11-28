/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1400877FC
 * Callers:
 *     TcpInspectListenerReceive @ 0x140086150 (TcpInspectListenerReceive.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D1C4 (InitializeEndpointContextFromParentContext.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AF30 (WfpGetProfileIdFromInterface.c)
 *     WfpReportStatus @ 0x1400701E0 (WfpReportStatus.c)
 *     WfpAlepAuthTelemetry @ 0x140074E28 (WfpAlepAuthTelemetry.c)
 *     AleGetTickCount @ 0x140074F50 (AleGetTickCount.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     AleCacheAcceptBypass @ 0x1400E0060 (AleCacheAcceptBypass.c)
 *     WfpAleAcquireEndpoint @ 0x1400E87D0 (WfpAleAcquireEndpoint.c)
 *     AlepReferenceLocalAddress @ 0x1400F2900 (AlepReferenceLocalAddress.c)
 *     WfpAlepAuthorizeAccept @ 0x1400F9478 (WfpAlepAuthorizeAccept.c)
 *     WfpAleInitializeAleEpoch @ 0x1400FADB4 (WfpAleInitializeAleEpoch.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x140110974 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     CheckAcceptBypass @ 0x14011BF98 (CheckAcceptBypass.c)
 *     AleEdgeIFsInit @ 0x140124B0C (AleEdgeIFsInit.c)
 *     WfpAlepSetLowboxLoopbackFlags @ 0x14012A8B0 (WfpAlepSetLowboxLoopbackFlags.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x14013264C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x140160B54 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleAuditEvent @ 0x14016A0B0 (WfpAleAuditEvent.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x14016B5C8 (CheckAcceptBypassOnListeningSocket.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        char a5,
        __int16 a6,
        int a7,
        int a8,
        int **a9,
        int a10,
        NET_BUFFER_LIST *netBufferList,
        UINT64 a12,
        __int64 a13,
        _DWORD *a14)
{
  NET_BUFFER_LIST *v15; // rsi
  __int16 v16; // r13
  unsigned __int16 v18; // r15
  char v19; // r12
  int v20; // eax
  __int64 v21; // rsi
  __int64 v22; // rbx
  __int64 v23; // rcx
  NTSTATUS v24; // esi
  int v25; // r8d
  int v26; // edx
  __int64 v27; // rcx
  int v28; // r9d
  int v29; // eax
  bool v30; // r8
  char v31; // dl
  __int64 v32; // rcx
  __int64 v33; // rcx
  unsigned int **v34; // rax
  void *v35; // r13
  int v36; // r8d
  __int64 v37; // rcx
  int v38; // eax
  char v39; // r9
  __int16 v40; // r12
  __int64 v41; // rbx
  int v42; // ecx
  int v43; // eax
  int v44; // ecx
  int v45; // edx
  int v46; // eax
  int v47; // edx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 *v50; // rax
  __int64 v51; // rcx
  int v52; // r8d
  int v53; // ecx
  int v54; // eax
  int v55; // ecx
  int v56; // edx
  int v57; // eax
  __int64 v58; // rax
  __int64 v59; // r9
  NET_BUFFER_LIST *v60; // rbx
  __int16 v62; // dx
  UINT64 v63; // rax
  int **v64; // r12
  int ProfileIdFromInterface; // eax
  __int64 v66; // r9
  int context; // [rsp+20h] [rbp-140h]
  char v68; // [rsp+E0h] [rbp-80h]
  char v69; // [rsp+E1h] [rbp-7Fh]
  char v71; // [rsp+E8h] [rbp-78h]
  char v72; // [rsp+E9h] [rbp-77h] BYREF
  _BYTE v73[6]; // [rsp+EAh] [rbp-76h] BYREF
  __int64 v74; // [rsp+F0h] [rbp-70h]
  _BYTE v75[8]; // [rsp+F8h] [rbp-68h] BYREF
  __int64 v76; // [rsp+100h] [rbp-60h] BYREF
  int v77; // [rsp+108h] [rbp-58h] BYREF
  int v78; // [rsp+10Ch] [rbp-54h] BYREF
  __int64 v79; // [rsp+110h] [rbp-50h]
  int v80; // [rsp+118h] [rbp-48h]
  int v81; // [rsp+11Ch] [rbp-44h]
  int v82; // [rsp+120h] [rbp-40h]
  int **v83; // [rsp+128h] [rbp-38h]
  NET_BUFFER_LIST *v84; // [rsp+130h] [rbp-30h]
  UINT64 v85; // [rsp+138h] [rbp-28h] BYREF
  __int128 v86; // [rsp+140h] [rbp-20h] BYREF
  __int64 v87; // [rsp+150h] [rbp-10h]
  __int64 v88; // [rsp+158h] [rbp-8h] BYREF
  __int64 v89; // [rsp+160h] [rbp+0h] BYREF
  __int64 v90; // [rsp+168h] [rbp+8h] BYREF
  __int64 v91; // [rsp+170h] [rbp+10h]
  __int64 v92; // [rsp+178h] [rbp+18h] BYREF
  __int64 v93; // [rsp+180h] [rbp+20h]
  UINT64 Signature; // [rsp+188h] [rbp+28h] BYREF
  __int64 TickCount; // [rsp+190h] [rbp+30h]
  _DWORD *v96; // [rsp+198h] [rbp+38h]
  int v97[4]; // [rsp+1A0h] [rbp+40h] BYREF
  __int64 v98[2]; // [rsp+1B0h] [rbp+50h]
  __int64 v99; // [rsp+1C0h] [rbp+60h]
  _QWORD v100[12]; // [rsp+1D0h] [rbp+70h] BYREF
  int v101; // [rsp+2C0h] [rbp+160h]

  v15 = netBufferList;
  v16 = a3;
  v18 = 0;
  v83 = a9;
  v80 = a10;
  v85 = a12;
  v96 = a14;
  v76 = 0LL;
  LODWORD(v93) = 0;
  LODWORD(v91) = 0;
  v92 = 0LL;
  v90 = 0LL;
  v74 = a4;
  v81 = a8;
  v84 = netBufferList;
  memset(v100, 0, sizeof(v100));
  v101 = a7 - a8;
  v82 = 0;
  v99 = 0LL;
  v87 = 0LL;
  *(_OWORD *)v97 = 0LL;
  v89 = 0LL;
  v19 = 0;
  *(_OWORD *)v98 = 0LL;
  v88 = 0LL;
  v86 = 0LL;
  v68 = 0;
  v69 = 0;
  v79 = 0LL;
  Signature = 0LL;
  TickCount = AleGetTickCount(dword_140229548 != 0);
  v71 = *(_BYTE *)(a2 + 24);
  v78 = 0;
  v77 = 0;
  if ( a13 )
  {
    *(_QWORD *)(a1 + 456) = a13;
    _InterlockedOr((volatile signed __int32 *)(a1 + 56), 1u);
  }
  if ( a5 )
  {
    v20 = *(_DWORD *)(a1 + 48);
    v72 = 0;
    v73[0] = 0;
    v75[0] = 0;
    if ( (v20 & 0x200) == 0 )
    {
      v21 = InitializeEndpointContextFromParentContext(a1);
      if ( v21 )
      {
        v22 = v76;
        goto LABEL_59;
      }
      v15 = v84;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x1000000u);
    v23 = *(_QWORD *)(a1 + 488);
    if ( *(_QWORD *)(v23 + 280) && (*(_DWORD *)(v23 + 268) & 0x4000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x2000000u);
    v24 = FwpsNetBufferListRetrieveContext0(v15, 4uLL, 1u, 0, &Signature);
    if ( !v24 && Signature )
      WfpAleAcquireEndpoint(Signature);
    v26 = *(_DWORD *)(a1 + 48) & 0x2000000;
    v27 = v79;
    if ( v79 )
      v28 = *(_DWORD *)(*(_QWORD *)(v79 + 488) + 272LL);
    else
      v28 = 0;
    if ( v79 )
    {
      v27 = v79;
      v29 = *(_DWORD *)(v79 + 52) >> 31 << 30;
    }
    else
    {
      v29 = 0;
    }
    if ( v27 && (v30 = v26 != 0, v26) && v28 == *(_DWORD *)(*(_QWORD *)(a1 + 488) + 272LL) )
    {
      v68 = 1;
    }
    else
    {
      v68 = 0;
      v30 = v26 != 0;
    }
    if ( v24 != -1073741275 || (v31 = 1, v30) )
      v31 = 0;
    if ( !v27 || v30 || (v19 = 1, !v29) )
      v19 = 0;
    if ( v31 || (v69 = 0, v19) )
      v69 = 1;
    if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
    {
      v32 = *(_QWORD *)(a13 + 424);
      if ( !*(_QWORD *)(v32 + 280) || (LOBYTE(v25) = 1, (*(_DWORD *)(v32 + 268) & 0x4000) == 0) )
        LOBYTE(v25) = 0;
      WfpAlepSetLowboxLoopbackFlags(v79, v24, v25, *(_DWORD *)(v32 + 272), (__int64)&v72, (__int64)v73, (__int64)v75);
      if ( v72 )
        _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x400000u);
      if ( v73[0] )
        _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x800000u);
      if ( v19 )
        _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x1000000u);
    }
  }
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  if ( *(_WORD *)(a1 + 60) == 2 )
  {
    *((_QWORD *)&v86 + 1) = &dword_14022C464;
    v18 = 44;
    *(_QWORD *)&v86 = &dword_14022C468;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    {
      v33 = 44LL;
LABEL_48:
      WfpAleInitializeAleEpoch(v33, a1 + 360);
      _InterlockedIncrement((volatile signed __int32 *)&v86);
      v22 = v76;
      v21 = 0LL;
      goto LABEL_57;
    }
    v34 = *(unsigned int ***)(a2 + 16);
    v35 = &unk_1401E36A8;
    LODWORD(v92) = 3;
    LODWORD(v93) = _byteswap_ulong(**v34);
    LODWORD(v90) = 3;
    LODWORD(v91) = _byteswap_ulong(*(_DWORD *)v74);
    if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
    {
      v21 = InitializeEndpointContextFromParentContext(a1);
      if ( v21 )
        goto LABEL_55;
      v21 = CheckAcceptBypassOnListeningSocket(
              *(_QWORD *)(a1 + 544),
              *(unsigned __int16 *)(a1 + 60),
              v36,
              a3,
              context,
              (__int64)v97);
      if ( v21 )
        goto LABEL_55;
      if ( v97[0] == 4098 )
        goto LABEL_53;
      v42 = 0;
      if ( a1 != -168 )
      {
        v42 = 2 * (*(_DWORD *)(a1 + 200) & 1);
        if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
          v42 |= 0x10000u;
      }
      v43 = v42 | 1;
      if ( !a5 )
        v43 = v42;
      v44 = v43 | 0x400000;
      if ( !v68 )
        v44 = v43;
      v45 = v44 | 0x800000;
      if ( !v69 )
        v45 = v44;
      v46 = v45 | 0x1000000;
      if ( !v19 )
        v46 = v45;
      v21 = CheckAcceptBypass(*(_QWORD *)(a1 + 544), a1, 2, a2, a3, 6, (__int64)v83, v46, (__int64)v100, (__int64)v97);
      if ( v21 )
        goto LABEL_55;
      v82 = 1;
      if ( v97[0] == 4097 )
      {
        v47 = 44;
LABEL_81:
        WfpAlepAuthorizeAccept(
          a1,
          v47,
          (_DWORD)v35,
          a2,
          (__int64)&v92,
          a3,
          v71,
          *(_QWORD *)(a2 + 8),
          v74,
          (__int64)&v90,
          a6,
          v101,
          v81,
          (__int64)v83,
          v80,
          a5,
          1,
          0LL,
          (__int64)v84,
          v85,
          v68,
          v69,
          v19,
          v79,
          (__int64)v97,
          (__int64)&v78,
          (__int64)&v77);
        v49 = WfpReportSysErrorAsNtStatus(v48, (int)"WfpAleAuthorizeAccept", -1073741790);
LABEL_82:
        v21 = v49;
        goto LABEL_55;
      }
      if ( v97[0] == 4098 )
      {
LABEL_53:
        v37 = 44LL;
LABEL_54:
        WfpAleInitializeAleEpoch(v37, a1 + 360);
        _InterlockedIncrement((volatile signed __int32 *)&v86);
        v21 = 0LL;
        goto LABEL_55;
      }
    }
  }
  else
  {
    *((_QWORD *)&v86 + 1) = &dword_14022C488;
    v18 = 46;
    *(_QWORD *)&v86 = &dword_14022C48C;
    if ( (unsigned int)KfdIsLayerEmpty(46LL) )
    {
      v33 = 46LL;
      goto LABEL_48;
    }
    v50 = *(__int64 **)(a2 + 16);
    v35 = &unk_1401E36FC;
    LODWORD(v92) = 11;
    v51 = *v50;
    v91 = v74;
    LODWORD(v50) = *(_DWORD *)(a1 + 48);
    v93 = v51;
    LODWORD(v90) = 11;
    if ( ((unsigned __int16)v50 & 0x200) == 0 )
    {
      v21 = InitializeEndpointContextFromParentContext(a1);
      if ( v21 )
        goto LABEL_55;
      v21 = CheckAcceptBypassOnListeningSocket(
              *(_QWORD *)(a1 + 544),
              *(unsigned __int16 *)(a1 + 60),
              v52,
              a3,
              context,
              (__int64)v97);
      if ( v21 )
        goto LABEL_55;
      if ( v97[0] == 4098 )
        goto LABEL_91;
      v53 = 0;
      if ( a1 != -168 )
      {
        v53 = 2 * (*(_DWORD *)(a1 + 200) & 1);
        if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
          v53 |= 0x10000u;
      }
      v54 = v53 | 1;
      if ( !a5 )
        v54 = v53;
      v55 = v54 | 0x400000;
      if ( !v68 )
        v55 = v54;
      v56 = v55 | 0x800000;
      if ( !v69 )
        v56 = v55;
      v57 = v56 | 0x1000000;
      if ( !v19 )
        v57 = v56;
      v21 = CheckAcceptBypass(*(_QWORD *)(a1 + 544), a1, 23, a2, a3, 6, (__int64)v83, v57, (__int64)v100, (__int64)v97);
      if ( v21 )
        goto LABEL_55;
      v82 = 1;
      if ( v97[0] == 4097 )
      {
        v47 = 46;
        goto LABEL_81;
      }
      if ( v97[0] == 4098 )
      {
LABEL_91:
        v37 = 46LL;
        goto LABEL_54;
      }
    }
  }
  v21 = WfpPoolAllocNonPaged(344LL, 0x70707746u, &v76);
  if ( !v21 )
  {
    v22 = v76;
    *(_DWORD *)(v76 + 12) = 3;
    *(_QWORD *)(v22 + 16) = 0LL;
    *(_WORD *)(v22 + 216) = *(_WORD *)(a1 + 60);
    *(_QWORD *)(v22 + 224) = a2;
    *(_WORD *)(v22 + 232) = a3;
    if ( *(_WORD *)(a1 + 60) == 2 )
      *(_DWORD *)(v22 + 234) = *(_DWORD *)v74;
    else
      *(_OWORD *)(v22 + 234) = *(_OWORD *)v74;
    v58 = TickCount;
    *(_WORD *)(v22 + 250) = a6;
    *(_QWORD *)(v22 + 72) = v58;
    *(_BYTE *)(v22 + 80) = 1;
    *(_QWORD *)(v22 + 24) = WfpAlepAuthorizeReceiveCompletion;
    *(_OWORD *)(v22 + 88) = *(_OWORD *)(a1 + 168);
    *(_OWORD *)(v22 + 104) = *(_OWORD *)(a1 + 184);
    *(_OWORD *)(v22 + 120) = *(_OWORD *)(a1 + 200);
    *(_OWORD *)(v22 + 136) = *(_OWORD *)(a1 + 216);
    *(_OWORD *)(v22 + 152) = *(_OWORD *)(a1 + 232);
    *(_OWORD *)(v22 + 168) = *(_OWORD *)(a1 + 248);
    *(_OWORD *)(v22 + 184) = *(_OWORD *)(a1 + 264);
    *(_QWORD *)(v22 + 200) = *(_QWORD *)(a1 + 280);
    v97[0] = 4097;
    v21 = WfpAlepAuthorizeAccept(
            a1,
            v18,
            (_DWORD)v35,
            a2,
            (__int64)&v92,
            a3,
            v71,
            *(_QWORD *)(a2 + 8),
            v74,
            (__int64)&v90,
            a6,
            v101,
            v81,
            (__int64)v83,
            v80,
            a5,
            0,
            v22,
            (__int64)v84,
            v85,
            v68,
            v69,
            v19,
            v79,
            (__int64)v97,
            (__int64)&v78,
            (__int64)&v77);
    if ( v21 )
      goto LABEL_56;
    _InterlockedIncrement((volatile signed __int32 *)v86);
    if ( v82 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids, a1);
      }
      v49 = AleCacheAcceptBypass((HIDWORD(v98[1]) >> 4) & 1, v18, a1, a2, (__int64)v83, (__int64)v100);
      goto LABEL_82;
    }
  }
LABEL_55:
  v22 = v76;
LABEL_56:
  v16 = a3;
LABEL_57:
  if ( v79 )
  {
    WfpAleDereferenceEndpoint(v79, 15);
    v79 = 0LL;
  }
LABEL_59:
  v38 = v97[0];
  v39 = *(_BYTE *)(a2 + 24);
  if ( v21 )
    v38 = 4097;
  v97[0] = v38;
  WfpAlepAuthTelemetry(v22, 0LL, 1u, v39);
  if ( v97[0] == 4097 )
  {
    _InterlockedIncrement(*((volatile signed __int32 **)&v86 + 1));
    if ( *(_WORD *)(a1 + 60) == 2 )
    {
      v40 = a6;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      {
        v41 = v74;
      }
      else
      {
        v41 = v74;
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
          **(_QWORD **)(a2 + 16),
          __ROR2__(v16, 8),
          v74,
          __ROR2__(a6, 8),
          *(_DWORD *)(a1 + 40));
      }
    }
    else
    {
      v40 = a6;
      v41 = v74;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13,
          (unsigned int)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
          **(_QWORD **)(a2 + 16),
          __ROR2__(v16, 8),
          v74,
          __ROR2__(a6, 8),
          *(_DWORD *)(a1 + 40));
      }
    }
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(a1, &v89, &v88);
      if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 )
        v59 = *(_QWORD *)(a1 + 480);
      else
        v59 = *(_QWORD *)(*(_QWORD *)(a1 + 544) + 480LL);
      WfpAleAuditEvent(
        5157,
        16,
        v18,
        *(_QWORD *)(v59 + 16),
        *(unsigned __int16 *)(v59 + 10),
        *(_WORD *)(a1 + 60),
        a2,
        v16,
        v41,
        v40,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(v59 + 32),
        v89,
        v88,
        v98[0],
        v97[0],
        v78,
        v77,
        a5);
    }
    v60 = v84;
  }
  else
  {
    *(_QWORD *)(a1 + 472) = a2;
    AlepReferenceLocalAddress(*(_QWORD *)(a1 + 472));
    v63 = Signature;
    *(_WORD *)(a1 + 62) = v16;
    if ( v63 )
      *(_QWORD *)(a1 + 744) = v63;
    if ( v68 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x4000000u);
    }
    else if ( v69 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000000u);
    }
    if ( v19 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x80000000);
    v64 = v83;
    v60 = v84;
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v83, v62, 0LL, 0LL, (__int64)v84);
    AleEdgeIFsInit(a1 + 304, a1 + 360, (unsigned int)v64[2], 1, ProfileIdFromInterface);
    if ( (_BYTE)auditInformation )
    {
      WfpAleGetPrimarySidsFromPeerTokens(a1, &v89, &v88);
      if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 )
        v66 = *(_QWORD *)(a1 + 480);
      else
        v66 = *(_QWORD *)(*(_QWORD *)(a1 + 544) + 480LL);
      WfpAleAuditEvent(
        5156,
        8,
        v18,
        *(_QWORD *)(v66 + 16),
        *(unsigned __int16 *)(v66 + 10),
        *(_WORD *)(a1 + 60),
        a2,
        v16,
        v74,
        a6,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(v66 + 32),
        v89,
        v88,
        v98[0],
        v97[0],
        v78,
        v77,
        a5);
    }
  }
  *v96 = v99;
  if ( (_DWORD)v21 == 259 )
  {
    LODWORD(v21) = -1073741790;
    WfpReportStatus(34, (int)"WfpAleAuthorizeAccept", 2338);
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x1000000) != 0 && !(_DWORD)v21 )
  {
    v85 = 0LL;
    if ( !FwpsNetBufferListRetrieveContext0(v60, 5uLL, 1u, 0, &v85) )
      *(_QWORD *)(a1 + 448) = v85;
  }
  if ( v60 )
    v60->Flags &= ~0x800000u;
  if ( v76 )
    WfpPoolFree(&v76);
  if ( v100[11] )
  {
    WfpPoolFree(&v100[11]);
    v100[11] = 0LL;
    LODWORD(v100[10]) = 0;
  }
  if ( (int)v21 < 0 )
    WfpReportStatus(v21, (int)"WfpAleAuthorizeAccept", 2385);
  return (unsigned int)v21;
}
