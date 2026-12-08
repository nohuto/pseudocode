/*
 * XREFs of ShimIpPacketInV4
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

__int64 __fastcall ShimIpPacketInV4(
        unsigned int *a1,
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
  unsigned int v14; // esi
  _DWORD *v15; // rdi
  __int64 v16; // rax
  unsigned int **v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  int v21; // ebx
  __int64 v22; // rax
  _OWORD *v23; // rdx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int64 v35; // rcx
  __int128 v36; // xmm1
  int v37; // eax
  __int128 v38; // xmm0
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // [rsp+20h] [rbp-E0h]
  _WORD v42[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v43; // [rsp+34h] [rbp-CCh]
  _QWORD *v44; // [rsp+38h] [rbp-C8h]
  __int128 v45; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int *v46; // [rsp+50h] [rbp-B0h]
  _DWORD v47[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h]
  __int64 v49; // [rsp+68h] [rbp-98h]
  __int64 v50; // [rsp+70h] [rbp-90h]
  int v51; // [rsp+78h] [rbp-88h]
  _DWORD v52[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v53; // [rsp+88h] [rbp-78h]
  __int64 v54; // [rsp+90h] [rbp-70h]
  __int64 v55; // [rsp+98h] [rbp-68h]
  int v56; // [rsp+A0h] [rbp-60h]
  _QWORD v57[86]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v58[43]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v59[20]; // [rsp+610h] [rbp+510h] BYREF

  v9 = 0;
  v46 = a1;
  *(_QWORD *)&v45 = a8;
  v42[1] = 0;
  v47[1] = 0;
  v50 = 0LL;
  v51 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
  {
    return 0LL;
  }
  v47[0] = 4097;
  v14 = 1;
  v48 = 0LL;
  v49 = 0LL;
  memset(v57, 0, 0x2A8uLL);
  v15 = *(_DWORD **)a3;
  LOBYTE(v9) = a5 != 0;
  v57[79] = &v57[78];
  v57[78] = &v57[78];
  LODWORD(v57[5]) = a7;
  v57[0] |= 0x100000804uLL;
  LODWORD(v57[10]) = *v15;
  v42[0] = 0;
  v44 = v59;
  v43 = 10;
  memset(v59, 0, sizeof(v59));
  LOBYTE(v59[5]) = *(_BYTE *)(a2 + 24);
  v16 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v59[4]) = 1;
  v59[7] = v16;
  v17 = *(unsigned int ***)(a2 + 16);
  LODWORD(v59[6]) = 4;
  v18 = *(_QWORD *)(a3 + 48);
  LODWORD(v59[1]) = _byteswap_ulong(**v17);
  LODWORD(v59[0]) = 3;
  LODWORD(v59[2]) = 3;
  LODWORD(v59[12]) = 3;
  LODWORD(v59[3]) = _byteswap_ulong(*v46);
  v19 = v9 | 0x400;
  LODWORD(v59[8]) = 3;
  LODWORD(v59[10]) = 3;
  if ( !a6 )
  {
    v19 = v9;
  }
  LODWORD(v59[11]) = a4;
  LODWORD(v59[13]) = v19;
  LODWORD(v59[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v59[15]) = *(_DWORD *)(v18 + 12);
  LODWORD(v59[14]) = 3;
  LODWORD(v59[17]) = *(_DWORD *)(v18 + 16);
  LODWORD(v59[16]) = 3;
  LODWORD(v59[19]) = *v15;
  LODWORD(v59[18]) = 3;
  LODWORD(v57[35]) = *(_DWORD *)(v45 + 20);
  v20 = KfdClassify(0LL, (__int64)v42, (__int64)v57, (__int64)a9, 0LL, (__int64)v47);
  if ( v20 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      LODWORD(v41) = v20;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "KfdClassify",
        v41);
    }
    goto LABEL_11;
  }
  if ( v47[0] == 4097 )
  {
    if ( (v50 & 0x100000000LL) != 0 )
    {
      return 3;
    }
LABEL_11:
    *((_QWORD *)&v45 + 1) = v49;
    *(_QWORD *)&v45 = 2LL;
    v21 = v51;
    v52[1] = 0;
    v55 = 0LL;
    v56 = 0;
    memset(v58, 0, 0x2A8uLL);
    if ( a9 )
    {
      v22 = (__int64)a9->NetBufferListInfo[13] & 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v22 = v57[63];
    }
    IndicateDropAudit(0, (__int64)v42, (__int64)v57, (int *)&v45, v22);
    if ( (v21 & 0x10000000) != 0 )
    {
      IndicateVetoAudit(0, (__int64)v42, (__int64)v58, (__int64)&v45);
    }
    if ( !(unsigned int)KfdIsLayerEmpty(1LL) )
    {
      HIDWORD(v57[0]) &= ~1u;
      v23 = v58;
      v52[0] = 4097;
      v24 = v57;
      v53 = 0LL;
      v25 = 5LL;
      v54 = 0LL;
      do
      {
        v23 += 8;
        v26 = *(_OWORD *)v24;
        v27 = *((_OWORD *)v24 + 1);
        v24 += 16;
        *(v23 - 8) = v26;
        v28 = *((_OWORD *)v24 - 6);
        *(v23 - 7) = v27;
        v29 = *((_OWORD *)v24 - 5);
        *(v23 - 6) = v28;
        v30 = *((_OWORD *)v24 - 4);
        *(v23 - 5) = v29;
        v31 = *((_OWORD *)v24 - 3);
        *(v23 - 4) = v30;
        v32 = *((_OWORD *)v24 - 2);
        *(v23 - 3) = v31;
        v33 = *((_OWORD *)v24 - 1);
        *(v23 - 2) = v32;
        *(v23 - 1) = v33;
        --v25;
      }
      while ( v25 );
      v34 = *(_OWORD *)v24;
      v35 = v24[4];
      v36 = *((_OWORD *)v24 + 1);
      v37 = v57[0];
      *v23 = v34;
      v42[0] = 1;
      v38 = v45;
      v23[1] = v36;
      *((_QWORD *)v23 + 4) = v35;
      LODWORD(v58[0]) = v37 | 1;
      v58[1] = v38;
      v39 = KfdClassify(1LL, (__int64)v42, (__int64)v58, (__int64)a9, 0LL, (__int64)v52);
      if ( v39 )
      {
        WfpReportSysErrorAsNtStatus(v40, "KfdClassify", v39);
      }
    }
    return v14;
  }
  return 0;
}
