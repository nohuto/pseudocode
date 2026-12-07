/*
 * XREFs of WfpConvertCorrelationIdToGuid
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecInitiatorNegotiateSa
 *     IPSecRekeySa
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
