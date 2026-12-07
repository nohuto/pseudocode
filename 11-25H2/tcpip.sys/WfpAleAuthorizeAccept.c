/*
 * XREFs of WfpAleAuthorizeAccept
 * Callers:
 *     TcpInspectListenerReceive
 * Callees:
 *     __security_check_cookie
 *     AleCacheAcceptBypass
 *     AleEdgeIFsInit
 *     AleGetTickCount
 *     AlepReferenceLocalAddress
 *     CheckAcceptBypass
 *     CheckAcceptBypassOnListeningSocket
 *     InitializeEndpointContextFromParentContext
 *     memset
 *     WfpAleAcquireEndpoint
 *     WfpAleAuditEvent
 *     WfpAleDereferenceEndpoint
 *     WfpAleGetPrimarySidsFromPeerTokens
 *     WfpAleInitializeAleEpoch
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthTelemetry
 *     WfpAlepSetLowboxLoopbackFlags
 *     WfpGetProfileIdFromInterface
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_q
 *     WPP_SF_S_IPV4_d_IPV4_dd
 *     WPP_SF_S_IPV6_d_IPV6_dd
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        __int64 a1,
        __int64 a2,
        __int16 a3,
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
  char *v22; // rbx
  __int64 v23; // rcx
  NTSTATUS v24; // esi
  int v25; // edx
  ULONG_PTR *v26; // rcx
  int v27; // r9d
  int v28; // eax
  bool v29; // r8
  char v30; // dl
  __int64 v31; // rcx
  char v32; // r8
  __int64 v33; // rcx
  unsigned int **v34; // rax
  unsigned __int16 *v35; // r13
  __int64 v36; // r8
  __int64 v37; // rcx
  int v38; // eax
  char v39; // r9
  __int16 v40; // r12
  unsigned int *v41; // rbx
  int v42; // ecx
  int v43; // eax
  int v44; // ecx
  int v45; // edx
  int v46; // eax
  unsigned __int16 v47; // dx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 *v50; // rax
  __int64 v51; // rcx
  __int64 v52; // r8
  int v53; // ecx
  int v54; // eax
  int v55; // ecx
  int v56; // edx
  int v57; // eax
  ULONG64 v58; // rax
  __int64 v59; // r9
  NET_BUFFER_LIST *v60; // rbx
  __int16 v62; // dx
  UINT64 v63; // rax
  int **v64; // r12
  int ProfileIdFromInterface; // eax
  __int64 v66; // r9
  int context; // [rsp+20h] [rbp-140h]
  __int16 v68[4]; // [rsp+28h] [rbp-138h]
  __int16 v69[4]; // [rsp+38h] [rbp-128h]
  __int64 v70; // [rsp+40h] [rbp-120h]
  char v71; // [rsp+E0h] [rbp-80h]
  char v72; // [rsp+E1h] [rbp-7Fh]
  char v74; // [rsp+E8h] [rbp-78h]
  char v75; // [rsp+E9h] [rbp-77h] BYREF
  char v76[6]; // [rsp+EAh] [rbp-76h] BYREF
  __int64 v77; // [rsp+F0h] [rbp-70h]
  char v78[8]; // [rsp+F8h] [rbp-68h] BYREF
  char *v79; // [rsp+100h] [rbp-60h] BYREF
  int v80; // [rsp+108h] [rbp-58h] BYREF
  int v81; // [rsp+10Ch] [rbp-54h] BYREF
  ULONG_PTR *v82; // [rsp+110h] [rbp-50h] BYREF
  int v83; // [rsp+118h] [rbp-48h]
  int v84; // [rsp+11Ch] [rbp-44h]
  int v85; // [rsp+120h] [rbp-40h]
  int **v86; // [rsp+128h] [rbp-38h]
  NET_BUFFER_LIST *v87; // [rsp+130h] [rbp-30h]
  UINT64 v88; // [rsp+138h] [rbp-28h] BYREF
  __int128 v89; // [rsp+140h] [rbp-20h] BYREF
  __int64 v90; // [rsp+150h] [rbp-10h]
  __int64 v91; // [rsp+158h] [rbp-8h] BYREF
  __int64 v92; // [rsp+160h] [rbp+0h] BYREF
  __int128 v93; // [rsp+168h] [rbp+8h] BYREF
  __int64 v94; // [rsp+178h] [rbp+18h] BYREF
  __int64 v95; // [rsp+180h] [rbp+20h]
  UINT64 Signature; // [rsp+188h] [rbp+28h] BYREF
  ULONG64 TickCount; // [rsp+190h] [rbp+30h]
  _DWORD *v98; // [rsp+198h] [rbp+38h]
  int v99[4]; // [rsp+1A0h] [rbp+40h] BYREF
  __int64 v100[2]; // [rsp+1B0h] [rbp+50h]
  __int64 v101; // [rsp+1C0h] [rbp+60h]
  _OWORD v102[6]; // [rsp+1D0h] [rbp+70h] BYREF
  int v103; // [rsp+2C0h] [rbp+160h]

  v15 = netBufferList;
  v16 = a3;
  v18 = 0;
  v86 = a9;
  v83 = a10;
  v88 = a12;
  v98 = a14;
  v79 = 0LL;
  LODWORD(v95) = 0;
  DWORD2(v93) = 0;
  v94 = 0LL;
  *(_QWORD *)&v93 = 0LL;
  v77 = a4;
  v84 = a8;
  v87 = netBufferList;
  memset(v102, 0, sizeof(v102));
  v103 = a7 - a8;
  v85 = 0;
  v101 = 0LL;
  v90 = 0LL;
  *(_OWORD *)v99 = 0LL;
  v92 = 0LL;
  v19 = 0;
  *(_OWORD *)v100 = 0LL;
  v91 = 0LL;
  v89 = 0LL;
  v71 = 0;
  v72 = 0;
  v82 = 0LL;
  Signature = 0LL;
  TickCount = AleGetTickCount(dword_140229548 != 0);
  v74 = *(_BYTE *)(a2 + 24);
  v81 = 0;
  v80 = 0;
  if ( a13 )
  {
    *(_QWORD *)(a1 + 456) = a13;
    _InterlockedOr((volatile signed __int32 *)(a1 + 56), 1u);
  }
  if ( a5 )
  {
    v20 = *(_DWORD *)(a1 + 48);
    v75 = 0;
    v76[0] = 0;
    v78[0] = 0;
    if ( (v20 & 0x200) == 0 )
    {
      v21 = InitializeEndpointContextFromParentContext(a1);
      if ( v21 )
      {
        v22 = v79;
        goto LABEL_59;
      }
      v15 = v87;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x1000000u);
    v23 = *(_QWORD *)(a1 + 488);
    if ( *(_QWORD *)(v23 + 280) && (*(_DWORD *)(v23 + 268) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x2000000u);
    }
    v24 = FwpsNetBufferListRetrieveContext0(v15, 4uLL, 1u, 0, &Signature);
    if ( !v24 && Signature )
    {
      WfpAleAcquireEndpoint((_LIST_ENTRY *)Signature, &v82);
    }
    v25 = *(_DWORD *)(a1 + 48) & 0x2000000;
    v26 = v82;
    if ( v82 )
    {
      v27 = *(_DWORD *)(v82[61] + 272);
    }
    else
    {
      v27 = 0;
    }
    if ( v82 )
    {
      v26 = v82;
      v28 = *((_DWORD *)v82 + 13) >> 31 << 30;
    }
    else
    {
      v28 = 0;
    }
    if ( v26 && (v29 = v25 != 0, v25) && v27 == *(_DWORD *)(*(_QWORD *)(a1 + 488) + 272LL) )
    {
      v71 = 1;
    }
    else
    {
      v71 = 0;
      v29 = v25 != 0;
    }
    if ( v24 != STATUS_NOT_FOUND || (v30 = 1, v29) )
    {
      v30 = 0;
    }
    if ( !v26 || v29 || (v19 = 1, !v28) )
    {
      v19 = 0;
    }
    if ( v30 || (v72 = 0, v19) )
    {
      v72 = 1;
    }
    if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
    {
      v31 = *(_QWORD *)(a13 + 424);
      if ( !*(_QWORD *)(v31 + 280) || (v32 = 1, (*(_DWORD *)(v31 + 268) & 0x4000) == 0) )
      {
        v32 = 0;
      }
      WfpAlepSetLowboxLoopbackFlags((__int64)v82, v24, v32, *(unsigned int *)(v31 + 272), &v75, v76, v78);
      if ( v75 )
      {
        _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x400000u);
      }
      if ( v76[0] )
      {
        _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x800000u);
      }
      if ( v19 )
      {
        _InterlockedOr((volatile signed __int32 *)(a13 + 408), 0x1000000u);
      }
    }
  }
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  if ( *(_WORD *)(a1 + 60) == 2 )
  {
    *((_QWORD *)&v89 + 1) = &dword_14022C464;
    v18 = 44;
    *(_QWORD *)&v89 = &dword_14022C468;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    {
      v33 = 44LL;
LABEL_48:
      WfpAleInitializeAleEpoch(v33, a1 + 360);
      _InterlockedIncrement((volatile signed __int32 *)&v89);
      v22 = v79;
      v21 = 0LL;
      goto LABEL_57;
    }
    v34 = *(unsigned int ***)(a2 + 16);
    v35 = (unsigned __int16 *)&unk_1401E36A8;
    LODWORD(v94) = 3;
    LODWORD(v95) = _byteswap_ulong(**v34);
    LODWORD(v93) = 3;
    DWORD2(v93) = _byteswap_ulong(*(_DWORD *)v77);
    if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
    {
      v21 = InitializeEndpointContextFromParentContext(a1);
      if ( v21 )
      {
        goto LABEL_55;
      }
      v21 = CheckAcceptBypassOnListeningSocket(*(_QWORD *)(a1 + 544), *(_WORD *)(a1 + 60), v36, a3, context, v99);
      if ( v21 )
      {
        goto LABEL_55;
      }
      if ( v99[0] == 4098 )
      {
        goto LABEL_53;
      }
      v42 = 0;
      if ( a1 != -168 )
      {
        v42 = 2 * (*(_DWORD *)(a1 + 200) & 1);
        if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
        {
          v42 |= 0x10000u;
        }
      }
      v43 = v42 | 1;
      if ( !a5 )
      {
        v43 = v42;
      }
      v44 = v43 | 0x400000;
      if ( !v71 )
      {
        v44 = v43;
      }
      v45 = v44 | 0x800000;
      if ( !v72 )
      {
        v45 = v44;
      }
      v46 = v45 | 0x1000000;
      if ( !v19 )
      {
        v46 = v45;
      }
      v21 = CheckAcceptBypass(*(_QWORD *)(a1 + 544), a1, 2, a2, a3, 6, (__int64)v86, v46, v102, (__int64)v99);
      if ( v21 )
      {
        goto LABEL_55;
      }
      v85 = 1;
      if ( v99[0] == 4097 )
      {
        v47 = 44;
LABEL_81:
        WfpAlepAuthorizeAccept(
          a1,
          v47,
          v35,
          a2,
          &v94,
          a3,
          v74,
          *(_DWORD ***)(a2 + 8),
          v77,
          &v93,
          a6,
          v103,
          v84,
          v86,
          v83,
          a5,
          1,
          0LL,
          (__int64)v87,
          v88,
          v71,
          v72,
          v19,
          (__int64)v82,
          v99,
          &v81,
          &v80);
        v49 = WfpReportSysErrorAsNtStatus(v48, "WfpAleAuthorizeAccept", -1073741790);
LABEL_82:
        v21 = v49;
        goto LABEL_55;
      }
      if ( v99[0] == 4098 )
      {
LABEL_53:
        v37 = 44LL;
LABEL_54:
        WfpAleInitializeAleEpoch(v37, a1 + 360);
        _InterlockedIncrement((volatile signed __int32 *)&v89);
        v21 = 0LL;
        goto LABEL_55;
      }
    }
  }
  else
  {
    *((_QWORD *)&v89 + 1) = &dword_14022C488;
    v18 = 46;
    *(_QWORD *)&v89 = &dword_14022C48C;
    if ( (unsigned int)KfdIsLayerEmpty(46LL) )
    {
      v33 = 46LL;
      goto LABEL_48;
    }
    v50 = *(__int64 **)(a2 + 16);
    v35 = (unsigned __int16 *)&unk_1401E36FC;
    LODWORD(v94) = 11;
    v51 = *v50;
    *((_QWORD *)&v93 + 1) = v77;
    LODWORD(v50) = *(_DWORD *)(a1 + 48);
    v95 = v51;
    LODWORD(v93) = 11;
    if ( ((unsigned __int16)v50 & 0x200) == 0 )
    {
      v21 = InitializeEndpointContextFromParentContext(a1);
      if ( v21 )
      {
        goto LABEL_55;
      }
      v21 = CheckAcceptBypassOnListeningSocket(*(_QWORD *)(a1 + 544), *(_WORD *)(a1 + 60), v52, a3, context, v99);
      if ( v21 )
      {
        goto LABEL_55;
      }
      if ( v99[0] == 4098 )
      {
        goto LABEL_91;
      }
      v53 = 0;
      if ( a1 != -168 )
      {
        v53 = 2 * (*(_DWORD *)(a1 + 200) & 1);
        if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
        {
          v53 |= 0x10000u;
        }
      }
      v54 = v53 | 1;
      if ( !a5 )
      {
        v54 = v53;
      }
      v55 = v54 | 0x400000;
      if ( !v71 )
      {
        v55 = v54;
      }
      v56 = v55 | 0x800000;
      if ( !v72 )
      {
        v56 = v55;
      }
      v57 = v56 | 0x1000000;
      if ( !v19 )
      {
        v57 = v56;
      }
      v21 = CheckAcceptBypass(*(_QWORD *)(a1 + 544), a1, 23, a2, a3, 6, (__int64)v86, v57, v102, (__int64)v99);
      if ( v21 )
      {
        goto LABEL_55;
      }
      v85 = 1;
      if ( v99[0] == 4097 )
      {
        v47 = 46;
        goto LABEL_81;
      }
      if ( v99[0] == 4098 )
      {
LABEL_91:
        v37 = 46LL;
        goto LABEL_54;
      }
    }
  }
  v21 = WfpPoolAllocNonPaged(0x158uLL, 'ppwF', &v79);
  if ( !v21 )
  {
    v22 = v79;
    *((_DWORD *)v79 + 3) = 3;
    *((_QWORD *)v22 + 2) = 0LL;
    *((_WORD *)v22 + 108) = *(_WORD *)(a1 + 60);
    *((_QWORD *)v22 + 28) = a2;
    *((_WORD *)v22 + 116) = a3;
    if ( *(_WORD *)(a1 + 60) == 2 )
    {
      *(_DWORD *)(v22 + 234) = *(_DWORD *)v77;
    }
    else
    {
      *(_OWORD *)(v22 + 234) = *(_OWORD *)v77;
    }
    v58 = TickCount;
    *((_WORD *)v22 + 125) = a6;
    *((_QWORD *)v22 + 9) = v58;
    v22[80] = 1;
    *((_QWORD *)v22 + 3) = WfpAlepAuthorizeReceiveCompletion;
    *(_OWORD *)(v22 + 88) = *(_OWORD *)(a1 + 168);
    *(_OWORD *)(v22 + 104) = *(_OWORD *)(a1 + 184);
    *(_OWORD *)(v22 + 120) = *(_OWORD *)(a1 + 200);
    *(_OWORD *)(v22 + 136) = *(_OWORD *)(a1 + 216);
    *(_OWORD *)(v22 + 152) = *(_OWORD *)(a1 + 232);
    *(_OWORD *)(v22 + 168) = *(_OWORD *)(a1 + 248);
    *(_OWORD *)(v22 + 184) = *(_OWORD *)(a1 + 264);
    *((_QWORD *)v22 + 25) = *(_QWORD *)(a1 + 280);
    v99[0] = 4097;
    v21 = WfpAlepAuthorizeAccept(
            a1,
            v18,
            v35,
            a2,
            &v94,
            a3,
            v74,
            *(_DWORD ***)(a2 + 8),
            v77,
            &v93,
            a6,
            v103,
            v84,
            v86,
            v83,
            a5,
            0,
            (__int64)v22,
            (__int64)v87,
            v88,
            v71,
            v72,
            v19,
            (__int64)v82,
            v99,
            &v81,
            &v80);
    if ( v21 )
    {
      goto LABEL_56;
    }
    _InterlockedIncrement((volatile signed __int32 *)v89);
    if ( v85 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids, a1);
      }
      v49 = AleCacheAcceptBypass((HIDWORD(v100[1]) >> 4) & 1, v18, a1, a2, (__int64)v86, (__int64)v102);
      goto LABEL_82;
    }
  }
LABEL_55:
  v22 = v79;
LABEL_56:
  v16 = a3;
LABEL_57:
  if ( v82 )
  {
    WfpAleDereferenceEndpoint((__int64)v82, 15);
    v82 = 0LL;
  }
LABEL_59:
  v38 = v99[0];
  v39 = *(_BYTE *)(a2 + 24);
  if ( v21 )
  {
    v38 = 4097;
  }
  v99[0] = v38;
  WfpAlepAuthTelemetry((__int64)v22, 0LL, 1, v39);
  if ( v99[0] == 4097 )
  {
    _InterlockedIncrement(*((volatile signed __int32 **)&v89 + 1));
    if ( *(_WORD *)(a1 + 60) == 2 )
    {
      v40 = a6;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 5u
        || (WPP_GLOBAL_Control->Flags[0] & 0x10000) == 0 )
      {
        v41 = (unsigned int *)v77;
      }
      else
      {
        LODWORD(v70) = *(_DWORD *)(a1 + 40);
        *(_DWORD *)v69 = (unsigned __int16)__ROR2__(a6, 8);
        v41 = (unsigned int *)v77;
        *(_DWORD *)v68 = (unsigned __int16)__ROR2__(v16, 8);
        WPP_SF_S_IPV4_d_IPV4_dd(
          WPP_GLOBAL_Control->Logger,
          0xCu,
          (__int64)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
          *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
          **(_QWORD **)(a2 + 16),
          *(_QWORD *)v68,
          v77,
          *(_QWORD *)v69,
          v70);
      }
    }
    else
    {
      v40 = a6;
      v41 = (unsigned int *)v77;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        LODWORD(v70) = *(_DWORD *)(a1 + 40);
        *(_DWORD *)v69 = (unsigned __int16)__ROR2__(a6, 8);
        *(_DWORD *)v68 = (unsigned __int16)__ROR2__(v16, 8);
        WPP_SF_S_IPV6_d_IPV6_dd(
          WPP_GLOBAL_Control->Logger,
          0xDu,
          (__int64)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
          *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
          **(_QWORD **)(a2 + 16),
          *(_QWORD *)v68,
          v77,
          *(_QWORD *)v69,
          v70);
      }
    }
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens((KSPIN_LOCK *)a1, &v92, &v91);
      if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 )
      {
        v59 = *(_QWORD *)(a1 + 480);
      }
      else
      {
        v59 = *(_QWORD *)(*(_QWORD *)(a1 + 544) + 480LL);
      }
      WfpAleAuditEvent(
        5157,
        16,
        v18,
        *(const wchar_t **)(v59 + 16),
        *(unsigned __int16 *)(v59 + 10),
        *(_WORD *)(a1 + 60),
        a2,
        v16,
        v41,
        v40,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(v59 + 32),
        v92,
        v91,
        (void *)v100[0],
        v99[0],
        v81,
        v80,
        a5);
    }
    v60 = v87;
  }
  else
  {
    *(_QWORD *)(a1 + 472) = a2;
    AlepReferenceLocalAddress(*(_QWORD *)(a1 + 472));
    v63 = Signature;
    *(_WORD *)(a1 + 62) = v16;
    if ( v63 )
    {
      *(_QWORD *)(a1 + 744) = v63;
    }
    if ( v71 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x4000000u);
    }
    else if ( v72 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000000u);
    }
    if ( v19 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x80000000);
    }
    v64 = v86;
    v60 = v87;
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v86, v62, 0LL, 0LL, (__int64)v87);
    AleEdgeIFsInit(a1 + 304, a1 + 360, (__int64)v64[2], 1, ProfileIdFromInterface);
    if ( (_BYTE)auditInformation )
    {
      WfpAleGetPrimarySidsFromPeerTokens((KSPIN_LOCK *)a1, &v92, &v91);
      if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 )
      {
        v66 = *(_QWORD *)(a1 + 480);
      }
      else
      {
        v66 = *(_QWORD *)(*(_QWORD *)(a1 + 544) + 480LL);
      }
      WfpAleAuditEvent(
        5156,
        8,
        v18,
        *(const wchar_t **)(v66 + 16),
        *(unsigned __int16 *)(v66 + 10),
        *(_WORD *)(a1 + 60),
        a2,
        v16,
        (unsigned int *)v77,
        a6,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(v66 + 32),
        v92,
        v91,
        (void *)v100[0],
        v99[0],
        v81,
        v80,
        a5);
    }
  }
  *v98 = v101;
  if ( (_DWORD)v21 == 259 )
  {
    LODWORD(v21) = -1073741790;
    WfpReportStatus(-1073741790, "WfpAleAuthorizeAccept", 2338LL);
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x1000000) != 0 && !(_DWORD)v21 )
  {
    v88 = 0LL;
    if ( !FwpsNetBufferListRetrieveContext0(v60, 5uLL, 1u, 0, &v88) )
    {
      *(_QWORD *)(a1 + 448) = v88;
    }
  }
  if ( v60 )
  {
    v60->Flags &= ~0x800000u;
  }
  if ( v79 )
  {
    WfpPoolFree((void **)&v79);
  }
  if ( *((_QWORD *)&v102[5] + 1) )
  {
    WfpPoolFree((void **)&v102[5] + 1);
    *((_QWORD *)&v102[5] + 1) = 0LL;
    LODWORD(v102[5]) = 0;
  }
  if ( (int)v21 < 0 )
  {
    WfpReportStatus(v21, "WfpAleAuthorizeAccept", 2385LL);
  }
  return (unsigned int)v21;
}
