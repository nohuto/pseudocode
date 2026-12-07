/*
 * XREFs of WfpInTransportShimV4Discard
 * Callers:
 *     InetInspectReceiveDiscard
 *     InetInspectRespondDatagram
 *     UdpBeginDelivery
 *     UdpDiscardDatagrams
 *     UdpInspectReceiveDiscard
 *     UdpReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IndicateDropAudit
 *     IndicateVetoAudit
 *     IPsecPopulateAleDiscardState
 *     memset
 *     RetrieveICMPInformation
 *     WfpCacheIpsecStateOnDiscard
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sDD
 */

__int64 __fastcall WfpInTransportShimV4Discard(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12)
{
  unsigned __int16 v14; // r15
  unsigned int v15; // esi
  int v16; // r14d
  __int64 v17; // r8
  int *v18; // rax
  int v19; // ecx
  __int64 v20; // rax
  _DWORD **v21; // rax
  __int64 v22; // rcx
  int v23; // edi
  _DWORD **v24; // rax
  _DWORD *v25; // rcx
  __int64 v26; // rax
  _OWORD *v27; // rdx
  _QWORD *v28; // rax
  __int64 v29; // rcx
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int64 v39; // rcx
  __int128 v40; // xmm1
  int v41; // eax
  __int128 v42; // xmm0
  int v43; // eax
  __int64 v44; // rcx
  int v45; // edi
  __int64 v46; // r15
  __int64 v47; // rdx
  _QWORD *v48; // rcx
  _DWORD *v49; // rax
  __int64 v50; // rdx
  int v51; // eax
  __int16 v53[4]; // [rsp+20h] [rbp-E0h]
  __int16 v54[4]; // [rsp+28h] [rbp-D8h]
  __int128 v56; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v58; // [rsp+70h] [rbp-90h]
  int v59[2]; // [rsp+78h] [rbp-88h]
  int v60[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v61; // [rsp+88h] [rbp-78h]
  _DWORD v62[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v63; // [rsp+98h] [rbp-68h]
  __int64 v64; // [rsp+A0h] [rbp-60h]
  __int64 v65; // [rsp+A8h] [rbp-58h]
  int v66; // [rsp+B0h] [rbp-50h]
  _QWORD v67[86]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v68[43]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v69[30]; // [rsp+620h] [rbp+520h] BYREF

  *(_QWORD *)v59 = a2;
  v57 = 0LL;
  LODWORD(v58) = 0;
  WORD2(v58) = 0;
  v14 = a4;
  memset(v67, 0, 0x2A8uLL);
  v15 = 1;
  *(_QWORD *)&v56 = 0LL;
  v16 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(13LL) )
  {
    if ( a3 == 1 )
    {
      RetrieveICMPInformation(2, (unsigned __int8 *)a11, a11, (__int64)&v56, 0LL);
    }
    v67[79] = &v67[78];
    v67[78] = &v67[78];
    v67[5] = __PAIR64__(a8, a7);
    v18 = *(int **)a9;
    LODWORD(v67[0]) |= 0xC04u;
    v19 = *v18;
    LOWORD(v57) = 12;
    LODWORD(v67[10]) = v19;
    v58 = v69;
    HIDWORD(v57) = 15;
    memset(v69, 0, sizeof(v69));
    LODWORD(v69[0]) = 1;
    LOWORD(v69[9]) = __ROR2__(v14, 8);
    LOWORD(v69[11]) = __ROR2__(a5, 8);
    LOBYTE(v69[7]) = *(_BYTE *)(a1 + 24);
    v20 = *(_QWORD *)(a1 + 8) + 16LL;
    LODWORD(v69[12]) = 4;
    v69[13] = v20;
    v21 = *(_DWORD ***)(a1 + 16);
    LOBYTE(v69[1]) = a3;
    LODWORD(v69[8]) = 2;
    LODWORD(v69[10]) = 2;
    LODWORD(v69[6]) = 1;
    LODWORD(v21) = **v21;
    v22 = *(_QWORD *)(a9 + 48);
    LODWORD(v69[2]) = 3;
    LODWORD(v69[4]) = 3;
    LODWORD(v69[14]) = 3;
    LODWORD(v69[16]) = 3;
    LODWORD(v69[3]) = _byteswap_ulong((unsigned int)v21);
    LODWORD(v69[5]) = _byteswap_ulong(**(_DWORD **)v59);
    LODWORD(v69[15]) = *(_DWORD *)(a9 + 8);
    LODWORD(v69[17]) = a10;
    LODWORD(v21) = *(_DWORD *)(v22 + 12);
    LODWORD(v69[20]) = 3;
    LODWORD(v69[21]) = (_DWORD)v21;
    LODWORD(v21) = *(_DWORD *)(v22 + 16);
    LODWORD(v69[22]) = 3;
    LODWORD(v69[23]) = (_DWORD)v21;
    if ( a3 == 1 )
    {
      LOWORD(v69[9]) = BYTE4(v56);
      LOWORD(v69[11]) = BYTE5(v56);
    }
    LODWORD(v56) = 0;
    v23 = a6 != 0;
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, (__int64)&v56);
    if ( (v56 & 1) != 0 )
    {
      v23 |= 2u;
    }
    v24 = *(_DWORD ***)(a1 + 8);
    LODWORD(v69[18]) = 3;
    LODWORD(v69[19]) = v23;
    LODWORD(v56) = 1;
    v25 = *v24;
    *((_QWORD *)&v56 + 1) = 0LL;
    v62[1] = 0;
    v65 = 0LL;
    LODWORD(v69[29]) = *v25;
    DWORD1(v56) = a12;
    LODWORD(v69[28]) = 3;
    v66 = 0;
    if ( a11 )
    {
      v26 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v26 = v67[63];
    }
    IndicateDropAudit(12, (__int64)&v57, (__int64)v67, (int *)&v56, v26);
    if ( (unsigned int)KfdIsLayerEmpty(13LL) )
    {
      v46 = *((_QWORD *)&v56 + 1);
      v45 = 4097;
    }
    else
    {
      HIDWORD(v67[0]) &= ~1u;
      v27 = v68;
      v62[0] = 4097;
      v28 = v67;
      v63 = 0LL;
      v29 = 5LL;
      v64 = 0LL;
      do
      {
        v27 += 8;
        v30 = *(_OWORD *)v28;
        v31 = *((_OWORD *)v28 + 1);
        v28 += 16;
        *(v27 - 8) = v30;
        v32 = *((_OWORD *)v28 - 6);
        *(v27 - 7) = v31;
        v33 = *((_OWORD *)v28 - 5);
        *(v27 - 6) = v32;
        v34 = *((_OWORD *)v28 - 4);
        *(v27 - 5) = v33;
        v35 = *((_OWORD *)v28 - 3);
        *(v27 - 4) = v34;
        v36 = *((_OWORD *)v28 - 2);
        *(v27 - 3) = v35;
        v37 = *((_OWORD *)v28 - 1);
        *(v27 - 2) = v36;
        *(v27 - 1) = v37;
        --v29;
      }
      while ( v29 );
      v38 = *(_OWORD *)v28;
      v39 = v28[4];
      v40 = *((_OWORD *)v28 + 1);
      v41 = v67[0];
      *v27 = v38;
      LOWORD(v57) = 13;
      v42 = v56;
      v27[1] = v40;
      *((_QWORD *)v27 + 4) = v39;
      LODWORD(v68[0]) = v41 | 1;
      v68[1] = v42;
      v43 = KfdClassify(13LL, (__int64)&v57, (__int64)v68, a11, 0LL, (__int64)v62);
      if ( v43 && WfpReportSysErrorAsNtStatus(v44, "KfdClassify", v43) )
      {
        v45 = 4097;
      }
      else
      {
        v45 = v62[0];
      }
      v46 = v64;
      v16 = v66;
    }
    v48 = (_QWORD *)WfpNblInfoGet(a11);
    if ( v48 && v48 != MmBadPointer && (v49 = (_DWORD *)v48[3]) != 0LL && (*v49 & 0x800000) != 0 )
    {
      v46 = 0LL;
    }
    else if ( v45 != 4097 )
    {
LABEL_28:
      v14 = a4;
      goto LABEL_29;
    }
    v15 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      *(_DWORD *)v54 = 0;
      *(_DWORD *)v53 = 8935;
      WPP_SF_sDD(WPP_GLOBAL_Control->Logger, v47, v17, "WfpInTransportShimV4Discard", *(_QWORD *)v53, *(_QWORD *)v54);
    }
    v50 = 0LL;
    if ( a11 )
    {
      v50 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    }
    v51 = 0;
    v60[0] = 2;
    if ( DWORD1(v56) == 4 )
    {
      v51 = 4;
    }
    v61 = v46;
    v60[1] = v51;
    IndicateDropAudit(13, (__int64)&v57, (__int64)v67, v60, v50);
    if ( (v16 & 0x10000000) != 0 )
    {
      IndicateVetoAudit(0xDu, (__int64)&v57, (__int64)v67, (__int64)v60);
    }
    goto LABEL_28;
  }
LABEL_29:
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v68, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, (__int64)v68) )
    {
      WfpCacheIpsecStateOnDiscard(2, a1, *(_DWORD **)v59, a3, v14, a5, 0LL, 0, v68);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  if ( v15 != 1
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    *(_DWORD *)v54 = v15;
    *(_DWORD *)v53 = 8978;
    WPP_SF_sDD(
      WPP_GLOBAL_Control->Logger,
      (__int64)&WPP_GLOBAL_Control,
      v17,
      "WfpInTransportShimV4Discard",
      *(_QWORD *)v53,
      *(_QWORD *)v54);
  }
  return v15;
}
