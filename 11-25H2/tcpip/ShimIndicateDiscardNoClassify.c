/*
 * XREFs of ShimIndicateDiscardNoClassify @ 0x1400F6690
 * Callers:
 *     ShimIpForwardDiscard @ 0x1400EC2D8 (ShimIpForwardDiscard.c)
 *     NlShimFwLayerDirectClassify @ 0x14015DDB0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x14015E5D4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x14001B650 (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x14015D088 (IndicateVetoAudit.c)
 */

__int64 __fastcall ShimIndicateDiscardNoClassify(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7)
{
  int v7; // r10d
  __int64 result; // rax
  int v12[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]

  v7 = 0;
  v12[0] = 2;
  if ( a7 == 4 )
    v7 = 4;
  v13 = a6;
  v12[1] = v7;
  result = IndicateDropAudit(a1, a2, a3, v12);
  if ( (a5 & 0x10000000) != 0 )
    return IndicateVetoAudit(a1, a2, a3, v12);
  return result;
}
