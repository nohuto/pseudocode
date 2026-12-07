/*
 * XREFs of WfpAleReauthorizeInboundConnection
 * Callers:
 *     WfpAleReauthorizeConnection
 * Callees:
 *     InitializeEndpointContextFromParentContext
 *     WfpAleAcquireEndpoint
 *     WfpAleAuditEvent
 *     WfpAleDereferenceEndpoint
 *     WfpAleGetPrimarySidsFromPeerTokens
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAleReauthorizePerfCounterIncrement
 *     WfpReportError
 */

__int64 __fastcall WfpAleReauthorizeInboundConnection(
        __int64 a1,
        __int16 a2,
        int a3,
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
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22)
{
  __int64 v22; // rsi
  ULONG_PTR *v26; // r15
  __int16 v27; // r13
  __int16 v28; // r12
  __int64 v30; // rcx
  _LIST_ENTRY *v31; // rcx
  KSPIN_LOCK *v32; // rax
  __int64 v33; // rax
  KSPIN_LOCK *v34; // rax
  __int64 v35; // rax
  size_t cbDest; // [rsp+20h] [rbp-150h]
  int v37; // [rsp+F0h] [rbp-80h] BYREF
  int v38; // [rsp+F4h] [rbp-7Ch] BYREF
  ULONG_PTR *v39; // [rsp+F8h] [rbp-78h] BYREF
  __int64 v40; // [rsp+100h] [rbp-70h] BYREF
  __int64 v41; // [rsp+108h] [rbp-68h] BYREF
  unsigned __int16 *v42; // [rsp+110h] [rbp-60h]
  __int128 v43; // [rsp+118h] [rbp-58h] BYREF
  __int64 v44; // [rsp+128h] [rbp-48h] BYREF
  __int64 v45; // [rsp+130h] [rbp-40h]
  __int16 v46; // [rsp+188h] [rbp+18h]

  v22 = 0LL;
  v41 = 0LL;
  LODWORD(v45) = 0;
  DWORD2(v43) = 0;
  v44 = 0LL;
  *(_QWORD *)&v43 = 0LL;
  v40 = 0LL;
  v26 = 0LL;
  v39 = 0LL;
  v38 = 0;
  v37 = 0;
  WfpAleReauthorizePerfCounterIncrement(0, a2, a3, a17, cbDest);
  if ( a10 )
  {
    v31 = *(_LIST_ENTRY **)(a1 + 744);
    if ( v31 )
    {
      if ( a3 == 6 )
      {
        WfpAleAcquireEndpoint(v31, &v39);
        v26 = v39;
      }
    }
  }
  v27 = a9;
  v28 = a7;
  if ( a2 == 2 )
  {
    v46 = 44;
    v22 = 0LL;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    {
      goto LABEL_7;
    }
    LODWORD(v44) = 3;
    v42 = (unsigned __int16 *)&unk_1401E3708;
    LODWORD(v45) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
    LODWORD(v43) = 3;
    DWORD2(v43) = _byteswap_ulong(*a8);
  }
  else
  {
    v46 = 46;
    if ( (unsigned int)KfdIsLayerEmpty(46LL) )
    {
      goto LABEL_7;
    }
    v42 = (unsigned __int16 *)&unk_1401E375C;
    LODWORD(v44) = 11;
    v30 = **(_QWORD **)(a6 + 16);
    *((_QWORD *)&v43 + 1) = a8;
    v45 = v30;
    LODWORD(v43) = 11;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 || (v22 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v26 = v39;
    v22 = WfpAlepReauthorizeInboundConnection(
            a1,
            v46,
            v42,
            a2,
            a3,
            a6,
            &v44,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_DWORD ***)(a6 + 8),
            &v43,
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
            (__int64)v39,
            (_DWORD *)a22,
            &v38,
            &v37);
  }
  else
  {
    v26 = v39;
  }
LABEL_7:
  if ( !a5 )
  {
    if ( v26 )
    {
      WfpAleDereferenceEndpoint((__int64)v26, 15);
    }
    if ( *(_DWORD *)a22 == 4097 && HIBYTE(auditInformation) )
    {
      if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1) )
      {
        if ( *(_DWORD *)(a1 + 40) != 6 || (v32 = (KSPIN_LOCK *)a1, (*(_DWORD *)(a1 + 48) & 0x10) != 0) )
        {
          v32 = (KSPIN_LOCK *)a4;
        }
        WfpAleGetPrimarySidsFromPeerTokens(v32, &v41, &v40);
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        {
          v33 = a12;
          v27 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
        }
        else
        {
          v33 = a12;
        }
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        {
          v28 = __ROR2__(*(unsigned __int8 *)(v33 + 4), 8);
        }
        WfpAleAuditEvent(
          5157,
          16,
          v46,
          *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
          a2,
          a6,
          v28,
          a8,
          v27,
          *(_WORD *)(a1 + 40),
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
          v41,
          v40,
          *(void **)(a22 + 16),
          *(_DWORD *)a22,
          v38,
          v37,
          a10);
      }
    }
    else if ( (_BYTE)auditInformation
           && ((*(_DWORD *)(a1 + 48) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1)) )
    {
      if ( *(_DWORD *)(a1 + 40) != 6 || (v34 = (KSPIN_LOCK *)a1, (*(_DWORD *)(a1 + 48) & 0x10) != 0) )
      {
        v34 = (KSPIN_LOCK *)a4;
      }
      WfpAleGetPrimarySidsFromPeerTokens(v34, &v41, &v40);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v35 = a12;
        v27 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
      }
      else
      {
        v35 = a12;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v28 = __ROR2__(*(unsigned __int8 *)(v35 + 4), 8);
      }
      WfpAleAuditEvent(
        5156,
        8,
        v46,
        *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        a2,
        a6,
        v28,
        a8,
        v27,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        v41,
        v40,
        *(void **)(a22 + 16),
        *(_DWORD *)a22,
        v38,
        v37,
        a10);
    }
  }
  if ( v22 )
  {
    WfpReportError(v22, "WfpAleReauthorizeInboundConnection");
  }
  return v22;
}
