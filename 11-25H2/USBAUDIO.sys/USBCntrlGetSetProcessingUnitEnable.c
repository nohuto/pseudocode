/*
 * XREFs of USBCntrlGetSetProcessingUnitEnable
 * Callers:
 *     TopologyProcessExtensionUnit
 *     TopologyProcessProcessUnit
 * Callees:
 *     USBCntrlGetSetProcessingUnitValue
 */

__int64 __fastcall USBCntrlGetSetProcessingUnitEnable(__int64 a1, __int64 a2, UCHAR a3, void *a4)
{
  return USBCntrlGetSetProcessingUnitValue(a1, a2, a3, 1, a4, 1u);
}
