/*
 * XREFs of IPSecGetTunnelFilterFromOutboundSessionSecurityContext @ 0x14026B458
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1401877D8 (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTunnelFilterFromOutboundSessionSecurityContext(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  *a2 = a1 + 528;
  result = a1 + 592;
  *a3 = a1 + 592;
  return result;
}
