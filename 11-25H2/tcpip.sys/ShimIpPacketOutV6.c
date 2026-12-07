/*
 * XREFs of ShimIpPacketOutV6
 * Callers:
 *     IppInspectLocalPacketsOut
 *     IppLoopbackEnqueue
 * Callees:
 *     __security_check_cookie
 *     IndicateDropAudit
 *     IndicateVetoAudit
 *     memset
 *     WfpReportSysErrorAsNtStatus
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
  int v19; // eax
  __int64 v20; // rcx
  int v21; // edi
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
  __int128 v35; // xmm1
  __int64 v36; // rax
  __int128 v37; // xmm0
  int v38; // eax
  __int64 v39; // rcx
  _WORD v40[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v41; // [rsp+34h] [rbp-CCh]
  _QWORD *v42; // [rsp+38h] [rbp-C8h]
  __int128 v43; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v44[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A8h]
  __int64 v46; // [rsp+60h] [rbp-A0h]
  __int64 v47; // [rsp+68h] [rbp-98h]
  int v48; // [rsp+70h] [rbp-90h]
  _DWORD v49[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v50; // [rsp+80h] [rbp-80h]
  __int64 v51; // [rsp+88h] [rbp-78h]
  __int64 v52; // [rsp+90h] [rbp-70h]
  int v53; // [rsp+98h] [rbp-68h]
  _QWORD v54[86]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v55[43]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v56[20]; // [rsp+600h] [rbp+500h] BYREF

  v40[1] = 0;
  v44[1] = 0;
  v47 = 0LL;
  v48 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(6LL) )
  {
    return 0LL;
  }
  v40[0] = 6;
  v44[0] = 4097;
  v42 = v56;
  v45 = 0LL;
  v14 = 1;
  v46 = 0LL;
  v41 = 10;
  memset(v56, 0, sizeof(v56));
  LOBYTE(v56[3]) = *(_BYTE *)(a1 + 24);
  LODWORD(v56[2]) = 1;
  v56[7] = a3 + 16;
  v15 = *(_QWORD **)(a1 + 16);
  LODWORD(v56[6]) = 4;
  v56[1] = *v15;
  LODWORD(v56[0]) = 11;
  LODWORD(v56[4]) = 11;
  v56[5] = a2;
  memset(v54, 0, 0x2A8uLL);
  v16 = *(int ***)(a1 + 8);
  v54[79] = &v54[78];
  v54[0] |= 0x100000800uLL;
  v54[78] = &v54[78];
  v17 = **v16;
  v54[5] = __PAIR64__(a6, a5);
  LODWORD(v54[12]) = a7;
  LODWORD(v56[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v54[10]) = v17;
  v18 = *(_QWORD *)(a3 + 48);
  LODWORD(v54[0]) |= 0x2404u;
  LODWORD(v56[8]) = 3;
  LODWORD(v56[10]) = 3;
  LODWORD(v56[11]) = a4;
  LODWORD(v56[15]) = *(_DWORD *)(v18 + 12);
  LODWORD(v56[14]) = 3;
  LODWORD(v56[17]) = *(_DWORD *)(v18 + 16);
  LODWORD(v56[16]) = 3;
  LODWORD(v56[19]) = **v16;
  LODWORD(v56[13]) = a8 != 0;
  LODWORD(v56[18]) = 3;
  LODWORD(v56[12]) = 3;
  v19 = KfdClassify(6LL, (__int64)v40, (__int64)v54, a9, 0LL, (__int64)v44);
  if ( v19 )
  {
    WfpReportSysErrorAsNtStatus(v20, "KfdClassify", v19);
  }
  else
  {
    if ( v44[0] != 4097 )
    {
      return 0;
    }
    if ( (v47 & 0x100000000LL) != 0 )
    {
      return 3LL;
    }
  }
  *((_QWORD *)&v43 + 1) = v46;
  *(_QWORD *)&v43 = 2LL;
  v21 = v48;
  v49[1] = 0;
  v52 = 0LL;
  v53 = 0;
  memset(v55, 0, 0x2A8uLL);
  if ( a9 )
  {
    v22 = *(_QWORD *)(a9 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v22 = v54[63];
  }
  IndicateDropAudit(6, (__int64)v40, (__int64)v54, (int *)&v43, v22);
  if ( (v21 & 0x10000000) != 0 )
  {
    IndicateVetoAudit(6u, (__int64)v40, (__int64)v55, (__int64)&v43);
  }
  if ( (unsigned int)KfdIsLayerEmpty(7LL) )
  {
    return v14;
  }
  HIDWORD(v54[0]) &= ~1u;
  v23 = v55;
  v49[0] = 4097;
  v24 = v54;
  v50 = 0LL;
  v25 = 5LL;
  v51 = 0LL;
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
  v35 = *((_OWORD *)v24 + 1);
  v36 = v24[4];
  *v23 = v34;
  v40[0] = 7;
  v37 = v43;
  v23[1] = v35;
  *((_QWORD *)v23 + 4) = v36;
  v55[1] = v37;
  LODWORD(v55[0]) = LODWORD(v54[0]) | 1;
  v38 = KfdClassify(7LL, (__int64)v40, (__int64)v55, a9, 0LL, (__int64)v49);
  if ( !v38 )
  {
    return v14;
  }
  WfpReportSysErrorAsNtStatus(v39, "KfdClassify", v38);
  return 1LL;
}
