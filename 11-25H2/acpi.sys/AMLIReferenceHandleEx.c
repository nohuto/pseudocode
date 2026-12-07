/*
 * XREFs of AMLIReferenceHandleEx
 * Callers:
 *     AcpiArblibAllocateArbiterInstance
 *     ACPIBuildDeviceExtension
 *     ACPIBuildPowerResourceExtension
 *     ACPIBuildProcessDeviceGenericEval
 *     ACPIBuildProcessDeviceGenericEvalStrict
 *     ACPIBuildProcessPowerResourcePhaseDep
 *     ACPIBuildProcessPowerResourcePhaseSetupOnOff
 *     ACPIBuildProcessRunMethodPhaseRunMethod
 *     ACPIBuildProcessThermalZoneCheckType
 *     ACPIEcStartDevice
 *     AcpiHandleInternalNotify
 *     AcpiNotifyPlExtDiscoverDeviceAsync
 *     CmosConfigSpaceHandler
 *     GetOpRegionScope
 *     GetOpRegionScopeWorker
 *     GetPciAddress
 *     GetPciAddressWorker
 *     IsPciBusAsync
 *     IsPciDevice
 *     OSNotifyDeviceEnum
 *     PciConfigInternal
 *     PciConfigSpaceHandlerWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall AMLIReferenceHandleEx(__int64 a1)
{
  __int64 result; // rax

  dword_140089668 = 0;
  result = (unsigned int)gdwfAMLI;
  pszDest = 0;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  }
  return result;
}
