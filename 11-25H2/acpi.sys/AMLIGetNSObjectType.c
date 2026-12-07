/*
 * XREFs of AMLIGetNSObjectType
 * Callers:
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIBusIrpQueryCompatibleId
 *     ACPIBusIrpQueryDeviceId
 *     ACPIBusIrpQueryHardwareId
 *     ACPIProcessorDeviceControl
 *     ACPIProcessorGetInitialApicId
 *     EnableDisableRegions
 * Callees:
 *     <none>
 */

__int64 __fastcall AMLIGetNSObjectType(__int64 a1)
{
  return *(unsigned __int16 *)(*(_QWORD *)a1 + 66LL);
}
