/*
 * XREFs of WfpAleReauthorizeOutboundConnection
 * Callers:
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeConnectCompletion
 *     WfpAleReauthorizeConnection
 * Callees:
 *     AleRequestTcpConnectionAbort
 *     InitializeEndpointContextFromParentContext
 *     WfpAleAuditEvent
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleGetPrimarySidsFromPeerTokens
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpAleReauthorizePerfCounterIncrement
 *     WfpReportError
 */

__int64 __fastcall WfpAleReauthorizeOutboundConnection(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int16 a7,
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
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23)
{
  __int64 v27; // r12
  int v28; // edx
  unsigned __int16 *v29; // r13
  int v30; // eax
  __int64 v31; // rdi
  __int64 v32; // r15
  unsigned int *v33; // r13
  __int64 v35; // rcx
  KSPIN_LOCK *v36; // rcx
  __int64 v37; // rax
  __int16 v38; // r10
  __int16 v39; // r8
  __int16 v40; // r8
  KSPIN_LOCK *v41; // rcx
  __int64 v42; // rax
  __int16 v43; // r10
  size_t cbDest; // [rsp+28h] [rbp-160h]
  __int16 v45; // [rsp+108h] [rbp-80h]
  int v46; // [rsp+10Ch] [rbp-7Ch] BYREF
  int v47; // [rsp+110h] [rbp-78h] BYREF
  __int64 v48; // [rsp+118h] [rbp-70h] BYREF
  __int64 v49; // [rsp+120h] [rbp-68h] BYREF
  __int64 v50; // [rsp+128h] [rbp-60h] BYREF
  unsigned int *v51; // [rsp+130h] [rbp-58h]
  __int128 v52; // [rsp+138h] [rbp-50h] BYREF
  char v53; // [rsp+180h] [rbp-8h] BYREF

  DWORD2(v52) = 0;
  LODWORD(v51) = 0;
  *(_QWORD *)&v52 = 0LL;
  v50 = 0LL;
  v49 = 0LL;
  v48 = 0LL;
  v47 = 0;
  v46 = 0;
  v53 = 0;
  WfpAleReauthorizePerfCounterIncrement(1, a2, a3, a17, cbDest);
  v27 = a23;
  if ( a2 != 2 )
  {
    v45 = 50;
    if ( !(unsigned int)KfdIsLayerEmpty(50LL) )
    {
      v28 = 11;
      LODWORD(v52) = 11;
      v29 = (unsigned __int16 *)&unk_1401E36B4;
      v35 = **(_QWORD **)(a6 + 16);
      v51 = a8;
      *((_QWORD *)&v52 + 1) = v35;
      goto LABEL_4;
    }
LABEL_15:
    *(_DWORD *)v27 = 4098;
    v31 = 0LL;
    goto LABEL_6;
  }
  v45 = 48;
  if ( (unsigned int)KfdIsLayerEmpty(48LL) )
  {
    goto LABEL_15;
  }
  v28 = 3;
  LODWORD(v52) = 3;
  v29 = (unsigned __int16 *)&unk_1401E3660;
  DWORD2(v52) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
  LODWORD(v51) = _byteswap_ulong(*a8);
LABEL_4:
  v30 = *(_DWORD *)(a1 + 48);
  LODWORD(v50) = v28;
  if ( (v30 & 0x200) != 0 || (v31 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v31 = (__int64)WfpAlepReauthorizeOutboundConnection(
                     a1,
                     v45,
                     v29,
                     a2,
                     a3,
                     a6,
                     &v52,
                     a7,
                     *(_BYTE *)(a6 + 24),
                     *(_DWORD ***)(a6 + 8),
                     &v50,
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
                     &v47,
                     &v46,
                     &v53);
  }
LABEL_6:
  if ( !a5 )
  {
    if ( (_DWORD)v31 == 259 )
    {
      if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
      {
        if ( a4 )
        {
          _InterlockedOr((volatile signed __int32 *)(a4 + 48), 0x8000u);
        }
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
      }
    }
    if ( *(_DWORD *)v27 == 4097 && (*(_DWORD *)(v27 + 28) & 1) == 0 && HIBYTE(auditInformation) )
    {
      if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1) )
      {
        if ( *(_DWORD *)(a1 + 40) != 6 || (v36 = (KSPIN_LOCK *)a1, (*(_DWORD *)(a1 + 48) & 0x10) != 0) )
        {
          v36 = (KSPIN_LOCK *)a4;
        }
        WfpAleGetPrimarySidsFromPeerTokens(v36, &v49, &v48);
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        {
          v37 = a11;
          v38 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
        }
        else
        {
          v38 = a9;
          v37 = a11;
        }
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        {
          v39 = __ROR2__(*(unsigned __int8 *)(v37 + 4), 8);
        }
        else
        {
          v39 = a7;
        }
        v33 = a8;
        v32 = a6;
        WfpAleAuditEvent(
          5157,
          16,
          v45,
          *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
          a2,
          a6,
          v39,
          a8,
          v38,
          *(_WORD *)(a1 + 40),
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
          v49,
          v48,
          *(void **)(v27 + 16),
          *(_DWORD *)v27,
          v47,
          v46,
          v53);
        goto LABEL_13;
      }
    }
    else if ( (_BYTE)auditInformation
           && ((*(_DWORD *)(a1 + 48) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1)) )
    {
      if ( *(_DWORD *)(a1 + 40) != 6 || (v41 = (KSPIN_LOCK *)a1, (*(_DWORD *)(a1 + 48) & 0x10) != 0) )
      {
        v41 = (KSPIN_LOCK *)a4;
      }
      WfpAleGetPrimarySidsFromPeerTokens(v41, &v49, &v48);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v42 = a11;
        v43 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
      }
      else
      {
        v43 = a9;
        v42 = a11;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v40 = __ROR2__(*(unsigned __int8 *)(v42 + 4), 8);
      }
      else
      {
        v40 = a7;
      }
      v33 = a8;
      v32 = a6;
      WfpAleAuditEvent(
        5156,
        8,
        v45,
        *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        a2,
        a6,
        v40,
        a8,
        v43,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        v49,
        v48,
        *(void **)(v27 + 16),
        *(_DWORD *)v27,
        v47,
        v46,
        v53);
      goto LABEL_13;
    }
    v32 = a6;
    v33 = a8;
LABEL_13:
    if ( !v31 )
    {
      return v31;
    }
    if ( (*(_DWORD *)(v27 + 28) & 1) == 0 )
    {
      if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
      {
        if ( a4 && (*(_DWORD *)(a4 + 48) & 0x800) == 0 && (*(_DWORD *)(a4 + 48) & 0x8000) == 0 )
        {
          WfpAleCloseRemoteEndpointConnection(a4);
        }
      }
      else if ( (*(_DWORD *)(a1 + 48) & 0x800) == 0
             && (*(_DWORD *)(a1 + 48) & 0x8000) == 0
             && a15
             && *(_DWORD *)(a15 + 40) )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x800u);
        AleRequestTcpConnectionAbort(a2, v32, a7, v33, *(_DWORD *)(a1 + 44), a9);
      }
    }
    goto LABEL_8;
  }
  if ( v31 )
  {
LABEL_8:
    WfpReportError(v31, "WfpAleReauthorizeOutboundConnection");
  }
  return v31;
}
