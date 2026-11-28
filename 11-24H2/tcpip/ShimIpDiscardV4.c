/*
 * XREFs of ShimIpDiscardV4 @ 0x1400EC7A0
 * Callers:
 *     IppInspectDiscardedPackets @ 0x1400EBF60 (IppInspectDiscardedPackets.c)
 * Callees:
 *     IndicateDropAudit @ 0x14001B650 (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateVetoAudit @ 0x14015D2A8 (IndicateVetoAudit.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall ShimIpDiscardV4(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  int v10; // ebx
  int v15; // r14d
  unsigned int v17; // eax
  unsigned int v18; // edi
  unsigned int **v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  _DWORD *v22; // rax
  __int64 v23; // rax
  _DWORD *v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rdx
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int64 v37; // rax
  __int128 v38; // xmm0
  int v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rcx
  unsigned int v43; // edi
  _WORD v44[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v45; // [rsp+34h] [rbp-CCh]
  _QWORD *v46; // [rsp+38h] [rbp-C8h]
  __int128 v47; // [rsp+40h] [rbp-C0h] BYREF
  int v48[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+60h] [rbp-A0h]
  _DWORD v50[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v51; // [rsp+70h] [rbp-90h]
  __int64 v52; // [rsp+78h] [rbp-88h]
  __int64 v53; // [rsp+80h] [rbp-80h]
  int v54; // [rsp+88h] [rbp-78h]
  _QWORD v55[86]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v56[4]; // [rsp+340h] [rbp+240h] BYREF
  __int128 v57; // [rsp+350h] [rbp+250h]
  _QWORD v58[20]; // [rsp+5F0h] [rbp+4F0h] BYREF

  v10 = 0;
  *(_QWORD *)&v47 = a8;
  v44[1] = 0;
  v15 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(1LL) )
    return 0LL;
  v44[0] = 0;
  v46 = v58;
  v45 = 10;
  memset(v58, 0, sizeof(v58));
  v17 = 0;
  if ( a1 )
    v17 = *a1;
  v18 = *(_DWORD *)(a2 + 8);
  LODWORD(v58[3]) = _byteswap_ulong(v17);
  v19 = *(unsigned int ***)(a3 + 16);
  LODWORD(v58[2]) = 3;
  LODWORD(v58[1]) = _byteswap_ulong(**v19);
  LOBYTE(v58[5]) = *(_BYTE *)(a3 + 24);
  v20 = *(_QWORD *)(a3 + 8) + 16LL;
  LODWORD(v58[6]) = 4;
  v21 = *(_QWORD *)(a2 + 48);
  v58[7] = v20;
  LODWORD(v58[11]) = a5;
  LODWORD(v58[0]) = 3;
  LODWORD(v58[4]) = 1;
  LODWORD(v58[8]) = 3;
  LODWORD(v58[9]) = v18;
  LODWORD(v58[10]) = 3;
  LODWORD(v58[15]) = *(_DWORD *)(v21 + 12);
  LODWORD(v58[14]) = 3;
  LODWORD(v58[17]) = *(_DWORD *)(v21 + 16);
  v22 = *(_DWORD **)a2;
  LODWORD(v58[16]) = 3;
  LODWORD(v58[19]) = *v22;
  LODWORD(v58[13]) = a6 != 0;
  LODWORD(v58[18]) = 3;
  LODWORD(v58[12]) = 3;
  memset(v55, 0, 0x2A8uLL);
  v55[9] = __PAIR64__(a4, v18);
  v55[79] = &v55[78];
  v55[78] = &v55[78];
  LODWORD(v55[5]) = a7;
  v23 = v47;
  LODWORD(v55[0]) = 772;
  LODWORD(v47) = 0;
  LODWORD(v55[35]) = *(_DWORD *)(v23 + 20);
  DWORD1(v47) = a10;
  *((_QWORD *)&v47 + 1) = 0LL;
  v50[1] = 0;
  v53 = 0LL;
  v54 = 0;
  IndicateDropAudit(0, (__int64)v44, (__int64)v55, (int *)&v47);
  if ( (unsigned int)KfdIsLayerEmpty(1LL) )
  {
    v42 = *((_QWORD *)&v47 + 1);
    goto LABEL_14;
  }
  HIDWORD(v55[0]) &= ~1u;
  v24 = v56;
  v50[0] = 4097;
  v25 = v55;
  v51 = 0LL;
  v26 = 5LL;
  v52 = 0LL;
  do
  {
    v24 += 32;
    v27 = *(_OWORD *)v25;
    v28 = *((_OWORD *)v25 + 1);
    v25 += 16;
    *((_OWORD *)v24 - 8) = v27;
    v29 = *((_OWORD *)v25 - 6);
    *((_OWORD *)v24 - 7) = v28;
    v30 = *((_OWORD *)v25 - 5);
    *((_OWORD *)v24 - 6) = v29;
    v31 = *((_OWORD *)v25 - 4);
    *((_OWORD *)v24 - 5) = v30;
    v32 = *((_OWORD *)v25 - 3);
    *((_OWORD *)v24 - 4) = v31;
    v33 = *((_OWORD *)v25 - 2);
    *((_OWORD *)v24 - 3) = v32;
    v34 = *((_OWORD *)v25 - 1);
    *((_OWORD *)v24 - 2) = v33;
    *((_OWORD *)v24 - 1) = v34;
    --v26;
  }
  while ( v26 );
  v35 = *(_OWORD *)v25;
  v36 = *((_OWORD *)v25 + 1);
  v37 = v25[4];
  *(_OWORD *)v24 = v35;
  v44[0] = 1;
  v38 = v47;
  *((_OWORD *)v24 + 1) = v36;
  *((_QWORD *)v24 + 4) = v37;
  v57 = v38;
  v56[0] = LODWORD(v55[0]) | 1;
  v39 = KfdClassify(1LL, v44, v56, a9, 0LL, v50);
  if ( v39 && WfpReportSysErrorAsNtStatus(v40, (int)"KfdClassify", v39) )
    v41 = 4097;
  else
    v41 = v50[0];
  v42 = v52;
  v15 = v54;
  if ( v41 == 4097 )
  {
    if ( (v53 & 0x100000000LL) != 0 )
      return 2;
LABEL_14:
    v43 = 1;
    v49 = v42;
    if ( DWORD1(v47) == 4 )
      v10 = 4;
    v48[0] = 2;
    v48[1] = v10;
    IndicateDropAudit(1u, (__int64)v44, (__int64)v55, v48);
    if ( (v15 & 0x10000000) != 0 )
      IndicateVetoAudit(1LL, v44, v55, v48);
    return v43;
  }
  return 0;
}
