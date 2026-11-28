/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x14005BAB0
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x140016690 (WfpInspectReceiveControlShimV4.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140058EA0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpIndicateSendControl @ 0x1400697F0 (WfpIndicateSendControl.c)
 *     WfpInspectReceiveControlShimV6 @ 0x14006A2AC (WfpInspectReceiveControlShimV6.c)
 *     WfpAleClassify @ 0x140071A54 (WfpAleClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x140072908 (ProcessOutboundTransportLayerClassify.c)
 *     TlShimDirectClassify @ 0x1400CA8F0 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1400CBDCC (WfpTlShimInspectSendTcpDatagram.c)
 *     WFPDatagramDataShimV6 @ 0x1400CEAE0 (WFPDatagramDataShimV6.c)
 *     WFPDatagramDataShimV4 @ 0x1400CF0BC (WFPDatagramDataShimV4.c)
 *     ShimIpFragmentInV4 @ 0x1400F3EC0 (ShimIpFragmentInV4.c)
 *     ShimIpFragmentInV6 @ 0x1400F41A0 (ShimIpFragmentInV6.c)
 *     ProcessInboundTransportLayerClassify @ 0x14012DFF8 (ProcessInboundTransportLayerClassify.c)
 *     NlShimFwLayerDirectClassify @ 0x14015DFD0 (NlShimFwLayerDirectClassify.c)
 * Callees:
 *     IndicateDropAudit @ 0x14001B650 (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     DetermineDiscardLayerId @ 0x14005BCF0 (DetermineDiscardLayerId.c)
 *     IndicateVetoAudit @ 0x14015D2A8 (IndicateVetoAudit.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpShimIndicateDiscardGeneral(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  unsigned __int16 v9; // si
  int v10; // edi
  unsigned __int16 v11; // si
  unsigned int v12; // edi
  _OWORD *v13; // r8
  __int64 v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // rax
  __int128 v24; // xmm1
  int v25; // eax
  __int64 v26; // rcx
  unsigned __int16 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v29; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v30[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  __int64 v33; // [rsp+60h] [rbp-A0h]
  int v34; // [rsp+68h] [rbp-98h]
  _OWORD v35[43]; // [rsp+70h] [rbp-90h] BYREF

  DWORD1(v29) = a5;
  v28 = 0;
  LODWORD(v29) = 2;
  v9 = a1;
  *((_QWORD *)&v29 + 1) = *(_QWORD *)(a6 + 16);
  DetermineDiscardLayerId(a1, &v28);
  v10 = *(_DWORD *)(a6 + 32);
  v30[1] = 0;
  v33 = 0LL;
  v34 = 0;
  memset(v35, 0, 0x2A8uLL);
  IndicateDropAudit(v9, (__int64)a2, a3, (int *)&v29);
  if ( (v10 & 0x10000000) != 0 )
    IndicateVetoAudit(v9, a2, v35, &v29);
  v11 = v28;
  if ( (unsigned int)KfdIsLayerEmpty(v28) )
    return 4097LL;
  v31 = 0LL;
  v12 = 4097;
  v30[0] = 4097;
  v32 = 0LL;
  if ( a3 )
  {
    *(_DWORD *)(a3 + 4) &= ~1u;
    v13 = v35;
    v14 = 5LL;
    do
    {
      v13 += 8;
      v15 = *(_OWORD *)a3;
      v16 = *(_OWORD *)(a3 + 16);
      a3 += 128LL;
      *(v13 - 8) = v15;
      v17 = *(_OWORD *)(a3 - 96);
      *(v13 - 7) = v16;
      v18 = *(_OWORD *)(a3 - 80);
      *(v13 - 6) = v17;
      v19 = *(_OWORD *)(a3 - 64);
      *(v13 - 5) = v18;
      v20 = *(_OWORD *)(a3 - 48);
      *(v13 - 4) = v19;
      v21 = *(_OWORD *)(a3 - 32);
      *(v13 - 3) = v20;
      v22 = *(_OWORD *)(a3 - 16);
      *(v13 - 2) = v21;
      *(v13 - 1) = v22;
      --v14;
    }
    while ( v14 );
    v23 = *(_QWORD *)(a3 + 32);
    v24 = *(_OWORD *)(a3 + 16);
    *v13 = *(_OWORD *)a3;
    v13[1] = v24;
    *((_QWORD *)v13 + 4) = v23;
  }
  LODWORD(v35[0]) |= 1u;
  v35[1] = v29;
  *a2 = v11;
  v25 = KfdClassify(v11, a2, v35, a4, 0LL, v30);
  if ( !v25 || !WfpReportSysErrorAsNtStatus(v26, (int)"KfdClassify", v25) )
    return v30[0];
  return v12;
}
