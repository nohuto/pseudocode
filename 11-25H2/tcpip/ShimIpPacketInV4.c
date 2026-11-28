/*
 * XREFs of ShimIpPacketInV4 @ 0x14001B1B0
 * Callers:
 *     IppReceiveHeadersHelper @ 0x140019CD0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     IndicateDropAudit @ 0x14001B650 (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
 *     IndicateVetoAudit @ 0x14015D088 (IndicateVetoAudit.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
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
        __int64 a9)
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
  unsigned int v39; // eax
  __int64 v40; // rcx
  _WORD v41[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v42; // [rsp+34h] [rbp-CCh]
  _QWORD *v43; // [rsp+38h] [rbp-C8h]
  __int128 v44; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int *v45; // [rsp+50h] [rbp-B0h]
  _DWORD v46[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h]
  __int64 v48; // [rsp+68h] [rbp-98h]
  __int64 v49; // [rsp+70h] [rbp-90h]
  int v50; // [rsp+78h] [rbp-88h]
  _DWORD v51[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v52; // [rsp+88h] [rbp-78h]
  __int64 v53; // [rsp+90h] [rbp-70h]
  __int64 v54; // [rsp+98h] [rbp-68h]
  int v55; // [rsp+A0h] [rbp-60h]
  _QWORD v56[86]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v57[43]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v58[20]; // [rsp+610h] [rbp+510h] BYREF

  v9 = 0;
  v45 = a1;
  *(_QWORD *)&v44 = a8;
  v41[1] = 0;
  v46[1] = 0;
  v49 = 0LL;
  v50 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    return 0LL;
  v46[0] = 4097;
  v14 = 1;
  v47 = 0LL;
  v48 = 0LL;
  memset(v56, 0, 0x2A8uLL);
  v15 = *(_DWORD **)a3;
  LOBYTE(v9) = a5 != 0;
  v56[79] = &v56[78];
  v56[78] = &v56[78];
  LODWORD(v56[5]) = a7;
  v56[0] |= 0x100000804uLL;
  LODWORD(v56[10]) = *v15;
  v41[0] = 0;
  v43 = v58;
  v42 = 10;
  memset(v58, 0, sizeof(v58));
  LOBYTE(v58[5]) = *(_BYTE *)(a2 + 24);
  v16 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v58[4]) = 1;
  v58[7] = v16;
  v17 = *(unsigned int ***)(a2 + 16);
  LODWORD(v58[6]) = 4;
  v18 = *(_QWORD *)(a3 + 48);
  LODWORD(v58[1]) = _byteswap_ulong(**v17);
  LODWORD(v58[0]) = 3;
  LODWORD(v58[2]) = 3;
  LODWORD(v58[12]) = 3;
  LODWORD(v58[3]) = _byteswap_ulong(*v45);
  v19 = v9 | 0x400;
  LODWORD(v58[8]) = 3;
  LODWORD(v58[10]) = 3;
  if ( !a6 )
    v19 = v9;
  LODWORD(v58[11]) = a4;
  LODWORD(v58[13]) = v19;
  LODWORD(v58[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v58[15]) = *(_DWORD *)(v18 + 12);
  LODWORD(v58[14]) = 3;
  LODWORD(v58[17]) = *(_DWORD *)(v18 + 16);
  LODWORD(v58[16]) = 3;
  LODWORD(v58[19]) = *v15;
  LODWORD(v58[18]) = 3;
  LODWORD(v56[35]) = *(_DWORD *)(v44 + 20);
  v20 = KfdClassify(0LL, v41, v56, a9, 0LL, v46);
  if ( v20 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        (unsigned int)"KfdClassify",
        v20);
    }
    goto LABEL_11;
  }
  if ( v46[0] == 4097 )
  {
    if ( (v49 & 0x100000000LL) != 0 )
      return 3;
LABEL_11:
    *((_QWORD *)&v44 + 1) = v48;
    *(_QWORD *)&v44 = 2LL;
    v21 = v50;
    v51[1] = 0;
    v54 = 0LL;
    v55 = 0;
    memset(v57, 0, 0x2A8uLL);
    if ( a9 )
      v22 = *(_QWORD *)(a9 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v22 = v56[63];
    IndicateDropAudit(0LL, v41, v56, &v44, v22);
    if ( (v21 & 0x10000000) != 0 )
      IndicateVetoAudit(0LL, v41, v57, &v44);
    if ( !(unsigned int)KfdIsLayerEmpty(1LL) )
    {
      HIDWORD(v56[0]) &= ~1u;
      v23 = v57;
      v51[0] = 4097;
      v24 = v56;
      v52 = 0LL;
      v25 = 5LL;
      v53 = 0LL;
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
      v37 = v56[0];
      *v23 = v34;
      v41[0] = 1;
      v38 = v44;
      v23[1] = v36;
      *((_QWORD *)v23 + 4) = v35;
      LODWORD(v57[0]) = v37 | 1;
      v57[1] = v38;
      v39 = KfdClassify(1LL, v41, v57, a9, 0LL, v51);
      if ( v39 )
        WfpReportSysErrorAsNtStatus(v40, "KfdClassify", v39);
    }
    return v14;
  }
  return 0;
}
