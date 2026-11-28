/*
 * XREFs of IPSecSASPIHashCalculationCallback @ 0x140277800
 * Callers:
 *     IPSecLookupInHashTable @ 0x140276D80 (IPSecLookupInHashTable.c)
 * Callees:
 *     WfpUpdateHash @ 0x1400E3CC0 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x140116818 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x140118374 (WfpInitializeHashContext.c)
 */

__int64 IPSecSASPIHashCalculationCallback()
{
  unsigned __int8 *v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 4u, &v2);
  return WfpFinalHash((__int64)&v2);
}
