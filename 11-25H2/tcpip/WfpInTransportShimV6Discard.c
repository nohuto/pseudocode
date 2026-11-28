/*
 * XREFs of WfpInTransportShimV6Discard @ 0x140067FF4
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
 *     WfpIsSuppressRst @ 0x14005C0D4 (WfpIsSuppressRst.c)
 *     WfpIsIpsecPacket @ 0x140068600 (WfpIsIpsecPacket.c)
 *     WPP_SF_sDD @ 0x1400695A0 (WPP_SF_sDD.c)
 *     RetrieveICMPInformation @ 0x1400F8030 (RetrieveICMPInformation.c)
 *     IPsecPopulateAleDiscardState @ 0x1401347DC (IPsecPopulateAleDiscardState.c)
 *     IndicateVetoAudit @ 0x14015D088 (IndicateVetoAudit.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x14018873C (WfpCacheIpsecStateOnDiscard.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpInTransportShimV6Discard(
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
  __int64 v13; // rsi
  __int16 v14; // r15
  unsigned int v15; // r14d
  int v16; // r12d
  int v17; // edx
  int v18; // r8d
  int *v19; // rax
  int v20; // ecx
  __int64 v21; // rax
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  char IsIpsecPacket; // cl
  int v26; // eax
  _OWORD *v27; // rcx
  _OWORD *v28; // rax
  __int64 v29; // rdx
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int64 v39; // rax
  __int128 v40; // xmm0
  int v41; // eax
  __int64 v42; // rcx
  int v43; // ebx
  __int64 v44; // r15
  int v45; // eax
  __int64 v47; // rax
  __int64 v49; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD *v50; // [rsp+68h] [rbp-A0h]
  __int128 v51; // [rsp+70h] [rbp-98h] BYREF
  __int64 v52; // [rsp+80h] [rbp-88h]
  int v53[2]; // [rsp+88h] [rbp-80h]
  int v54[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v55; // [rsp+98h] [rbp-70h]
  _DWORD v56[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-60h]
  __int64 v58; // [rsp+B0h] [rbp-58h]
  __int64 v59; // [rsp+B8h] [rbp-50h]
  int v60; // [rsp+C0h] [rbp-48h]
  _QWORD v61[86]; // [rsp+C8h] [rbp-40h] BYREF
  _OWORD v62[43]; // [rsp+378h] [rbp+270h] BYREF
  _QWORD v63[30]; // [rsp+628h] [rbp+520h] BYREF

  *(_QWORD *)v53 = a2;
  v13 = a1;
  v52 = a1;
  v49 = 0LL;
  LODWORD(v50) = 0;
  WORD2(v50) = 0;
  v14 = a4;
  memset(v61, 0, 0x2A8uLL);
  *(_QWORD *)&v51 = 0LL;
  v15 = 1;
  v16 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(15LL) )
  {
    if ( a3 == 58 )
      RetrieveICMPInformation(23, a11, a11, (unsigned int)&v51, 0LL);
    v61[79] = &v61[78];
    v61[78] = &v61[78];
    v61[5] = __PAIR64__(a8, a7);
    v19 = *(int **)a9;
    LODWORD(v61[0]) |= 0xC04u;
    v20 = *v19;
    LOWORD(v49) = 14;
    LODWORD(v61[10]) = v20;
    v50 = v63;
    HIDWORD(v49) = 15;
    memset(v63, 0, sizeof(v63));
    LOBYTE(v63[1]) = a3;
    LODWORD(v63[0]) = 1;
    LODWORD(v63[8]) = 2;
    LOWORD(v63[9]) = __ROR2__(v14, 8);
    LOWORD(v63[11]) = __ROR2__(a5, 8);
    LOBYTE(v63[7]) = *(_BYTE *)(v13 + 24);
    v21 = *(_QWORD *)(v13 + 8) + 16LL;
    LODWORD(v63[10]) = 2;
    v63[13] = v21;
    v22 = *(__int64 **)(v13 + 16);
    LODWORD(v63[6]) = 1;
    LODWORD(v63[12]) = 4;
    v23 = *v22;
    LODWORD(v63[2]) = 11;
    LODWORD(v63[4]) = 11;
    v63[5] = *(_QWORD *)v53;
    LODWORD(v22) = *(_DWORD *)(a9 + 8);
    v63[3] = v23;
    v24 = *(_QWORD *)(a9 + 48);
    LODWORD(v63[15]) = (_DWORD)v22;
    LODWORD(v63[17]) = a10;
    LODWORD(v63[14]) = 3;
    LODWORD(v63[16]) = 3;
    LODWORD(v22) = *(_DWORD *)(v24 + 12);
    LODWORD(v63[20]) = 3;
    LODWORD(v63[21]) = (_DWORD)v22;
    LODWORD(v22) = *(_DWORD *)(v24 + 16);
    LODWORD(v63[22]) = 3;
    LODWORD(v63[23]) = (_DWORD)v22;
    if ( a3 == 58 )
    {
      LOWORD(v63[9]) = BYTE4(v51);
      LOWORD(v63[11]) = BYTE5(v51);
    }
    IsIpsecPacket = WfpIsIpsecPacket(a11);
    LODWORD(v51) = 1;
    *((_QWORD *)&v51 + 1) = 0LL;
    v26 = (a6 != 0) | 2;
    v56[1] = 0;
    v59 = 0LL;
    v60 = 0;
    if ( !IsIpsecPacket )
      v26 = a6 != 0;
    LODWORD(v63[18]) = 3;
    LODWORD(v63[19]) = v26;
    LODWORD(v63[29]) = ***(_DWORD ***)(v13 + 8);
    DWORD1(v51) = a12;
    LODWORD(v63[28]) = 3;
    IndicateDropAudit(0xEu, (__int64)&v49, (__int64)v61, (int *)&v51);
    if ( (unsigned int)KfdIsLayerEmpty(15LL) )
    {
      v44 = *((_QWORD *)&v51 + 1);
      v43 = 4097;
    }
    else
    {
      HIDWORD(v61[0]) &= ~1u;
      v27 = v62;
      v56[0] = 4097;
      v28 = v61;
      v57 = 0LL;
      v29 = 5LL;
      v58 = 0LL;
      do
      {
        v30 = v28[1];
        *v27 = *v28;
        v31 = v28[2];
        v27[1] = v30;
        v32 = v28[3];
        v27[2] = v31;
        v33 = v28[4];
        v27[3] = v32;
        v34 = v28[5];
        v27[4] = v33;
        v35 = v28[6];
        v27[5] = v34;
        v36 = v28[7];
        v28 += 8;
        v27[6] = v35;
        v27 += 8;
        *(v27 - 1) = v36;
        --v29;
      }
      while ( v29 );
      v37 = *v28;
      v38 = v28[1];
      v39 = *((_QWORD *)v28 + 4);
      *v27 = v37;
      LOWORD(v49) = 15;
      v40 = v51;
      v27[1] = v38;
      *((_QWORD *)v27 + 4) = v39;
      LODWORD(v62[0]) = LODWORD(v61[0]) | 1;
      v62[1] = v40;
      v41 = KfdClassify(15LL, &v49, v62, a11, 0LL, v56);
      if ( v41 )
      {
        v47 = WfpReportSysErrorAsNtStatus(v42, (int)"KfdClassify", v41);
        v43 = v56[0];
        if ( v47 )
          v43 = 4097;
      }
      else
      {
        v43 = v56[0];
      }
      v44 = v58;
      v16 = v60;
    }
    if ( WfpIsSuppressRst(a11) )
    {
      v44 = 0LL;
    }
    else if ( v43 != 4097 )
    {
LABEL_22:
      LODWORD(v13) = v52;
      v14 = a4;
      goto LABEL_23;
    }
    v15 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v17, v18, (unsigned int)"WfpInTransportShimV6Discard", 175, 0);
    }
    v45 = 0;
    v54[0] = 2;
    v55 = v44;
    if ( DWORD1(v51) == 4 )
      v45 = 4;
    v54[1] = v45;
    IndicateDropAudit(0xFu, (__int64)&v49, (__int64)v61, v54);
    if ( (v16 & 0x10000000) != 0 )
      IndicateVetoAudit(15LL, &v49, v61, v54);
    goto LABEL_22;
  }
LABEL_23:
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v62, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v62) )
      WfpCacheIpsecStateOnDiscard(23, v13, v53[0], a3, v14, a5, 0LL, 0, v62);
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  if ( v15 != 1
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v17, v18, (unsigned int)"WfpInTransportShimV6Discard", 218, v15);
  }
  return v15;
}
