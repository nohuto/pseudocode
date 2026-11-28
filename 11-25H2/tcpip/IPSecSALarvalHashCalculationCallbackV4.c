/*
 * XREFs of IPSecSALarvalHashCalculationCallbackV4 @ 0x14027F034
 * Callers:
 *     IPSecSALarvalHashCalculationCallback @ 0x14027F010 (IPSecSALarvalHashCalculationCallback.c)
 * Callees:
 *     WfpUpdateHash @ 0x1400E3CC0 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x140116818 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x140118374 (WfpInitializeHashContext.c)
 */

__int64 IPSecSALarvalHashCalculationCallbackV4()
{
  __int64 v0; // r10
  __int64 v1; // r10
  unsigned int v2; // r11d
  __int64 v3; // r10
  int v4; // r11d
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  WfpInitializeHashContext(&v6);
  WfpUpdateHash((unsigned __int8 *)(v0 + 4), 4u, &v6);
  WfpUpdateHash((unsigned __int8 *)(v1 + 8), v2, &v6);
  WfpUpdateHash((unsigned __int8 *)(v3 + 64), v4 + 4, &v6);
  return WfpFinalHash((__int64)&v6);
}
