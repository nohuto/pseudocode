/*
 * XREFs of IPsecDeleteInboundSaHashTableVisitor @ 0x14026A860
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeleteInboundSa @ 0x1402790A0 (IPSecDeleteInboundSa.c)
 */

__int64 __fastcall IPsecDeleteInboundSaHashTableVisitor(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (a1 - 88) & -(__int64)(a1 != 0);
  return IPSecDeleteInboundSa(&v2);
}
