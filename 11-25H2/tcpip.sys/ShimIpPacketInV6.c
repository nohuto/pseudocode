/*
 * XREFs of ShimIpPacketInV6
 * Callers:
 *     IppReceiveHeadersHelper
 * Callees:
 *     __security_check_cookie
 *     IndicateDropAudit
 *     IndicateVetoAudit
 *     memset
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

__int64 __fastcall ShimIpPacketInV6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        const NET_BUFFER_LIST *a9)
{
  int v9; // ebx
  unsigned int v14; // r14d
  _DWORD *v15; // rdi
  __int64 v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  int v22; // ebx
  __int64 v23; // rax
  _OWORD *v24; // r8
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int64 v36; // rdx
  __int128 v37; // xmm1
  int v38; // eax
  __int128 v39; // xmm0
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // [rsp+20h] [rbp-E0h]
  _WORD v43[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v44; // [rsp+34h] [rbp-CCh]
  _QWORD *v45; // [rsp+38h] [rbp-C8h]
  __int128 v46; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B0h]
  _DWORD v48[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+60h] [rbp-A0h]
  __int64 v50; // [rsp+68h] [rbp-98h]
  __int64 v51; // [rsp+70h] [rbp-90h]
  int v52; // [rsp+78h] [rbp-88h]
  _DWORD v53[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v54; // [rsp+88h] [rbp-78h]
  __int64 v55; // [rsp+90h] [rbp-70h]
  __int64 v56; // [rsp+98h] [rbp-68h]
  int v57; // [rsp+A0h] [rbp-60h]
  _QWORD v58[86]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v59[43]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v60[20]; // [rsp+610h] [rbp+510h] BYREF

  v9 = 0;
  v47 = a1;
  *(_QWORD *)&v46 = a8;
  v43[1] = 0;
  v48[1] = 0;
  v51 = 0LL;
  v52 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(2LL) )
  {
    return 0LL;
  }
  v48[0] = 4097;
  v14 = 1;
  v49 = 0LL;
  v50 = 0LL;
  memset(v58, 0, 0x2A8uLL);
  v15 = *(_DWORD **)a3;
  v58[79] = &v58[78];
  LOBYTE(v9) = a5 != 0;
  v58[78] = &v58[78];
  LODWORD(v58[5]) = a7;
  v58[0] |= 0x100000804uLL;
  LODWORD(v58[10]) = *v15;
  v43[0] = 2;
  v45 = v60;
  v44 = 10;
  memset(v60, 0, sizeof(v60));
  LOBYTE(v60[5]) = *(_BYTE *)(a2 + 24);
  v16 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v60[4]) = 1;
  v60[7] = v16;
  v17 = *(__int64 **)(a2 + 16);
  LODWORD(v60[6]) = 4;
  v18 = *v17;
  v60[3] = v47;
  v19 = v9 | 0x400;
  v60[1] = v18;
  v20 = *(_QWORD *)(a3 + 48);
  LODWORD(v60[0]) = 11;
  if ( !a6 )
  {
    v19 = v9;
  }
  LODWORD(v60[2]) = 11;
  LODWORD(v60[13]) = v19;
  LODWORD(v60[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v60[12]) = 3;
  LODWORD(v60[8]) = 3;
  LODWORD(v60[10]) = 3;
  LODWORD(v60[11]) = a4;
  LODWORD(v60[15]) = *(_DWORD *)(v20 + 12);
  LODWORD(v60[14]) = 3;
  LODWORD(v60[17]) = *(_DWORD *)(v20 + 16);
  LODWORD(v60[16]) = 3;
  LODWORD(v60[19]) = *v15;
  LODWORD(v60[18]) = 3;
  LODWORD(v58[35]) = *(_DWORD *)(v46 + 20);
  v21 = KfdClassify(2LL, (__int64)v43, (__int64)v58, (__int64)a9, 0LL, (__int64)v48);
  if ( v21 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      LODWORD(v42) = v21;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "KfdClassify",
        v42);
    }
    goto LABEL_11;
  }
  if ( v48[0] == 4097 )
  {
    if ( (v51 & 0x100000000LL) != 0 )
    {
      return 3;
    }
LABEL_11:
    *((_QWORD *)&v46 + 1) = v50;
    *(_QWORD *)&v46 = 2LL;
    v22 = v52;
    v53[1] = 0;
    v56 = 0LL;
    v57 = 0;
    memset(v59, 0, 0x2A8uLL);
    if ( a9 )
    {
      v23 = (__int64)a9->NetBufferListInfo[13] & 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v23 = v58[63];
    }
    IndicateDropAudit(2, (__int64)v43, (__int64)v58, (int *)&v46, v23);
    if ( (v22 & 0x10000000) != 0 )
    {
      IndicateVetoAudit(2u, (__int64)v43, (__int64)v59, (__int64)&v46);
    }
    if ( !(unsigned int)KfdIsLayerEmpty(3LL) )
    {
      HIDWORD(v58[0]) &= ~1u;
      v24 = v59;
      v53[0] = 4097;
      v25 = v58;
      v54 = 0LL;
      v26 = 5LL;
      v55 = 0LL;
      do
      {
        v24 += 8;
        v27 = *(_OWORD *)v25;
        v28 = *((_OWORD *)v25 + 1);
        v25 += 16;
        *(v24 - 8) = v27;
        v29 = *((_OWORD *)v25 - 6);
        *(v24 - 7) = v28;
        v30 = *((_OWORD *)v25 - 5);
        *(v24 - 6) = v29;
        v31 = *((_OWORD *)v25 - 4);
        *(v24 - 5) = v30;
        v32 = *((_OWORD *)v25 - 3);
        *(v24 - 4) = v31;
        v33 = *((_OWORD *)v25 - 2);
        *(v24 - 3) = v32;
        v34 = *((_OWORD *)v25 - 1);
        *(v24 - 2) = v33;
        *(v24 - 1) = v34;
        --v26;
      }
      while ( v26 );
      v35 = *(_OWORD *)v25;
      v36 = v25[4];
      v37 = *((_OWORD *)v25 + 1);
      v38 = v58[0];
      *v24 = v35;
      v43[0] = 3;
      v39 = v46;
      v24[1] = v37;
      *((_QWORD *)v24 + 4) = v36;
      LODWORD(v59[0]) = v38 | 1;
      v59[1] = v39;
      v40 = KfdClassify(3LL, (__int64)v43, (__int64)v59, (__int64)a9, 0LL, (__int64)v53);
      if ( v40 )
      {
        WfpReportSysErrorAsNtStatus(v41, "KfdClassify", v40);
      }
    }
    return v14;
  }
  return 0;
}
