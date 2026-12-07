/*
 * XREFs of ShimIpDiscardV4
 * Callers:
 *     IppInspectDiscardedPackets
 * Callees:
 *     __security_check_cookie
 *     IndicateDropAudit
 *     IndicateVetoAudit
 *     memset
 *     WfpReportSysErrorAsNtStatus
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
  __int64 v24; // rax
  _DWORD *v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rdx
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int64 v38; // rax
  __int128 v39; // xmm0
  int v40; // eax
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // rcx
  unsigned int v44; // edi
  __int64 v45; // rax
  _WORD v46[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v47; // [rsp+34h] [rbp-CCh]
  _QWORD *v48; // [rsp+38h] [rbp-C8h]
  __int128 v49; // [rsp+40h] [rbp-C0h] BYREF
  int v50[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+60h] [rbp-A0h]
  _DWORD v52[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v53; // [rsp+70h] [rbp-90h]
  __int64 v54; // [rsp+78h] [rbp-88h]
  __int64 v55; // [rsp+80h] [rbp-80h]
  int v56; // [rsp+88h] [rbp-78h]
  _QWORD v57[86]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v58[4]; // [rsp+340h] [rbp+240h] BYREF
  __int128 v59; // [rsp+350h] [rbp+250h]
  _QWORD v60[20]; // [rsp+5F0h] [rbp+4F0h] BYREF

  v10 = 0;
  *(_QWORD *)&v49 = a8;
  v46[1] = 0;
  v15 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(1LL) )
  {
    return 0LL;
  }
  v46[0] = 0;
  v48 = v60;
  v47 = 10;
  memset(v60, 0, sizeof(v60));
  v17 = 0;
  if ( a1 )
  {
    v17 = *a1;
  }
  v18 = *(_DWORD *)(a2 + 8);
  LODWORD(v60[3]) = _byteswap_ulong(v17);
  v19 = *(unsigned int ***)(a3 + 16);
  LODWORD(v60[2]) = 3;
  LODWORD(v60[1]) = _byteswap_ulong(**v19);
  LOBYTE(v60[5]) = *(_BYTE *)(a3 + 24);
  v20 = *(_QWORD *)(a3 + 8) + 16LL;
  LODWORD(v60[6]) = 4;
  v21 = *(_QWORD *)(a2 + 48);
  v60[7] = v20;
  LODWORD(v60[11]) = a5;
  LODWORD(v60[0]) = 3;
  LODWORD(v60[4]) = 1;
  LODWORD(v60[8]) = 3;
  LODWORD(v60[9]) = v18;
  LODWORD(v60[10]) = 3;
  LODWORD(v60[15]) = *(_DWORD *)(v21 + 12);
  LODWORD(v60[14]) = 3;
  LODWORD(v60[17]) = *(_DWORD *)(v21 + 16);
  v22 = *(_DWORD **)a2;
  LODWORD(v60[16]) = 3;
  LODWORD(v60[19]) = *v22;
  LODWORD(v60[13]) = a6 != 0;
  LODWORD(v60[18]) = 3;
  LODWORD(v60[12]) = 3;
  memset(v57, 0, 0x2A8uLL);
  v57[9] = __PAIR64__(a4, v18);
  v57[79] = &v57[78];
  v57[78] = &v57[78];
  LODWORD(v57[5]) = a7;
  v23 = v49;
  LODWORD(v57[0]) = 772;
  LODWORD(v49) = 0;
  LODWORD(v57[35]) = *(_DWORD *)(v23 + 20);
  DWORD1(v49) = a10;
  *((_QWORD *)&v49 + 1) = 0LL;
  v52[1] = 0;
  v55 = 0LL;
  v56 = 0;
  if ( a9 )
  {
    v24 = *(_QWORD *)(a9 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v24 = v57[63];
  }
  IndicateDropAudit(0, (__int64)v46, (__int64)v57, (int *)&v49, v24);
  if ( (unsigned int)KfdIsLayerEmpty(1LL) )
  {
    v43 = *((_QWORD *)&v49 + 1);
    goto LABEL_16;
  }
  HIDWORD(v57[0]) &= ~1u;
  v25 = v58;
  v52[0] = 4097;
  v26 = v57;
  v53 = 0LL;
  v27 = 5LL;
  v54 = 0LL;
  do
  {
    v25 += 32;
    v28 = *(_OWORD *)v26;
    v29 = *((_OWORD *)v26 + 1);
    v26 += 16;
    *((_OWORD *)v25 - 8) = v28;
    v30 = *((_OWORD *)v26 - 6);
    *((_OWORD *)v25 - 7) = v29;
    v31 = *((_OWORD *)v26 - 5);
    *((_OWORD *)v25 - 6) = v30;
    v32 = *((_OWORD *)v26 - 4);
    *((_OWORD *)v25 - 5) = v31;
    v33 = *((_OWORD *)v26 - 3);
    *((_OWORD *)v25 - 4) = v32;
    v34 = *((_OWORD *)v26 - 2);
    *((_OWORD *)v25 - 3) = v33;
    v35 = *((_OWORD *)v26 - 1);
    *((_OWORD *)v25 - 2) = v34;
    *((_OWORD *)v25 - 1) = v35;
    --v27;
  }
  while ( v27 );
  v36 = *(_OWORD *)v26;
  v37 = *((_OWORD *)v26 + 1);
  v38 = v26[4];
  *(_OWORD *)v25 = v36;
  v46[0] = 1;
  v39 = v49;
  *((_OWORD *)v25 + 1) = v37;
  *((_QWORD *)v25 + 4) = v38;
  v59 = v39;
  v58[0] = LODWORD(v57[0]) | 1;
  v40 = KfdClassify(1LL, (__int64)v46, (__int64)v58, a9, 0LL, (__int64)v52);
  if ( v40 && WfpReportSysErrorAsNtStatus(v41, "KfdClassify", v40) )
  {
    v42 = 4097;
  }
  else
  {
    v42 = v52[0];
  }
  v43 = v54;
  v15 = v56;
  if ( v42 == 4097 )
  {
    if ( (v55 & 0x100000000LL) != 0 )
    {
      return 2;
    }
LABEL_16:
    v44 = 1;
    v45 = 0LL;
    if ( a9 )
    {
      v45 = *(_QWORD *)(a9 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    }
    v51 = v43;
    if ( DWORD1(v49) == 4 )
    {
      v10 = 4;
    }
    v50[0] = 2;
    v50[1] = v10;
    IndicateDropAudit(1, (__int64)v46, (__int64)v57, v50, v45);
    if ( (v15 & 0x10000000) != 0 )
    {
      IndicateVetoAudit(1u, (__int64)v46, (__int64)v57, (__int64)v50);
    }
    return v44;
  }
  return 0;
}
