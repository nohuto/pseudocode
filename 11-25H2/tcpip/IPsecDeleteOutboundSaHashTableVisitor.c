/*
 * XREFs of IPsecDeleteOutboundSaHashTableVisitor @ 0x14026A890
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeleteOutboundSa @ 0x140265D3C (IPSecDeleteOutboundSa.c)
 *     IPSecGetSAFromTrafficHashEntry @ 0x14027957C (IPSecGetSAFromTrafficHashEntry.c)
 */

__int64 __fastcall IPsecDeleteOutboundSaHashTableVisitor(__int64 a1)
{
  __int64 SAFromTrafficHashEntry; // [rsp+38h] [rbp+10h] BYREF

  SAFromTrafficHashEntry = IPSecGetSAFromTrafficHashEntry(0LL, a1);
  return IPSecDeleteOutboundSa(&SAFromTrafficHashEntry);
}
