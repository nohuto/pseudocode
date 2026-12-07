/*
 * XREFs of HvlFlushPasid
 * Callers:
 *     <none>
 * Callees:
 *     HvlpFastFlushPasidAddressList
 *     HvlpFlushPasidAddressSpace
 *     HvlpSlowFlushPasidAddressList
 */

__int64 __fastcall HvlFlushPasid(unsigned int a1, unsigned int a2, __int64 a3, void *a4, char a5)
{
  if ( (unsigned int)(a3 - 1) > 0x1FD )
  {
    return HvlpFlushPasidAddressSpace(a1, a2);
  }
  if ( (unsigned int)a3 > 0xC )
  {
    return HvlpSlowFlushPasidAddressList(a1, a2, a3, a4, a5);
  }
  return HvlpFastFlushPasidAddressList(a1, a2, a3, a4, a5);
}
