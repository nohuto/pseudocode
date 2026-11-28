/*
 * XREFs of ShimIpPacketOutV6 @ 0x14001CA60
 * Callers:
 *     IppInspectLocalPacketsOut @ 0x14001A540 (IppInspectLocalPacketsOut.c)
 *     IppLoopbackEnqueue @ 0x14001CED0 (IppLoopbackEnqueue.c)
 * Callees:
 *     IndicateDropAudit @ 0x14001B650 (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateVetoAudit @ 0x14015D2A8 (IndicateVetoAudit.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall ShimIpPacketOutV6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        char a8,
        __int64 a9)
{
  unsigned int v14; // r12d
  _QWORD *v15; // rax
  int **v16; // r8
  int v17; // ecx
  __int64 v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rcx
  int v21; // edi
  _OWORD *v22; // rdx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int64 v35; // rax
  __int128 v36; // xmm0
  unsigned int v37; // eax
  __int64 v38; // rcx
  _WORD v39[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v40; // [rsp+34h] [rbp-CCh]
  _QWORD *v41; // [rsp+38h] [rbp-C8h]
  __int128 v42; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v43[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h]
  __int64 v45; // [rsp+60h] [rbp-A0h]
  __int64 v46; // [rsp+68h] [rbp-98h]
  int v47; // [rsp+70h] [rbp-90h]
  _DWORD v48[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v49; // [rsp+80h] [rbp-80h]
  __int64 v50; // [rsp+88h] [rbp-78h]
  __int64 v51; // [rsp+90h] [rbp-70h]
  int v52; // [rsp+98h] [rbp-68h]
  _QWORD v53[86]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v54[43]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v55[20]; // [rsp+600h] [rbp+500h] BYREF

  v39[1] = 0;
  v43[1] = 0;
  v46 = 0LL;
  v47 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(6LL) )
    return 0LL;
  v39[0] = 6;
  v43[0] = 4097;
  v41 = v55;
  v44 = 0LL;
  v14 = 1;
  v45 = 0LL;
  v40 = 10;
  memset(v55, 0, sizeof(v55));
  LOBYTE(v55[3]) = *(_BYTE *)(a1 + 24);
  LODWORD(v55[2]) = 1;
  v55[7] = a3 + 16;
  v15 = *(_QWORD **)(a1 + 16);
  LODWORD(v55[6]) = 4;
  v55[1] = *v15;
  LODWORD(v55[0]) = 11;
  LODWORD(v55[4]) = 11;
  v55[5] = a2;
  memset(v53, 0, 0x2A8uLL);
  v16 = *(int ***)(a1 + 8);
  v53[79] = &v53[78];
  v53[0] |= 0x100000800uLL;
  v53[78] = &v53[78];
  v17 = **v16;
  v53[5] = __PAIR64__(a6, a5);
  LODWORD(v53[12]) = a7;
  LODWORD(v55[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v53[10]) = v17;
  v18 = *(_QWORD *)(a3 + 48);
  LODWORD(v53[0]) |= 0x2404u;
  LODWORD(v55[8]) = 3;
  LODWORD(v55[10]) = 3;
  LODWORD(v55[11]) = a4;
  LODWORD(v55[15]) = *(_DWORD *)(v18 + 12);
  LODWORD(v55[14]) = 3;
  LODWORD(v55[17]) = *(_DWORD *)(v18 + 16);
  LODWORD(v55[16]) = 3;
  LODWORD(v55[19]) = **v16;
  LODWORD(v55[13]) = a8 != 0;
  LODWORD(v55[18]) = 3;
  LODWORD(v55[12]) = 3;
  v19 = KfdClassify(6LL, v39, v53, a9, 0LL, v43);
  if ( v19 )
  {
    WfpReportSysErrorAsNtStatus(v20, "KfdClassify", v19);
  }
  else
  {
    if ( v43[0] != 4097 )
      return 0;
    if ( (v46 & 0x100000000LL) != 0 )
      return 3LL;
  }
  *((_QWORD *)&v42 + 1) = v45;
  *(_QWORD *)&v42 = 2LL;
  v21 = v47;
  v48[1] = 0;
  v51 = 0LL;
  v52 = 0;
  memset(v54, 0, 0x2A8uLL);
  IndicateDropAudit(6u, (__int64)v39, (__int64)v53, (int *)&v42);
  if ( (v21 & 0x10000000) != 0 )
    IndicateVetoAudit(6LL, v39, v54, &v42);
  if ( (unsigned int)KfdIsLayerEmpty(7LL) )
    return v14;
  HIDWORD(v53[0]) &= ~1u;
  v22 = v54;
  v48[0] = 4097;
  v23 = v53;
  v49 = 0LL;
  v24 = 5LL;
  v50 = 0LL;
  do
  {
    v22 += 8;
    v25 = *(_OWORD *)v23;
    v26 = *((_OWORD *)v23 + 1);
    v23 += 16;
    *(v22 - 8) = v25;
    v27 = *((_OWORD *)v23 - 6);
    *(v22 - 7) = v26;
    v28 = *((_OWORD *)v23 - 5);
    *(v22 - 6) = v27;
    v29 = *((_OWORD *)v23 - 4);
    *(v22 - 5) = v28;
    v30 = *((_OWORD *)v23 - 3);
    *(v22 - 4) = v29;
    v31 = *((_OWORD *)v23 - 2);
    *(v22 - 3) = v30;
    v32 = *((_OWORD *)v23 - 1);
    *(v22 - 2) = v31;
    *(v22 - 1) = v32;
    --v24;
  }
  while ( v24 );
  v33 = *(_OWORD *)v23;
  v34 = *((_OWORD *)v23 + 1);
  v35 = v23[4];
  *v22 = v33;
  v39[0] = 7;
  v36 = v42;
  v22[1] = v34;
  *((_QWORD *)v22 + 4) = v35;
  v54[1] = v36;
  LODWORD(v54[0]) = LODWORD(v53[0]) | 1;
  v37 = KfdClassify(7LL, v39, v54, a9, 0LL, v48);
  if ( !v37 )
    return v14;
  WfpReportSysErrorAsNtStatus(v38, "KfdClassify", v37);
  return 1LL;
}
