/*
 * XREFs of ProcessInboundTransportLayerClassify
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     IPSecCheckInboundContextVerified
 *     IPsecGetNattWireRemotePortInbound
 *     IPSecGetNsConnEntryFromInboundContext
 *     IpSecGetSecurityContext
 *     IPsecPopulateAleDiscardState
 *     memset
 *     ProcessIPsecNattTransportLayerReclassifyInbound
 *     TlShimCacheMatchedFilterList
 *     TlShimShouldCacheForDirectClassify
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpCacheIpsecStateOnDiscard
 *     WfpReportInetAction
 *     WfpShimIndicateDiscardGeneral
 */

__int64 __fastcall ProcessInboundTransportLayerClassify(
        unsigned __int16 a1,
        __int64 a2,
        int a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        unsigned int *a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        _DWORD *a14,
        __int64 a15,
        NET_BUFFER_LIST *a16,
        __int64 a17,
        int a18)
{
  unsigned int v20; // ebx
  _DWORD *v21; // rdx
  __int16 v22; // r15
  __int64 v23; // rax
  unsigned int *v24; // r12
  int v25; // esi
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 SecurityContext; // rax
  __int64 NsConnEntryFromInboundContext; // rax
  _DWORD *v43; // rdx
  char v44; // cl
  int v45; // eax
  unsigned int v46; // r9d
  int v47; // esi
  int v48; // eax
  int v49; // eax
  unsigned int v50; // esi
  KSPIN_LOCK *v52; // [rsp+28h] [rbp-D8h]
  int v55; // [rsp+60h] [rbp-A0h]
  __int64 v57[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v58[2]; // [rsp+80h] [rbp-80h] BYREF
  int v59; // [rsp+84h] [rbp-7Ch]
  _DWORD *v60; // [rsp+88h] [rbp-78h]
  PVOID P[2]; // [rsp+90h] [rbp-70h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp-60h]
  _OWORD v63[3]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v64[19]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v65[2]; // [rsp+170h] [rbp+70h] BYREF
  __int128 v66; // [rsp+180h] [rbp+80h]
  __int64 v67; // [rsp+190h] [rbp+90h]

  LODWORD(v67) = 0;
  v57[1] = (__int64)v57;
  v20 = a1;
  v57[0] = (__int64)v57;
  *(_QWORD *)(a15 + 8) = v63;
  SpinLock = (PKSPIN_LOCK)a2;
  v58[1] = 0;
  v58[0] = a1;
  v59 = 15;
  v60 = a14;
  v63[0] = (unsigned __int64)a2;
  *(_OWORD *)v65 = 0LL;
  v66 = 0LL;
  memset(&v63[1], 0, 32);
  *(_OWORD *)P = 0LL;
  if ( a17 )
  {
    *(_QWORD *)(a15 + 384) = a17 + 16;
  }
  if ( a2 && (*(_DWORD *)(a2 + 40) == 6 && (*(_DWORD *)(a2 + 48) & 0x10) == 0 || !*(_BYTE *)(a2 + 618)) )
  {
    *(_QWORD *)(a15 + 512) = v57;
  }
  WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)P);
  v21 = v60;
  v22 = 2;
  if ( v20 > 0xE )
  {
    if ( v20 == 16 )
    {
      v24 = a8;
      *((_WORD *)v60 + 36) = __ROR2__(a4, 8);
      *((_WORD *)v21 + 44) = __ROR2__(a5, 8);
      *v21 = 1;
      *((_BYTE *)v21 + 8) = a3;
      v21[16] = 2;
      v21[20] = 2;
      *((_BYTE *)v21 + 40) = *(_BYTE *)(a7 + 24);
      v21[8] = 1;
      v40 = *(_QWORD *)(a7 + 8);
      v21[24] = 4;
      *((_QWORD *)v21 + 13) = v40 + 16;
      v21[30] = a10;
      v21[34] = a11;
      v21[46] = a12;
      v21[50] = a13;
      v21[54] = a9;
      v21[28] = 3;
      v21[32] = 3;
      v21[44] = 3;
      v21[48] = 3;
      v21[52] = 3;
      v21[36] = 1;
      *((_BYTE *)v21 + 152) = 0;
      v21[6] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      v21[4] = 3;
      v21[14] = _byteswap_ulong(*a8);
      v21[12] = 3;
    }
    else
    {
      if ( v20 != 18 )
      {
        v24 = a8;
        v36 = **(unsigned int ***)(a7 + 16);
        if ( v20 == 70 )
        {
          v60[2] = _byteswap_ulong(*v36);
          *v21 = 3;
          v21[6] = _byteswap_ulong(*a8);
          v21[4] = 3;
        }
        else
        {
          *((_QWORD *)v60 + 1) = v36;
          *v21 = 11;
          v21[4] = 11;
          *((_QWORD *)v21 + 3) = a8;
        }
        v25 = a18;
        *((_WORD *)v21 + 20) = __ROR2__(a4, 8);
        *((_WORD *)v21 + 28) = __ROR2__(a5, 8);
        v21[8] = 2;
        v21[12] = 2;
        v37 = *(_QWORD *)(a7 + 8);
        v21[16] = 4;
        *((_QWORD *)v21 + 9) = v37 + 16;
        v21[22] = a10;
        v21[26] = a11;
        v21[38] = a12;
        v21[42] = a13;
        v21[20] = 3;
        v21[24] = 3;
        v21[28] = 3;
        v21[30] = 1;
        v21[32] = 3;
        v21[34] = a18;
        v21[36] = 3;
        v21[40] = 3;
        LODWORD(v37) = ***(_DWORD ***)(a7 + 8);
        v21[44] = 3;
        v21[46] = v37;
        goto LABEL_39;
      }
      v24 = a8;
      *((_WORD *)v60 + 36) = __ROR2__(a4, 8);
      *((_WORD *)v21 + 44) = __ROR2__(a5, 8);
      *v21 = 1;
      *((_BYTE *)v21 + 8) = a3;
      v21[16] = 2;
      v21[20] = 2;
      *((_BYTE *)v21 + 40) = *(_BYTE *)(a7 + 24);
      v21[8] = 1;
      v38 = *(_QWORD *)(a7 + 8);
      v21[24] = 4;
      *((_QWORD *)v21 + 13) = v38 + 16;
      v21[30] = a10;
      v21[34] = a11;
      v21[46] = a12;
      v21[50] = a13;
      v21[54] = a9;
      v21[28] = 3;
      v21[32] = 3;
      v21[44] = 3;
      v21[48] = 3;
      v21[52] = 3;
      v21[36] = 1;
      *((_BYTE *)v21 + 152) = 0;
      v39 = **(_QWORD **)(a7 + 16);
      v21[4] = 11;
      v21[12] = 11;
      *((_QWORD *)v21 + 3) = v39;
      *((_QWORD *)v21 + 7) = a8;
    }
    if ( a3 == 1 || a3 == 58 )
    {
      *((_WORD *)v21 + 36) = *(unsigned __int8 *)(a6 + 4);
      *((_WORD *)v21 + 44) = *(unsigned __int8 *)(a6 + 5);
    }
    v25 = a18;
    *((_QWORD *)v21 + 29) = P;
    v21[40] = 3;
    v21[42] = a18;
    v21[56] = 12;
    v21[62] = ***(_DWORD ***)(a7 + 8);
    v21[60] = 3;
  }
  else
  {
    if ( v20 == 14 )
    {
      v24 = a8;
      *((_WORD *)v60 + 36) = __ROR2__(a4, 8);
      *((_WORD *)v21 + 44) = __ROR2__(a5, 8);
      *v21 = 1;
      *((_BYTE *)v21 + 8) = a3;
      v21[16] = 2;
      v21[20] = 2;
      *((_BYTE *)v21 + 56) = *(_BYTE *)(a7 + 24);
      v21[12] = 1;
      v34 = *(_QWORD *)(a7 + 8) + 16LL;
      v21[24] = 4;
      *((_QWORD *)v21 + 13) = v34;
      v21[30] = a10;
      v21[34] = a11;
      v21[42] = a12;
      v21[46] = a13;
      v21[50] = a9;
      v21[28] = 3;
      v21[32] = 3;
      v21[40] = 3;
      v21[44] = 3;
      v21[48] = 3;
      v35 = **(_QWORD **)(a7 + 16);
      v21[4] = 11;
      v21[8] = 11;
      *((_QWORD *)v21 + 3) = v35;
      *((_QWORD *)v21 + 5) = a8;
      if ( a3 != 1 && a3 != 58 )
      {
        goto LABEL_18;
      }
      goto LABEL_17;
    }
    if ( v20 )
    {
      switch ( v20 )
      {
        case 2u:
          v25 = a18;
          v24 = a8;
          v60[18] = a10;
          v21[22] = a11;
          v21[30] = a12;
          v21[34] = a13;
          v21[16] = 3;
          v21[20] = 3;
          v21[28] = 3;
          v21[32] = 3;
          v21[24] = 3;
          v21[26] = a18;
          *((_BYTE *)v21 + 40) = *(_BYTE *)(a7 + 24);
          v21[8] = 1;
          v31 = *(_QWORD *)(a7 + 8);
          v21[12] = 4;
          *((_QWORD *)v21 + 7) = v31 + 16;
          v32 = **(_QWORD **)(a7 + 16);
          *v21 = 11;
          v21[4] = 11;
          *((_QWORD *)v21 + 1) = v32;
          *((_QWORD *)v21 + 3) = a8;
          break;
        case 4u:
          v25 = a18;
          v24 = a8;
          *((_BYTE *)v60 + 24) = *(_BYTE *)(a7 + 24);
          v21[4] = 1;
          v29 = *(_QWORD *)(a7 + 8);
          v21[12] = 4;
          *((_QWORD *)v21 + 7) = v29 + 16;
          v21[18] = a10;
          v21[22] = a11;
          v21[30] = a12;
          v21[34] = a13;
          v21[16] = 3;
          v21[20] = 3;
          v21[28] = 3;
          v21[32] = 3;
          v21[24] = 3;
          v21[26] = a18;
          v21[2] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
          *v21 = 3;
          v21[10] = _byteswap_ulong(*a8);
          v21[8] = 3;
          break;
        case 6u:
          v25 = a18;
          v24 = a8;
          *((_BYTE *)v60 + 24) = *(_BYTE *)(a7 + 24);
          v21[4] = 1;
          v27 = *(_QWORD *)(a7 + 8);
          v21[12] = 4;
          *((_QWORD *)v21 + 7) = v27 + 16;
          v21[18] = a10;
          v21[22] = a11;
          v21[30] = a12;
          v21[34] = a13;
          v21[16] = 3;
          v21[20] = 3;
          v21[28] = 3;
          v21[32] = 3;
          v21[24] = 3;
          v21[26] = a18;
          v28 = **(_QWORD **)(a7 + 16);
          *v21 = 11;
          v21[8] = 11;
          *((_QWORD *)v21 + 1) = v28;
          *((_QWORD *)v21 + 5) = a8;
          break;
        default:
          *((_WORD *)v60 + 36) = __ROR2__(a4, 8);
          *((_WORD *)v21 + 44) = __ROR2__(a5, 8);
          *v21 = 1;
          *((_BYTE *)v21 + 8) = a3;
          v21[16] = 2;
          v21[20] = 2;
          *((_BYTE *)v21 + 56) = *(_BYTE *)(a7 + 24);
          v21[12] = 1;
          v23 = *(_QWORD *)(a7 + 8) + 16LL;
          v21[24] = 4;
          *((_QWORD *)v21 + 13) = v23;
          v21[30] = a10;
          v21[34] = a11;
          v21[42] = a12;
          v21[46] = a13;
          v21[50] = a9;
          v21[28] = 3;
          v21[32] = 3;
          v21[40] = 3;
          v21[44] = 3;
          v21[48] = 3;
          LODWORD(v23) = ***(_DWORD ***)(a7 + 16);
          a14[4] = 3;
          a14[6] = _byteswap_ulong(v23);
          v24 = a8;
          LODWORD(v23) = *a8;
          a14[8] = 3;
          a14[10] = _byteswap_ulong(v23);
          if ( a3 != 1 && a3 != 58 )
          {
            goto LABEL_18;
          }
          v21[16] = 2;
          v21[20] = 2;
LABEL_17:
          *((_WORD *)v21 + 36) = *(unsigned __int8 *)(a6 + 4);
          *((_WORD *)v21 + 44) = *(unsigned __int8 *)(a6 + 5);
LABEL_18:
          v25 = a18;
          *((_QWORD *)v21 + 27) = P;
          v21[36] = 3;
          v21[38] = a18;
          v21[52] = 12;
          v26 = ***(_DWORD ***)(a7 + 8);
          v21[56] = 3;
          v21[58] = v26;
          goto LABEL_39;
      }
    }
    else
    {
      v25 = a18;
      v24 = a8;
      *((_BYTE *)v60 + 40) = *(_BYTE *)(a7 + 24);
      v21[8] = 1;
      v33 = *(_QWORD *)(a7 + 8);
      v21[12] = 4;
      *((_QWORD *)v21 + 7) = v33 + 16;
      v21[18] = a10;
      v21[22] = a11;
      v21[30] = a12;
      v21[34] = a13;
      v21[16] = 3;
      v21[20] = 3;
      v21[28] = 3;
      v21[32] = 3;
      v21[24] = 3;
      v21[26] = a18;
      v21[2] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      *v21 = 3;
      v21[6] = _byteswap_ulong(*a8);
      v21[4] = 3;
    }
    v30 = ***(_DWORD ***)(a7 + 8);
    v21[36] = 3;
    v21[38] = v30;
  }
LABEL_39:
  v55 = KfdClassify(a1, (__int64)v58, a15, (__int64)a16, 0LL, (__int64)v65);
  SecurityContext = IpSecGetSecurityContext((__int64)a16);
  if ( !SecurityContext
    || (NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext)) == 0
    || (v44 = *(_BYTE *)(NsConnEntryFromInboundContext + 64), v44 != 6) && v44 != 17
    || *(_WORD *)(NsConnEntryFromInboundContext + 66) == *(_WORD *)(NsConnEntryFromInboundContext + 68)
    || IPSecCheckInboundContextVerified(v43) )
  {
    if ( !TlShimShouldCacheForDirectClassify(a3, 0, *(_DWORD *)(a7 + 24)) || (__int64 *)v57[0] == v57 )
    {
      if ( *(_DWORD *)(a15 + 536) == v46 )
      {
LABEL_54:
        v47 = v55;
        goto LABEL_55;
      }
    }
    else
    {
      if ( *(_DWORD *)(a15 + 536) == v46 )
      {
        goto LABEL_54;
      }
      v48 = TlShimCacheMatchedFilterList(SpinLock, a1, *(_DWORD *)(a15 + 528), a9, (__int64)v57, v52);
      v46 = 0;
      if ( v48 >= 0 )
      {
        goto LABEL_54;
      }
    }
    KfdReleaseCachedFilters((__int64)v57);
    v46 = 0;
    goto LABEL_54;
  }
  IPsecGetNattWireRemotePortInbound((__int64)a16);
  v45 = ProcessIPsecNattTransportLayerReclassifyInbound(a1, (__int64)v58, a15, (__int64)a16, v25 | 0x80u, (__int64)v65);
  v46 = 0;
  v47 = v45;
  if ( *(_DWORD *)(a15 + 536) )
  {
    KfdReleaseCachedFilters((__int64)v57);
    v46 = 0;
  }
LABEL_55:
  if ( (v47 & 0xC0000000) == 0xC0000000 )
  {
    *(_OWORD *)v65 = 0LL;
    v67 = 0LL;
    v49 = 4097;
    LODWORD(v65[0]) = 4097;
    v66 = 0LL;
  }
  else
  {
    v49 = v65[0];
  }
  if ( v49 == 4097 )
  {
    if ( (BYTE12(v66) & 1) != 0 )
    {
      v50 = 2;
    }
    else
    {
      v50 = v46;
      WfpReportInetAction(0, "ProcessInboundTransportLayerClassify", 7170LL);
      if ( (a16->Flags & 0x400000) != 0 )
      {
        if ( (memset(v64, 0, sizeof(v64)), !IPsecPopulateAleDiscardState((__int64)a16, (__int64)v64))
          && LODWORD(v64[0]) == 2
          || LODWORD(v64[0]) == 3 )
        {
          if ( a1 != 12 )
          {
            v22 = 23;
          }
          WfpCacheIpsecStateOnDiscard(v22, a7, v24, a3, a4, a5, (__int64)a16, *(_DWORD *)(a15 + 44), v64);
        }
      }
      *(_QWORD *)(a15 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a1, v58, a15, (__int64)a16, 0, (__int64)v65);
    }
  }
  else
  {
    v50 = 1;
  }
  *(_QWORD *)(a15 + 8) = 0LL;
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'RSpI');
  }
  P[1] = 0LL;
  LODWORD(P[0]) = 0;
  if ( v50 != 1 )
  {
    WfpReportInetAction(v50, "ProcessInboundTransportLayerClassify", 7234LL);
  }
  return v50;
}
