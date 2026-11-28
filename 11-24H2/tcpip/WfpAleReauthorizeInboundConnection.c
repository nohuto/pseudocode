/*
 * XREFs of WfpAleReauthorizeInboundConnection @ 0x140075700
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x140074F50 (WfpAleReauthorizeConnection.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x140074328 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x140075B80 (WfpAleReauthorizePerfCounterIncrement.c)
 *     WfpAleAcquireEndpoint @ 0x1400E8B20 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1401106D4 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x14016A2C0 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleReauthorizeInboundConnection(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int16 a7,
        unsigned int *a8,
        __int16 a9,
        char a10,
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
        __int64 a22)
{
  __int64 v22; // rsi
  int v24; // r14d
  __int16 v25; // di
  __int16 v26; // r13
  __int16 v27; // r12
  __int64 v29; // rcx
  ULONG_PTR v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // [rsp+F0h] [rbp-80h] BYREF
  int v36; // [rsp+F4h] [rbp-7Ch] BYREF
  __int64 v37; // [rsp+F8h] [rbp-78h]
  __int64 v38; // [rsp+100h] [rbp-70h] BYREF
  __int64 v39; // [rsp+108h] [rbp-68h] BYREF
  unsigned __int16 *v40; // [rsp+110h] [rbp-60h]
  __int128 v41; // [rsp+118h] [rbp-58h] BYREF
  __int128 v42; // [rsp+128h] [rbp-48h] BYREF
  unsigned __int16 v43; // [rsp+188h] [rbp+18h]

  v22 = 0LL;
  v39 = 0LL;
  DWORD2(v42) = 0;
  DWORD2(v41) = 0;
  *(_QWORD *)&v42 = 0LL;
  v24 = a3;
  *(_QWORD *)&v41 = 0LL;
  v25 = a2;
  v38 = 0LL;
  v37 = 0LL;
  v36 = 0;
  v35 = 0;
  WfpAleReauthorizePerfCounterIncrement(0LL, a2, a3, a17);
  if ( a10 )
  {
    v30 = *(_QWORD *)(a1 + 744);
    if ( v30 )
    {
      if ( v24 == 6 )
        WfpAleAcquireEndpoint(v30);
    }
  }
  v26 = a9;
  v27 = a7;
  if ( v25 == 2 )
  {
    v43 = 44;
    v22 = 0LL;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
      goto LABEL_7;
    LODWORD(v42) = 3;
    v40 = (unsigned __int16 *)&unk_1401E3708;
    DWORD2(v42) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
    LODWORD(v41) = 3;
    DWORD2(v41) = _byteswap_ulong(*a8);
  }
  else
  {
    v43 = 46;
    if ( (unsigned int)KfdIsLayerEmpty(46LL) )
      goto LABEL_7;
    v40 = (unsigned __int16 *)&unk_1401E375C;
    LODWORD(v42) = 11;
    v29 = **(_QWORD **)(a6 + 16);
    *((_QWORD *)&v41 + 1) = a8;
    *((_QWORD *)&v42 + 1) = v29;
    LODWORD(v41) = 11;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 || (v22 = InitializeEndpointContextFromParentContext(a1)) == 0 )
    v22 = WfpAlepReauthorizeInboundConnection(
            a1,
            v43,
            v40,
            v25,
            v24,
            a6,
            &v42,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_DWORD ***)(a6 + 8),
            &v41,
            a9,
            a12,
            a10,
            a11,
            a4,
            a5,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            a20,
            a21,
            v37,
            (_DWORD *)a22,
            &v36,
            &v35);
LABEL_7:
  if ( !a5 )
  {
    if ( *(_DWORD *)a22 == 4097 && HIBYTE(auditInformation) )
    {
      if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1) )
      {
        if ( *(_DWORD *)(a1 + 40) != 6 || (v31 = a1, (*(_DWORD *)(a1 + 48) & 0x10) != 0) )
          v31 = a4;
        WfpAleGetPrimarySidsFromPeerTokens(v31, &v39, &v38);
        if ( v25 == 2 && v24 == 1 || v25 == 23 && v24 == 58 )
        {
          v32 = a12;
          v26 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
        }
        else
        {
          v32 = a12;
        }
        if ( v25 == 2 && v24 == 1 || v25 == 23 && v24 == 58 )
          v27 = __ROR2__(*(unsigned __int8 *)(v32 + 4), 8);
        WfpAleAuditEvent(
          5157,
          16,
          v43,
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
          v25,
          a6,
          v27,
          (__int64)a8,
          v26,
          *(_WORD *)(a1 + 40),
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
          v39,
          v38,
          *(_QWORD *)(a22 + 16),
          *(_DWORD *)a22,
          v36,
          v35,
          a10);
      }
    }
    else if ( (_BYTE)auditInformation
           && ((*(_DWORD *)(a1 + 48) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1)) )
    {
      if ( *(_DWORD *)(a1 + 40) != 6 || (v33 = a1, (*(_DWORD *)(a1 + 48) & 0x10) != 0) )
        v33 = a4;
      WfpAleGetPrimarySidsFromPeerTokens(v33, &v39, &v38);
      if ( v25 == 2 && v24 == 1 || v25 == 23 && v24 == 58 )
      {
        v34 = a12;
        v26 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
      }
      else
      {
        v34 = a12;
      }
      if ( v25 == 2 && v24 == 1 || v25 == 23 && v24 == 58 )
        v27 = __ROR2__(*(unsigned __int8 *)(v34 + 4), 8);
      WfpAleAuditEvent(
        5156,
        8,
        v43,
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        v25,
        a6,
        v27,
        (__int64)a8,
        v26,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        v39,
        v38,
        *(_QWORD *)(a22 + 16),
        *(_DWORD *)a22,
        v36,
        v35,
        a10);
    }
  }
  if ( v22 )
    WfpReportError(v22, (int)"WfpAleReauthorizeInboundConnection");
  return v22;
}
