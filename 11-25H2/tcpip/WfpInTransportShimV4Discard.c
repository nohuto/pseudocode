/*
 * XREFs of WfpInTransportShimV4Discard @ 0x140067600
 * Callers:
 *     InetInspectRespondDatagram @ 0x140027530 (InetInspectRespondDatagram.c)
 *     UdpDiscardDatagrams @ 0x140065170 (UdpDiscardDatagrams.c)
 *     UdpInspectReceiveDiscard @ 0x14006547C (UdpInspectReceiveDiscard.c)
 *     UdpReceiveDatagrams @ 0x1400655C0 (UdpReceiveDatagrams.c)
 *     UdpBeginDelivery @ 0x140067070 (UdpBeginDelivery.c)
 *     InetInspectReceiveDiscard @ 0x140067E00 (InetInspectReceiveDiscard.c)
 * Callees:
 *     IndicateDropAudit @ 0x14001B650 (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sDD @ 0x1400695A0 (WPP_SF_sDD.c)
 *     RetrieveICMPInformation @ 0x1400F8030 (RetrieveICMPInformation.c)
 *     IPsecPopulateAleDiscardState @ 0x1401347DC (IPsecPopulateAleDiscardState.c)
 *     IndicateVetoAudit @ 0x14015D088 (IndicateVetoAudit.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x14018873C (WfpCacheIpsecStateOnDiscard.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpInTransportShimV4Discard(
        __int64 a1,
        __int64 a2,
        int a3,
        __int16 a4,
        __int16 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12)
{
  __int16 v14; // r15
  unsigned int v15; // esi
  int v16; // r14d
  int v17; // r8d
  int *v18; // rax
  int v19; // ecx
  __int64 v20; // rax
  _DWORD **v21; // rax
  __int64 v22; // rcx
  int v23; // edi
  _DWORD **v24; // rax
  _DWORD *v25; // rcx
  _OWORD *v26; // rdx
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int64 v38; // rcx
  __int128 v39; // xmm1
  int v40; // eax
  __int128 v41; // xmm0
  int v42; // eax
  __int64 v43; // rcx
  int v44; // edi
  __int64 v45; // r15
  int v46; // edx
  _QWORD *v47; // rcx
  _DWORD *v48; // rax
  int v49; // eax
  __int128 v52; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v54; // [rsp+70h] [rbp-90h]
  int v55[2]; // [rsp+78h] [rbp-88h]
  int v56[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v57; // [rsp+88h] [rbp-78h]
  _DWORD v58[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v59; // [rsp+98h] [rbp-68h]
  __int64 v60; // [rsp+A0h] [rbp-60h]
  __int64 v61; // [rsp+A8h] [rbp-58h]
  int v62; // [rsp+B0h] [rbp-50h]
  _QWORD v63[86]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v64[43]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v65[30]; // [rsp+620h] [rbp+520h] BYREF

  *(_QWORD *)v55 = a2;
  v53 = 0LL;
  LODWORD(v54) = 0;
  WORD2(v54) = 0;
  v14 = a4;
  memset(v63, 0, 0x2A8uLL);
  v15 = 1;
  *(_QWORD *)&v52 = 0LL;
  v16 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(13LL) )
  {
    if ( a3 == 1 )
      RetrieveICMPInformation(2, a11, a11, (unsigned int)&v52, 0LL);
    v63[79] = &v63[78];
    v63[78] = &v63[78];
    v63[5] = __PAIR64__(a8, a7);
    v18 = *(int **)a9;
    LODWORD(v63[0]) |= 0xC04u;
    v19 = *v18;
    LOWORD(v53) = 12;
    LODWORD(v63[10]) = v19;
    v54 = v65;
    HIDWORD(v53) = 15;
    memset(v65, 0, sizeof(v65));
    LODWORD(v65[0]) = 1;
    LOWORD(v65[9]) = __ROR2__(v14, 8);
    LOWORD(v65[11]) = __ROR2__(a5, 8);
    LOBYTE(v65[7]) = *(_BYTE *)(a1 + 24);
    v20 = *(_QWORD *)(a1 + 8) + 16LL;
    LODWORD(v65[12]) = 4;
    v65[13] = v20;
    v21 = *(_DWORD ***)(a1 + 16);
    LOBYTE(v65[1]) = a3;
    LODWORD(v65[8]) = 2;
    LODWORD(v65[10]) = 2;
    LODWORD(v65[6]) = 1;
    LODWORD(v21) = **v21;
    v22 = *(_QWORD *)(a9 + 48);
    LODWORD(v65[2]) = 3;
    LODWORD(v65[4]) = 3;
    LODWORD(v65[14]) = 3;
    LODWORD(v65[16]) = 3;
    LODWORD(v65[3]) = _byteswap_ulong((unsigned int)v21);
    LODWORD(v65[5]) = _byteswap_ulong(**(_DWORD **)v55);
    LODWORD(v65[15]) = *(_DWORD *)(a9 + 8);
    LODWORD(v65[17]) = a10;
    LODWORD(v21) = *(_DWORD *)(v22 + 12);
    LODWORD(v65[20]) = 3;
    LODWORD(v65[21]) = (_DWORD)v21;
    LODWORD(v21) = *(_DWORD *)(v22 + 16);
    LODWORD(v65[22]) = 3;
    LODWORD(v65[23]) = (_DWORD)v21;
    if ( a3 == 1 )
    {
      LOWORD(v65[9]) = BYTE4(v52);
      LOWORD(v65[11]) = BYTE5(v52);
    }
    LODWORD(v52) = 0;
    v23 = a6 != 0;
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, &v52);
    if ( (v52 & 1) != 0 )
      v23 |= 2u;
    v24 = *(_DWORD ***)(a1 + 8);
    LODWORD(v65[18]) = 3;
    LODWORD(v65[19]) = v23;
    LODWORD(v52) = 1;
    v25 = *v24;
    *((_QWORD *)&v52 + 1) = 0LL;
    v58[1] = 0;
    v61 = 0LL;
    LODWORD(v65[29]) = *v25;
    DWORD1(v52) = a12;
    LODWORD(v65[28]) = 3;
    v62 = 0;
    IndicateDropAudit(0xCu, (__int64)&v53, (__int64)v63, (int *)&v52);
    if ( (unsigned int)KfdIsLayerEmpty(13LL) )
    {
      v45 = *((_QWORD *)&v52 + 1);
      v44 = 4097;
    }
    else
    {
      HIDWORD(v63[0]) &= ~1u;
      v26 = v64;
      v58[0] = 4097;
      v27 = v63;
      v59 = 0LL;
      v28 = 5LL;
      v60 = 0LL;
      do
      {
        v26 += 8;
        v29 = *(_OWORD *)v27;
        v30 = *((_OWORD *)v27 + 1);
        v27 += 16;
        *(v26 - 8) = v29;
        v31 = *((_OWORD *)v27 - 6);
        *(v26 - 7) = v30;
        v32 = *((_OWORD *)v27 - 5);
        *(v26 - 6) = v31;
        v33 = *((_OWORD *)v27 - 4);
        *(v26 - 5) = v32;
        v34 = *((_OWORD *)v27 - 3);
        *(v26 - 4) = v33;
        v35 = *((_OWORD *)v27 - 2);
        *(v26 - 3) = v34;
        v36 = *((_OWORD *)v27 - 1);
        *(v26 - 2) = v35;
        *(v26 - 1) = v36;
        --v28;
      }
      while ( v28 );
      v37 = *(_OWORD *)v27;
      v38 = v27[4];
      v39 = *((_OWORD *)v27 + 1);
      v40 = v63[0];
      *v26 = v37;
      LOWORD(v53) = 13;
      v41 = v52;
      v26[1] = v39;
      *((_QWORD *)v26 + 4) = v38;
      LODWORD(v64[0]) = v40 | 1;
      v64[1] = v41;
      v42 = KfdClassify(13LL, &v53, v64, a11, 0LL, v58);
      if ( v42 && WfpReportSysErrorAsNtStatus(v43, (int)"KfdClassify", v42) )
        v44 = 4097;
      else
        v44 = v58[0];
      v45 = v60;
      v16 = v62;
    }
    v47 = (_QWORD *)WfpNblInfoGet(a11);
    if ( v47 && v47 != MmBadPointer && (v48 = (_DWORD *)v47[3]) != 0LL && (*v48 & 0x800000) != 0 )
    {
      v45 = 0LL;
    }
    else if ( v44 != 4097 )
    {
LABEL_24:
      v14 = a4;
      goto LABEL_25;
    }
    v15 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v46, v17, (unsigned int)"WfpInTransportShimV4Discard", 231, 0);
    }
    v49 = 0;
    v56[0] = 2;
    if ( DWORD1(v52) == 4 )
      v49 = 4;
    v57 = v45;
    v56[1] = v49;
    IndicateDropAudit(0xDu, (__int64)&v53, (__int64)v63, v56);
    if ( (v16 & 0x10000000) != 0 )
      IndicateVetoAudit(13LL, &v53, v63, v56);
    goto LABEL_24;
  }
LABEL_25:
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v64, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v64) )
      WfpCacheIpsecStateOnDiscard(2, a1, v55[0], a3, v14, a5, 0LL, 0, v64);
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  if ( v15 != 1
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      (unsigned int)&WPP_GLOBAL_Control,
      v17,
      (unsigned int)"WfpInTransportShimV4Discard",
      18,
      v15);
  }
  return v15;
}
