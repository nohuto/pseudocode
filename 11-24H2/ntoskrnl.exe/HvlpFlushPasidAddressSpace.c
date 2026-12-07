/*
 * XREFs of HvlpFlushPasidAddressSpace
 * Callers:
 *     HvlFlushPasid
 *     HvlpSlowFlushPasidAddressList
 * Callees:
 *     HvcallFastExtended
 */

__int64 __fastcall HvlpFlushPasidAddressSpace(unsigned int a1, unsigned int a2)
{
  __int64 v3[3]; // [rsp+30h] [rbp-18h] BYREF

  v3[1] = 0LL;
  v3[0] = __PAIR64__(a1, a2);
  return HvcallFastExtended(65696LL, v3, 0x10u, 0LL, 0);
}
