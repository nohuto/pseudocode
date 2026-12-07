/*
 * XREFs of WfpInTransportShimV6Discard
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
 *     WfpIsIpsecPacket
 *     WfpIsSuppressRst
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sDD
 */

__int64 __fastcall WfpInTransportShimV6Discard(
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
  __int64 v13; // rsi
  unsigned __int16 v14; // r15
  unsigned int v15; // r14d
  int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // r8
  int *v19; // rax
  int v20; // ecx
  __int64 v21; // rax
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  char IsIpsecPacket; // cl
  int v26; // eax
  __int64 v27; // rax
  _OWORD *v28; // rcx
  _OWORD *v29; // rax
  __int64 v30; // rdx
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int64 v40; // rax
  __int128 v41; // xmm0
  int v42; // eax
  __int64 v43; // rcx
  int v44; // ebx
  __int64 v45; // r15
  __int64 v46; // rdx
  int v47; // eax
  __int64 v49; // rax
  __int16 v50[4]; // [rsp+28h] [rbp-E0h]
  __int16 v51[4]; // [rsp+30h] [rbp-D8h]
  __int64 v53; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD *v54; // [rsp+68h] [rbp-A0h]
  __int128 v55; // [rsp+70h] [rbp-98h] BYREF
  __int64 v56; // [rsp+80h] [rbp-88h]
  int v57[2]; // [rsp+88h] [rbp-80h]
  int v58[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v59; // [rsp+98h] [rbp-70h]
  _DWORD v60[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-60h]
  __int64 v62; // [rsp+B0h] [rbp-58h]
  __int64 v63; // [rsp+B8h] [rbp-50h]
  int v64; // [rsp+C0h] [rbp-48h]
  _QWORD v65[86]; // [rsp+C8h] [rbp-40h] BYREF
  _OWORD v66[43]; // [rsp+378h] [rbp+270h] BYREF
  _QWORD v67[30]; // [rsp+628h] [rbp+520h] BYREF

  *(_QWORD *)v57 = a2;
  v13 = a1;
  v56 = a1;
  v53 = 0LL;
  LODWORD(v54) = 0;
  WORD2(v54) = 0;
  v14 = a4;
  memset(v65, 0, 0x2A8uLL);
  *(_QWORD *)&v55 = 0LL;
  v15 = 1;
  v16 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(15LL) )
  {
    if ( a3 == 58 )
    {
      RetrieveICMPInformation(23, (unsigned __int8 *)a11, a11, (__int64)&v55, 0LL);
    }
    v65[79] = &v65[78];
    v65[78] = &v65[78];
    v65[5] = __PAIR64__(a8, a7);
    v19 = *(int **)a9;
    LODWORD(v65[0]) |= 0xC04u;
    v20 = *v19;
    LOWORD(v53) = 14;
    LODWORD(v65[10]) = v20;
    v54 = v67;
    HIDWORD(v53) = 15;
    memset(v67, 0, sizeof(v67));
    LOBYTE(v67[1]) = a3;
    LODWORD(v67[0]) = 1;
    LODWORD(v67[8]) = 2;
    LOWORD(v67[9]) = __ROR2__(v14, 8);
    LOWORD(v67[11]) = __ROR2__(a5, 8);
    LOBYTE(v67[7]) = *(_BYTE *)(v13 + 24);
    v21 = *(_QWORD *)(v13 + 8) + 16LL;
    LODWORD(v67[10]) = 2;
    v67[13] = v21;
    v22 = *(__int64 **)(v13 + 16);
    LODWORD(v67[6]) = 1;
    LODWORD(v67[12]) = 4;
    v23 = *v22;
    LODWORD(v67[2]) = 11;
    LODWORD(v67[4]) = 11;
    v67[5] = *(_QWORD *)v57;
    LODWORD(v22) = *(_DWORD *)(a9 + 8);
    v67[3] = v23;
    v24 = *(_QWORD *)(a9 + 48);
    LODWORD(v67[15]) = (_DWORD)v22;
    LODWORD(v67[17]) = a10;
    LODWORD(v67[14]) = 3;
    LODWORD(v67[16]) = 3;
    LODWORD(v22) = *(_DWORD *)(v24 + 12);
    LODWORD(v67[20]) = 3;
    LODWORD(v67[21]) = (_DWORD)v22;
    LODWORD(v22) = *(_DWORD *)(v24 + 16);
    LODWORD(v67[22]) = 3;
    LODWORD(v67[23]) = (_DWORD)v22;
    if ( a3 == 58 )
    {
      LOWORD(v67[9]) = BYTE4(v55);
      LOWORD(v67[11]) = BYTE5(v55);
    }
    IsIpsecPacket = WfpIsIpsecPacket(a11);
    LODWORD(v55) = 1;
    *((_QWORD *)&v55 + 1) = 0LL;
    v26 = (a6 != 0) | 2;
    v60[1] = 0;
    v63 = 0LL;
    v64 = 0;
    if ( !IsIpsecPacket )
    {
      v26 = a6 != 0;
    }
    LODWORD(v67[18]) = 3;
    LODWORD(v67[19]) = v26;
    LODWORD(v67[29]) = ***(_DWORD ***)(v13 + 8);
    DWORD1(v55) = a12;
    LODWORD(v67[28]) = 3;
    if ( a11 )
    {
      v27 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v27 = v65[63];
    }
    IndicateDropAudit(14, (__int64)&v53, (__int64)v65, (int *)&v55, v27);
    if ( (unsigned int)KfdIsLayerEmpty(15LL) )
    {
      v45 = *((_QWORD *)&v55 + 1);
      v44 = 4097;
    }
    else
    {
      HIDWORD(v65[0]) &= ~1u;
      v28 = v66;
      v60[0] = 4097;
      v29 = v65;
      v61 = 0LL;
      v30 = 5LL;
      v62 = 0LL;
      do
      {
        v31 = v29[1];
        *v28 = *v29;
        v32 = v29[2];
        v28[1] = v31;
        v33 = v29[3];
        v28[2] = v32;
        v34 = v29[4];
        v28[3] = v33;
        v35 = v29[5];
        v28[4] = v34;
        v36 = v29[6];
        v28[5] = v35;
        v37 = v29[7];
        v29 += 8;
        v28[6] = v36;
        v28 += 8;
        *(v28 - 1) = v37;
        --v30;
      }
      while ( v30 );
      v38 = *v29;
      v39 = v29[1];
      v40 = *((_QWORD *)v29 + 4);
      *v28 = v38;
      LOWORD(v53) = 15;
      v41 = v55;
      v28[1] = v39;
      *((_QWORD *)v28 + 4) = v40;
      LODWORD(v66[0]) = LODWORD(v65[0]) | 1;
      v66[1] = v41;
      v42 = KfdClassify(15LL, (__int64)&v53, (__int64)v66, a11, 0LL, (__int64)v60);
      if ( v42 )
      {
        v49 = WfpReportSysErrorAsNtStatus(v43, "KfdClassify", v42);
        v44 = v60[0];
        if ( v49 )
        {
          v44 = 4097;
        }
      }
      else
      {
        v44 = v60[0];
      }
      v45 = v62;
      v16 = v64;
    }
    if ( WfpIsSuppressRst(a11) )
    {
      v45 = 0LL;
    }
    else if ( v44 != 4097 )
    {
LABEL_26:
      v13 = v56;
      v14 = a4;
      goto LABEL_27;
    }
    v15 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      *(_DWORD *)v51 = 0;
      *(_DWORD *)v50 = 9135;
      WPP_SF_sDD(WPP_GLOBAL_Control->Logger, v17, v18, "WfpInTransportShimV6Discard", *(_QWORD *)v50, *(_QWORD *)v51);
    }
    v46 = 0LL;
    if ( a11 )
    {
      v46 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    }
    v47 = 0;
    v58[0] = 2;
    v59 = v45;
    if ( DWORD1(v55) == 4 )
    {
      v47 = 4;
    }
    v58[1] = v47;
    IndicateDropAudit(15, (__int64)&v53, (__int64)v65, v58, v46);
    if ( (v16 & 0x10000000) != 0 )
    {
      IndicateVetoAudit(0xFu, (__int64)&v53, (__int64)v65, (__int64)v58);
    }
    goto LABEL_26;
  }
LABEL_27:
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v66, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, (__int64)v66) )
    {
      WfpCacheIpsecStateOnDiscard(23, v13, *(_DWORD **)v57, a3, v14, a5, 0LL, 0, v66);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  if ( v15 != 1
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    *(_DWORD *)v51 = v15;
    *(_DWORD *)v50 = 9178;
    WPP_SF_sDD(WPP_GLOBAL_Control->Logger, v17, v18, "WfpInTransportShimV6Discard", *(_QWORD *)v50, *(_QWORD *)v51);
  }
  return v15;
}
