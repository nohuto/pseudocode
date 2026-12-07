/*
 * XREFs of IPSecSASPIHashCalculationCallback
 * Callers:
 *     IPSecLookupInHashTable
 * Callees:
 *     WfpFinalHash
 *     WfpInitializeHashContext
 *     WfpUpdateHash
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
