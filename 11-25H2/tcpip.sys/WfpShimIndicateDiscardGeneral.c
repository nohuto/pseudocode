/*
 * XREFs of WfpShimIndicateDiscardGeneral
 * Callers:
 *     NlShimFwLayerDirectClassify
 *     ProcessInboundTransportLayerClassify
 *     ProcessOutboundTransportLayerClassify
 *     ShimIpFragmentInV4
 *     ShimIpFragmentInV6
 *     TlShimDirectClassify
 *     WfpAleClassify
 *     WFPDatagramDataShimV4
 *     WFPDatagramDataShimV6
 *     WfpIndicateSendControl
 *     WfpInspectReceiveControlShimV4
 *     WfpInspectReceiveControlShimV6
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     __security_check_cookie
 *     DetermineDiscardLayerId
 *     IndicateDropAudit
 *     IndicateVetoAudit
 *     memset
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpShimIndicateDiscardGeneral(
        __int16 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  int v10; // edi
  __int64 v11; // rax
  unsigned __int16 v12; // si
  unsigned int v13; // edi
  _OWORD *v14; // r8
  __int64 v15; // rax
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int64 v24; // rax
  __int128 v25; // xmm1
  int v26; // eax
  __int64 v27; // rcx
  unsigned __int16 v29; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v30; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v31[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h]
  __int64 v33; // [rsp+58h] [rbp-A8h]
  __int64 v34; // [rsp+60h] [rbp-A0h]
  int v35; // [rsp+68h] [rbp-98h]
  _OWORD v36[43]; // [rsp+70h] [rbp-90h] BYREF

  DWORD1(v30) = a5;
  v29 = 0;
  LODWORD(v30) = 2;
  *((_QWORD *)&v30 + 1) = *(_QWORD *)(a6 + 16);
  DetermineDiscardLayerId(a1, &v29);
  v10 = *(_DWORD *)(a6 + 32);
  v31[1] = 0;
  v34 = 0LL;
  v35 = 0;
  memset(v36, 0, 0x2A8uLL);
  if ( a4 )
  {
    v11 = *(_QWORD *)(a4 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v11 = *(_QWORD *)(a3 + 504);
  }
  IndicateDropAudit(a1, (__int64)a2, a3, (int *)&v30, v11);
  if ( (v10 & 0x10000000) != 0 )
  {
    IndicateVetoAudit(a1, (__int64)a2, (__int64)v36, (__int64)&v30);
  }
  v12 = v29;
  if ( (unsigned int)KfdIsLayerEmpty(v29) )
  {
    return 4097LL;
  }
  v32 = 0LL;
  v13 = 4097;
  v31[0] = 4097;
  v33 = 0LL;
  if ( a3 )
  {
    *(_DWORD *)(a3 + 4) &= ~1u;
    v14 = v36;
    v15 = 5LL;
    do
    {
      v14 += 8;
      v16 = *(_OWORD *)a3;
      v17 = *(_OWORD *)(a3 + 16);
      a3 += 128LL;
      *(v14 - 8) = v16;
      v18 = *(_OWORD *)(a3 - 96);
      *(v14 - 7) = v17;
      v19 = *(_OWORD *)(a3 - 80);
      *(v14 - 6) = v18;
      v20 = *(_OWORD *)(a3 - 64);
      *(v14 - 5) = v19;
      v21 = *(_OWORD *)(a3 - 48);
      *(v14 - 4) = v20;
      v22 = *(_OWORD *)(a3 - 32);
      *(v14 - 3) = v21;
      v23 = *(_OWORD *)(a3 - 16);
      *(v14 - 2) = v22;
      *(v14 - 1) = v23;
      --v15;
    }
    while ( v15 );
    v24 = *(_QWORD *)(a3 + 32);
    v25 = *(_OWORD *)(a3 + 16);
    *v14 = *(_OWORD *)a3;
    v14[1] = v25;
    *((_QWORD *)v14 + 4) = v24;
  }
  LODWORD(v36[0]) |= 1u;
  v36[1] = v30;
  *a2 = v12;
  v26 = KfdClassify(v12, (__int64)a2, (__int64)v36, a4, 0LL, (__int64)v31);
  if ( !v26 || !WfpReportSysErrorAsNtStatus(v27, "KfdClassify", v26) )
  {
    return v31[0];
  }
  return v13;
}
