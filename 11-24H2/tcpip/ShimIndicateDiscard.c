/*
 * XREFs of ShimIndicateDiscard @ 0x14001C810
 * Callers:
 *     ShimIpDiscardV6 @ 0x1400EC0EC (ShimIpDiscardV6.c)
 *     ShimIpForwardDiscard @ 0x1400EC3D8 (ShimIpForwardDiscard.c)
 * Callees:
 *     IndicateDropAudit @ 0x14001B650 (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateVetoAudit @ 0x14015D2A8 (IndicateVetoAudit.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall ShimIndicateDiscard(
        unsigned __int16 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int64 a5,
        int *a6,
        int a7,
        _DWORD *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  unsigned int v14; // edi
  _OWORD *v15; // r8
  __int64 v16; // rax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int64 v25; // rax
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  unsigned int v28; // eax
  __int64 v29; // rcx
  _DWORD v31[2]; // [rsp+38h] [rbp-330h] BYREF
  __int64 v32; // [rsp+40h] [rbp-328h]
  __int64 v33; // [rsp+48h] [rbp-320h]
  __int64 v34; // [rsp+50h] [rbp-318h]
  int v35; // [rsp+58h] [rbp-310h]
  _OWORD v36[43]; // [rsp+60h] [rbp-308h] BYREF

  v31[1] = 0;
  v34 = 0LL;
  v35 = 0;
  memset(v36, 0, 0x2A8uLL);
  IndicateDropAudit(a1, (__int64)a3, a4, a6);
  if ( (a7 & 0x10000000) != 0 )
    IndicateVetoAudit(a1, a3, v36, a6);
  if ( (unsigned int)KfdIsLayerEmpty(a2) )
    return 4097LL;
  v14 = 4097;
  v31[0] = 4097;
  v32 = 0LL;
  v33 = 0LL;
  if ( a4 )
  {
    *(_DWORD *)(a4 + 4) &= ~1u;
    v15 = v36;
    v16 = 5LL;
    do
    {
      v15 += 8;
      v17 = *(_OWORD *)a4;
      v18 = *(_OWORD *)(a4 + 16);
      a4 += 128LL;
      *(v15 - 8) = v17;
      v19 = *(_OWORD *)(a4 - 96);
      *(v15 - 7) = v18;
      v20 = *(_OWORD *)(a4 - 80);
      *(v15 - 6) = v19;
      v21 = *(_OWORD *)(a4 - 64);
      *(v15 - 5) = v20;
      v22 = *(_OWORD *)(a4 - 48);
      *(v15 - 4) = v21;
      v23 = *(_OWORD *)(a4 - 32);
      *(v15 - 3) = v22;
      v24 = *(_OWORD *)(a4 - 16);
      *(v15 - 2) = v23;
      *(v15 - 1) = v24;
      --v16;
    }
    while ( v16 );
    v25 = *(_QWORD *)(a4 + 32);
    v26 = *(_OWORD *)(a4 + 16);
    *v15 = *(_OWORD *)a4;
    v15[1] = v26;
    *((_QWORD *)v15 + 4) = v25;
  }
  v27 = *(_OWORD *)a6;
  LODWORD(v36[0]) |= 1u;
  v36[1] = v27;
  *a3 = a2;
  v28 = KfdClassify(a2, a3, v36, a5, 0LL, v31);
  if ( !v28 || !WfpReportSysErrorAsNtStatus(v29, "KfdClassify", v28) )
    v14 = v31[0];
  *a8 = HIDWORD(v34);
  if ( a9 )
    *a9 = v33;
  if ( a10 )
    *a10 = v35;
  return v14;
}
