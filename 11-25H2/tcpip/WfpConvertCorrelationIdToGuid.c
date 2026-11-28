/*
 * XREFs of WfpConvertCorrelationIdToGuid @ 0x14012B1A4
 * Callers:
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 *     IPSecRekeySa @ 0x1402785A0 (IPSecRekeySa.c)
 *     IPSecInitiatorNegotiateSa @ 0x140278CCC (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall WfpConvertCorrelationIdToGuid(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax

  result = a2;
  *a2 = Microsoft_Windows_Networking_ProviderId;
  *(_QWORD *)a2 = a1;
  return result;
}
