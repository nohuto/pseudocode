/*
 * XREFs of ShimIndicateDiscard
 * Callers:
 *     ShimIpDiscardV6
 *     ShimIpForwardDiscard
 * Callees:
 *     __security_check_cookie
 *     IndicateDropAudit
 *     IndicateVetoAudit
 *     memset
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall ShimIndicateDiscard(
        __int16 a1,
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
  __int64 v14; // rax
  unsigned int v15; // edi
  _OWORD *v16; // r8
  __int64 v17; // rax
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int64 v26; // rax
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  int v29; // eax
  __int64 v30; // rcx
  _DWORD v32[2]; // [rsp+38h] [rbp-330h] BYREF
  __int64 v33; // [rsp+40h] [rbp-328h]
  __int64 v34; // [rsp+48h] [rbp-320h]
  __int64 v35; // [rsp+50h] [rbp-318h]
  int v36; // [rsp+58h] [rbp-310h]
  _OWORD v37[43]; // [rsp+60h] [rbp-308h] BYREF

  v32[1] = 0;
  v35 = 0LL;
  v36 = 0;
  memset(v37, 0, 0x2A8uLL);
  if ( a5 )
  {
    v14 = *(_QWORD *)(a5 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v14 = *(_QWORD *)(a4 + 504);
  }
  IndicateDropAudit(a1, (__int64)a3, a4, a6, v14);
  if ( (a7 & 0x10000000) != 0 )
  {
    IndicateVetoAudit(a1, (__int64)a3, (__int64)v37, (__int64)a6);
  }
  if ( (unsigned int)KfdIsLayerEmpty(a2) )
  {
    return 4097LL;
  }
  v15 = 4097;
  v32[0] = 4097;
  v33 = 0LL;
  v34 = 0LL;
  if ( a4 )
  {
    *(_DWORD *)(a4 + 4) &= ~1u;
    v16 = v37;
    v17 = 5LL;
    do
    {
      v16 += 8;
      v18 = *(_OWORD *)a4;
      v19 = *(_OWORD *)(a4 + 16);
      a4 += 128LL;
      *(v16 - 8) = v18;
      v20 = *(_OWORD *)(a4 - 96);
      *(v16 - 7) = v19;
      v21 = *(_OWORD *)(a4 - 80);
      *(v16 - 6) = v20;
      v22 = *(_OWORD *)(a4 - 64);
      *(v16 - 5) = v21;
      v23 = *(_OWORD *)(a4 - 48);
      *(v16 - 4) = v22;
      v24 = *(_OWORD *)(a4 - 32);
      *(v16 - 3) = v23;
      v25 = *(_OWORD *)(a4 - 16);
      *(v16 - 2) = v24;
      *(v16 - 1) = v25;
      --v17;
    }
    while ( v17 );
    v26 = *(_QWORD *)(a4 + 32);
    v27 = *(_OWORD *)(a4 + 16);
    *v16 = *(_OWORD *)a4;
    v16[1] = v27;
    *((_QWORD *)v16 + 4) = v26;
  }
  v28 = *(_OWORD *)a6;
  LODWORD(v37[0]) |= 1u;
  v37[1] = v28;
  *a3 = a2;
  v29 = KfdClassify(a2, (__int64)a3, (__int64)v37, a5, 0LL, (__int64)v32);
  if ( !v29 || !WfpReportSysErrorAsNtStatus(v30, "KfdClassify", v29) )
  {
    v15 = v32[0];
  }
  *a8 = HIDWORD(v35);
  if ( a9 )
  {
    *a9 = v34;
  }
  if ( a10 )
  {
    *a10 = v36;
  }
  return v15;
}
