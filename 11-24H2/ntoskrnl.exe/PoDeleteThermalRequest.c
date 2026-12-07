/*
 * XREFs of PoDeleteThermalRequest
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     PoDestroyReasonContext
 *     PopDeactiveThermalRequest
 */

void PoDeleteThermalRequest(PVOID ThermalRequest)
{
  PopDeactiveThermalRequest((__int64)ThermalRequest);
  PoDestroyReasonContext(*((_QWORD **)ThermalRequest + 3));
  ExFreePoolWithTag(ThermalRequest, 'loCP');
}
