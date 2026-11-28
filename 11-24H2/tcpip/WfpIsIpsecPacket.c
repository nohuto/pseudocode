/*
 * XREFs of WfpIsIpsecPacket @ 0x1400685C0
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x140067FB4 (WfpInTransportShimV6Discard.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpIsIpsecPacket(__int64 a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  FwpsIPSecGetPacketListSecurityInformation(a1, 1LL, &v2);
  return v2 & 1;
}
