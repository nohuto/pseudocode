/*
 * XREFs of IpSecProcessInboundSecureDiscardedPacket @ 0x1401887D0
 * Callers:
 *     <none>
 * Callees:
 *     IPsecPopulateAleDiscardState @ 0x14013464C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x14018894C (WfpCacheIpsecStateOnDiscard.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IpSecProcessInboundSecureDiscardedPacket(
        unsigned __int16 a1,
        int a2,
        int a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        int a8)
{
  __int64 result; // rax
  __int64 v13[20]; // [rsp+50h] [rbp-A8h] BYREF

  memset(v13, 0, 0x98uLL);
  result = IPsecPopulateAleDiscardState(a7, v13);
  if ( !result && LODWORD(v13[0]) == 2 || LODWORD(v13[0]) == 3 )
    return WfpCacheIpsecStateOnDiscard(a1, a2, a3, a4, a5, a6, a7, a8, v13);
  return result;
}
