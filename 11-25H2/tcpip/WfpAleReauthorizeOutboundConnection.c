/*
 * XREFs of WfpAleReauthorizeOutboundConnection @ 0x1400753DC
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x140074F90 (WfpAleReauthorizeConnection.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x140076810 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAleHandleSendCompletion @ 0x1400C09F4 (WfpAleHandleSendCompletion.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D1C4 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736F0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x140075BC0 (WfpAleReauthorizePerfCounterIncrement.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x140110974 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     AleRequestTcpConnectionAbort @ 0x14016032C (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x140163608 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleAuditEvent @ 0x14016A0B0 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleReauthorizeOutboundConnection(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        unsigned __int16 a7,
        unsigned int *a8,
        __int16 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13,
        int a14,
        __int64 a15,
        int a16,
        unsigned int a17,
        int a18,
        void *a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23)
{
  __int64 v24; // rbx
  int v25; // r15d
  unsigned __int16 v26; // si
  __int64 v27; // r12
  int v28; // edx
  unsigned __int16 *v29; // r13
  int v30; // eax
  __int64 v31; // rdi
  int v32; // r15d
  int v33; // r13d
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int16 v38; // r10
  __int16 v39; // r8
  __int16 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rax
  __int16 v43; // r10
  unsigned __int16 v44; // [rsp+108h] [rbp-80h]
  int v45; // [rsp+10Ch] [rbp-7Ch] BYREF
  int v46; // [rsp+110h] [rbp-78h] BYREF
  __int64 v47; // [rsp+118h] [rbp-70h] BYREF
  __int64 v48; // [rsp+120h] [rbp-68h] BYREF
  __int128 v49; // [rsp+128h] [rbp-60h] BYREF
  __int128 v50; // [rsp+138h] [rbp-50h] BYREF
  char v51; // [rsp+180h] [rbp-8h] BYREF

  DWORD2(v50) = 0;
  v24 = a1;
  DWORD2(v49) = 0;
  LOBYTE(a1) = 1;
  *(_QWORD *)&v50 = 0LL;
  v25 = a3;
  *(_QWORD *)&v49 = 0LL;
  v26 = a2;
  v48 = 0LL;
  v47 = 0LL;
  v46 = 0;
  v45 = 0;
  v51 = 0;
  WfpAleReauthorizePerfCounterIncrement(a1, a2, a3, a17);
  v27 = a23;
  if ( v26 != 2 )
  {
    v44 = 50;
    if ( !(unsigned int)KfdIsLayerEmpty(50LL) )
    {
      v28 = 11;
      LODWORD(v50) = 11;
      v29 = (unsigned __int16 *)&unk_1401E3654;
      v35 = **(_QWORD **)(a6 + 16);
      *((_QWORD *)&v49 + 1) = a8;
      *((_QWORD *)&v50 + 1) = v35;
      goto LABEL_4;
    }
LABEL_15:
    *(_DWORD *)v27 = 4098;
    v31 = 0LL;
    goto LABEL_6;
  }
  v44 = 48;
  if ( (unsigned int)KfdIsLayerEmpty(48LL) )
    goto LABEL_15;
  v28 = 3;
  LODWORD(v50) = 3;
  v29 = (unsigned __int16 *)&unk_1401E3600;
  DWORD2(v50) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
  DWORD2(v49) = _byteswap_ulong(*a8);
LABEL_4:
  v30 = *(_DWORD *)(v24 + 48);
  LODWORD(v49) = v28;
  if ( (v30 & 0x200) != 0 || (v31 = InitializeEndpointContextFromParentContext(v24)) == 0 )
    v31 = (__int64)WfpAlepReauthorizeOutboundConnection(
                     v24,
                     v44,
                     v29,
                     v26,
                     v25,
                     a6,
                     &v50,
                     a7,
                     *(_BYTE *)(a6 + 24),
                     *(_DWORD ***)(a6 + 8),
                     &v49,
                     a9,
                     a11,
                     a10,
                     a4,
                     a5,
                     a12,
                     a13,
                     a14,
                     a15,
                     a16,
                     a17,
                     a18,
                     a19,
                     a20,
                     a21,
                     a22,
                     (_DWORD *)v27,
                     &v46,
                     &v45,
                     &v51);
LABEL_6:
  if ( !a5 )
  {
    if ( (_DWORD)v31 == 259 )
    {
      if ( *(_DWORD *)(v24 + 40) != 6 || (*(_DWORD *)(v24 + 48) & 0x10) != 0 )
      {
        if ( a4 )
          _InterlockedOr((volatile signed __int32 *)(a4 + 48), 0x8000u);
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v24 + 48), 0x8000u);
      }
    }
    if ( *(_DWORD *)v27 == 4097 && (*(_DWORD *)(v27 + 28) & 1) == 0 && HIBYTE(auditInformation) )
    {
      if ( (*(_DWORD *)(v24 + 48) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(v24) )
      {
        if ( *(_DWORD *)(v24 + 40) != 6 || (v36 = v24, (*(_DWORD *)(v24 + 48) & 0x10) != 0) )
          v36 = a4;
        WfpAleGetPrimarySidsFromPeerTokens(v36, &v48, &v47);
        if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
        {
          v37 = a11;
          v38 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
        }
        else
        {
          v38 = a9;
          v37 = a11;
        }
        if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
          v39 = __ROR2__(*(unsigned __int8 *)(v37 + 4), 8);
        else
          v39 = a7;
        v33 = (int)a8;
        v32 = a6;
        WfpAleAuditEvent(
          5157,
          16,
          v44,
          *(_QWORD *)(*(_QWORD *)(v24 + 480) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(v24 + 480) + 10LL),
          v26,
          a6,
          v39,
          (__int64)a8,
          v38,
          *(_WORD *)(v24 + 40),
          *(_QWORD *)(*(_QWORD *)(v24 + 480) + 32LL),
          v48,
          v47,
          *(_QWORD *)(v27 + 16),
          *(_DWORD *)v27,
          v46,
          v45,
          v51);
        goto LABEL_13;
      }
    }
    else if ( (_BYTE)auditInformation
           && ((*(_DWORD *)(v24 + 48) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(v24)) )
    {
      if ( *(_DWORD *)(v24 + 40) != 6 || (v41 = v24, (*(_DWORD *)(v24 + 48) & 0x10) != 0) )
        v41 = a4;
      WfpAleGetPrimarySidsFromPeerTokens(v41, &v48, &v47);
      if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
      {
        v42 = a11;
        v43 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
      }
      else
      {
        v43 = a9;
        v42 = a11;
      }
      if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
        v40 = __ROR2__(*(unsigned __int8 *)(v42 + 4), 8);
      else
        v40 = a7;
      v33 = (int)a8;
      v32 = a6;
      WfpAleAuditEvent(
        5156,
        8,
        v44,
        *(_QWORD *)(*(_QWORD *)(v24 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(v24 + 480) + 10LL),
        v26,
        a6,
        v40,
        (__int64)a8,
        v43,
        *(_WORD *)(v24 + 40),
        *(_QWORD *)(*(_QWORD *)(v24 + 480) + 32LL),
        v48,
        v47,
        *(_QWORD *)(v27 + 16),
        *(_DWORD *)v27,
        v46,
        v45,
        v51);
      goto LABEL_13;
    }
    v32 = a6;
    v33 = (int)a8;
LABEL_13:
    if ( !v31 )
      return v31;
    if ( (*(_DWORD *)(v27 + 28) & 1) == 0 )
    {
      if ( *(_DWORD *)(v24 + 40) != 6 || (*(_DWORD *)(v24 + 48) & 0x10) != 0 )
      {
        if ( a4 && (*(_DWORD *)(a4 + 48) & 0x800) == 0 && (*(_DWORD *)(a4 + 48) & 0x8000) == 0 )
          WfpAleCloseRemoteEndpointConnection(a4);
      }
      else if ( (*(_DWORD *)(v24 + 48) & 0x800) == 0
             && (*(_DWORD *)(v24 + 48) & 0x8000) == 0
             && a15
             && *(_DWORD *)(a15 + 40) )
      {
        _InterlockedOr((volatile signed __int32 *)(v24 + 48), 0x800u);
        AleRequestTcpConnectionAbort(v26, v32, a7, v33, *(_DWORD *)(v24 + 44), a9);
      }
    }
    goto LABEL_8;
  }
  if ( v31 )
LABEL_8:
    WfpReportError(v31, (int)"WfpAleReauthorizeOutboundConnection");
  return v31;
}
