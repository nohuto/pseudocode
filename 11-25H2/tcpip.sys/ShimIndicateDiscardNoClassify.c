/*
 * XREFs of ShimIndicateDiscardNoClassify
 * Callers:
 *     NlShimFwLayerDirectClassify
 *     ShimIpForwardDiscard
 *     WfpNlShimInspectvSwitchForwardDatagram
 * Callees:
 *     IndicateDropAudit
 *     IndicateVetoAudit
 */

__int64 __fastcall ShimIndicateDiscardNoClassify(
        __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7)
{
  int v7; // r10d
  __int64 v11; // rax
  __int64 result; // rax
  int v13[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+38h] [rbp-10h]

  v7 = 0;
  v11 = 0LL;
  if ( a4 )
  {
    v11 = *(_QWORD *)(a4 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  }
  v13[0] = 2;
  if ( a7 == 4 )
  {
    v7 = 4;
  }
  v14 = a6;
  v13[1] = v7;
  result = IndicateDropAudit(a1, a2, a3, v13, v11);
  if ( (a5 & 0x10000000) != 0 )
  {
    return IndicateVetoAudit(a1, a2, a3, (__int64)v13);
  }
  return result;
}
