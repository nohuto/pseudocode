/*
 * XREFs of ProcessOutboundTransportLayerClassify @ 0x140072908
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     IpSecTlPacketsOutProcessing @ 0x1400553B0 (IpSecTlPacketsOutProcessing.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x140059ED0 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpShimIndicateDiscardGeneral @ 0x14005BAB0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportInetAction @ 0x140069510 (WfpReportInetAction.c)
 *     FwppGetPacketInfo @ 0x140073040 (FwppGetPacketInfo.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x140073090 (IpSecShouldReclassifyPacketOutbound.c)
 *     TlShimShouldCacheForDirectClassify @ 0x140073170 (TlShimShouldCacheForDirectClassify.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x14007319C (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     TlShimCacheMatchedFilterList @ 0x1400CC7D8 (TlShimCacheMatchedFilterList.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall ProcessOutboundTransportLayerClassify(
        _DWORD *SpinLock,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned int a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int64 a10,
        unsigned int *a11,
        unsigned __int8 a12,
        __int64 a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21)
{
  int v23; // edi
  _OWORD *PacketInfo; // rax
  _DWORD *v25; // rdx
  __int64 v26; // rax
  int v27; // r12d
  int v28; // eax
  unsigned int v29; // edi
  unsigned int v30; // eax
  PVOID v31; // rcx
  unsigned int v32; // ebx
  unsigned int *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  _DWORD *v41; // rcx
  int v42; // eax
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // [rsp+28h] [rbp-C1h]
  _QWORD v51[2]; // [rsp+58h] [rbp-91h] BYREF
  unsigned __int16 v52[2]; // [rsp+68h] [rbp-81h] BYREF
  int v53; // [rsp+6Ch] [rbp-7Dh]
  _DWORD *v54; // [rsp+70h] [rbp-79h]
  PVOID P[2]; // [rsp+78h] [rbp-71h] BYREF
  _DWORD *v56; // [rsp+88h] [rbp-61h]
  _OWORD v57[3]; // [rsp+90h] [rbp-59h] BYREF
  __int64 v58[2]; // [rsp+C0h] [rbp-29h] BYREF
  __int128 v59; // [rsp+D0h] [rbp-19h]
  __int64 v60; // [rsp+E0h] [rbp-9h]

  LODWORD(v60) = 0;
  v56 = a2;
  v51[1] = v51;
  v51[0] = v51;
  v52[0] = a5;
  *(_QWORD *)(a3 + 8) = v57;
  v52[1] = 0;
  v54 = a2;
  v53 = 16;
  v57[0] = (unsigned __int64)SpinLock;
  *(_OWORD *)v58 = 0LL;
  v59 = 0LL;
  memset(&v57[1], 0, 32);
  *(_OWORD *)P = 0LL;
  if ( a4 )
    *(_QWORD *)(a3 + 384) = a4;
  if ( SpinLock && (SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 || !*((_BYTE *)SpinLock + 618)) )
    *(_QWORD *)(a3 + 512) = v51;
  v23 = a21 | 1;
  if ( !a15 )
    v23 = a21;
  PacketInfo = (_OWORD *)FwppGetPacketInfo(a14);
  if ( PacketInfo && PacketInfo != MmBadPointer )
    *(_OWORD *)(a3 + 368) = PacketInfo[22];
  WfpAleCopySecurityRealmIdFromEndpoint((__int64)SpinLock, (__int64)P);
  v25 = v54;
  if ( a5 <= 0xEu )
  {
    if ( a5 != 14 )
    {
      if ( a5 )
      {
        switch ( a5 )
        {
          case 2u:
            v54[18] = a17;
            v25[22] = a18;
            v25[30] = a19;
            v25[34] = a20;
            v25[16] = 3;
            v25[20] = 3;
            v25[28] = 3;
            v25[32] = 3;
            v25[24] = 3;
            v25[26] = v23;
            *((_BYTE *)v25 + 40) = *(_BYTE *)(a10 + 24);
            v25[8] = 1;
            v45 = *(_QWORD *)(a10 + 8);
            v25[12] = 4;
            *((_QWORD *)v25 + 7) = v45 + 16;
            v46 = **(_QWORD **)(a10 + 16);
            *v25 = 11;
            v25[4] = 11;
            *((_QWORD *)v25 + 1) = v46;
            *((_QWORD *)v25 + 3) = a11;
            break;
          case 4u:
            *((_BYTE *)v54 + 24) = *(_BYTE *)(a10 + 24);
            v25[4] = 1;
            v36 = *(_QWORD *)(a10 + 8);
            v25[12] = 4;
            *((_QWORD *)v25 + 7) = v36 + 16;
            v25[18] = a17;
            v25[22] = a18;
            v25[30] = a19;
            v25[34] = a20;
            v25[16] = 3;
            v25[20] = 3;
            v25[28] = 3;
            v25[32] = 3;
            v25[24] = 3;
            v25[26] = v23;
            v25[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
            *v25 = 3;
            v25[10] = _byteswap_ulong(*a11);
            v25[8] = 3;
            break;
          case 6u:
            *((_BYTE *)v54 + 24) = *(_BYTE *)(a10 + 24);
            v25[4] = 1;
            v43 = *(_QWORD *)(a10 + 8);
            v25[12] = 4;
            *((_QWORD *)v25 + 7) = v43 + 16;
            v25[18] = a17;
            v25[22] = a18;
            v25[30] = a19;
            v25[34] = a20;
            v25[16] = 3;
            v25[20] = 3;
            v25[28] = 3;
            v25[32] = 3;
            v25[24] = 3;
            v25[26] = v23;
            v44 = **(_QWORD **)(a10 + 16);
            *v25 = 11;
            v25[8] = 11;
            *((_QWORD *)v25 + 1) = v44;
            *((_QWORD *)v25 + 5) = a11;
            break;
          default:
            *((_WORD *)v54 + 36) = __ROR2__(a8, 8);
            *((_WORD *)v25 + 44) = __ROR2__(a9, 8);
            *v25 = 1;
            *((_BYTE *)v25 + 8) = a6;
            v25[16] = 2;
            v25[20] = 2;
            *((_BYTE *)v25 + 56) = *(_BYTE *)(a10 + 24);
            v25[12] = 1;
            v40 = *(_QWORD *)(a10 + 8) + 16LL;
            v25[24] = 4;
            *((_QWORD *)v25 + 13) = v40;
            v25[30] = a17;
            v25[34] = a18;
            v25[42] = a19;
            v25[46] = a20;
            v25[50] = a16;
            v25[28] = 3;
            v25[32] = 3;
            v25[40] = 3;
            v25[44] = 3;
            v25[48] = 3;
            v41 = v56;
            v56[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
            v41[4] = 3;
            LODWORD(v40) = *a11;
            v41[8] = 3;
            v41[10] = _byteswap_ulong(v40);
            if ( a6 != 1 && a6 != 58 )
              goto LABEL_60;
            v25[16] = 2;
            v25[20] = 2;
LABEL_59:
            *((_WORD *)v25 + 36) = *(unsigned __int8 *)(a13 + 4);
            *((_WORD *)v25 + 44) = *(unsigned __int8 *)(a13 + 5);
LABEL_60:
            v25[36] = 3;
            *((_QWORD *)v25 + 27) = P;
            v25[38] = v23;
            v25[52] = 12;
            v42 = ***(_DWORD ***)(a10 + 8);
            v25[56] = 3;
            v25[58] = v42;
            goto LABEL_16;
        }
      }
      else
      {
        *((_BYTE *)v54 + 40) = *(_BYTE *)(a10 + 24);
        v25[8] = 1;
        v47 = *(_QWORD *)(a10 + 8);
        v25[12] = 4;
        *((_QWORD *)v25 + 7) = v47 + 16;
        v25[18] = a17;
        v25[22] = a18;
        v25[30] = a19;
        v25[34] = a20;
        v25[16] = 3;
        v25[20] = 3;
        v25[28] = 3;
        v25[32] = 3;
        v25[24] = 3;
        v25[26] = v23;
        v25[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
        *v25 = 3;
        v25[6] = _byteswap_ulong(*a11);
        v25[4] = 3;
      }
      v37 = ***(_DWORD ***)(a10 + 8);
      v25[36] = 3;
      v25[38] = v37;
      goto LABEL_16;
    }
    *((_WORD *)v54 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v25 + 44) = __ROR2__(a9, 8);
    *v25 = 1;
    *((_BYTE *)v25 + 8) = a6;
    v25[16] = 2;
    v25[20] = 2;
    *((_BYTE *)v25 + 56) = *(_BYTE *)(a10 + 24);
    v25[12] = 1;
    v48 = *(_QWORD *)(a10 + 8) + 16LL;
    v25[24] = 4;
    *((_QWORD *)v25 + 13) = v48;
    v25[30] = a17;
    v25[34] = a18;
    v25[42] = a19;
    v25[46] = a20;
    v25[50] = a16;
    v25[28] = 3;
    v25[32] = 3;
    v25[40] = 3;
    v25[44] = 3;
    v25[48] = 3;
    v49 = **(_QWORD **)(a10 + 16);
    v25[4] = 11;
    v25[8] = 11;
    *((_QWORD *)v25 + 3) = v49;
    *((_QWORD *)v25 + 5) = a11;
    if ( a6 != 1 && a6 != 58 )
      goto LABEL_60;
    goto LABEL_59;
  }
  if ( a5 == 16 )
  {
    *((_WORD *)v54 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v25 + 44) = __ROR2__(a9, 8);
    *v25 = 1;
    *((_BYTE *)v25 + 8) = a6;
    v25[16] = 2;
    v25[20] = 2;
    *((_BYTE *)v25 + 40) = *(_BYTE *)(a10 + 24);
    v25[8] = 1;
    v26 = *(_QWORD *)(a10 + 8);
    v25[24] = 4;
    *((_QWORD *)v25 + 13) = v26 + 16;
    v25[30] = a17;
    v25[34] = a18;
    v25[46] = a19;
    v25[50] = a20;
    v25[54] = a16;
    *((_BYTE *)v25 + 152) = a12;
    v25[28] = 3;
    v25[32] = 3;
    v25[44] = 3;
    v25[48] = 3;
    v25[52] = 3;
    v25[36] = 1;
    v25[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
    v25[4] = 3;
    v25[14] = _byteswap_ulong(*a11);
    v25[12] = 3;
  }
  else
  {
    if ( a5 != 18 )
    {
      v34 = **(unsigned int ***)(a10 + 16);
      if ( a5 == 70 )
      {
        v54[2] = _byteswap_ulong(*v34);
        *v25 = 3;
        v25[6] = _byteswap_ulong(*a11);
        v25[4] = 3;
      }
      else
      {
        *((_QWORD *)v54 + 1) = v34;
        *v25 = 11;
        v25[4] = 11;
        *((_QWORD *)v25 + 3) = a11;
      }
      *((_WORD *)v25 + 20) = __ROR2__(a8, 8);
      *((_WORD *)v25 + 28) = __ROR2__(a9, 8);
      v25[8] = 2;
      v25[12] = 2;
      v35 = *(_QWORD *)(a10 + 8) + 16LL;
      v25[16] = 4;
      v25[30] = 0;
      *((_QWORD *)v25 + 9) = v35;
      v25[22] = a17;
      v25[26] = a18;
      v25[38] = a19;
      v25[42] = a20;
      v25[20] = 3;
      v25[24] = 3;
      v25[28] = 3;
      v25[32] = 3;
      v25[34] = v23;
      v25[36] = 3;
      v25[40] = 3;
      LODWORD(v35) = ***(_DWORD ***)(a10 + 8);
      v25[44] = 3;
      v25[46] = v35;
      goto LABEL_16;
    }
    *((_WORD *)v54 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v25 + 44) = __ROR2__(a9, 8);
    *v25 = 1;
    *((_BYTE *)v25 + 8) = a6;
    v25[16] = 2;
    v25[20] = 2;
    *((_BYTE *)v25 + 40) = *(_BYTE *)(a10 + 24);
    v25[8] = 1;
    v38 = *(_QWORD *)(a10 + 8);
    v25[24] = 4;
    *((_QWORD *)v25 + 13) = v38 + 16;
    v25[30] = a17;
    v25[34] = a18;
    v25[46] = a19;
    v25[50] = a20;
    v25[54] = a16;
    *((_BYTE *)v25 + 152) = a12;
    v25[28] = 3;
    v25[32] = 3;
    v25[44] = 3;
    v25[48] = 3;
    v25[52] = 3;
    v25[36] = 1;
    v39 = **(_QWORD **)(a10 + 16);
    v25[4] = 11;
    v25[12] = 11;
    *((_QWORD *)v25 + 3) = v39;
    *((_QWORD *)v25 + 7) = a11;
  }
  if ( a6 == 1 || a6 == 58 )
  {
    *((_WORD *)v25 + 36) = *(unsigned __int8 *)(a13 + 4);
    *((_WORD *)v25 + 44) = *(unsigned __int8 *)(a13 + 5);
  }
  v25[40] = 3;
  *((_QWORD *)v25 + 29) = P;
  v25[42] = v23;
  v25[56] = 12;
  v25[62] = ***(_DWORD ***)(a10 + 8);
  v25[60] = 3;
LABEL_16:
  v27 = KfdClassify(a5, v52, a3, a14, 0LL, v58);
  if ( (unsigned int)IpSecShouldReclassifyPacketOutbound(SpinLock, a14, 0LL, 0LL) )
  {
    v27 = ProcessIPsecNattTransportLayerReclassifyOutbound(
            a5,
            (unsigned int)v52,
            a3,
            a14,
            (__int64)SpinLock,
            v23 | 0x80u,
            (__int64)v58);
    goto LABEL_23;
  }
  if ( !(unsigned __int8)TlShimShouldCacheForDirectClassify(a6, a12, *(unsigned int *)(a10 + 24))
    || (_QWORD *)v51[0] == v51 )
  {
LABEL_23:
    if ( !*(_DWORD *)(a3 + 536) )
      goto LABEL_25;
    goto LABEL_24;
  }
  if ( !*(_DWORD *)(a3 + 536)
    || (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)SpinLock, *(_QWORD *)(a3 + 512), v50) >= 0 )
  {
    goto LABEL_25;
  }
LABEL_24:
  KfdReleaseCachedFilters(v51);
LABEL_25:
  if ( (v27 & 0xC0000000) == 0xC0000000 )
  {
    *(_OWORD *)v58 = 0LL;
    v60 = 0LL;
    v28 = 4097;
    LODWORD(v58[0]) = 4097;
    v59 = 0LL;
  }
  else
  {
    v28 = v58[0];
  }
  if ( v28 == 4097 )
  {
    if ( (BYTE12(v59) & 1) != 0 )
    {
      v29 = 2;
    }
    else
    {
      v29 = 0;
      WfpReportInetAction(0, (int)"ProcessOutboundTransportLayerClassify", 5275);
      *(_QWORD *)(a3 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a5, v52, a3, a14, 0, (__int64)v58);
    }
  }
  else
  {
    v29 = 1;
  }
  v30 = IpSecTlPacketsOutProcessing(a7 != 2 ? 0x29 : 0, a10, a11, a6, a8, a9, a14, v29, (__int64)SpinLock);
  v31 = P[1];
  *(_QWORD *)(a3 + 8) = 0LL;
  v32 = v30;
  if ( v31 )
    ExFreePoolWithTag(v31, 0x52537049u);
  P[1] = 0LL;
  LODWORD(P[0]) = 0;
  if ( v32 != 1 )
    WfpReportInetAction(v32, (int)"ProcessOutboundTransportLayerClassify", 5315);
  return v32;
}
