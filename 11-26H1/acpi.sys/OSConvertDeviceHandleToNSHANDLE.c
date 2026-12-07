/*
 * XREFs of OSConvertDeviceHandleToNSHANDLE
 * Callers:
 *     ACPIEcRemoveOpRegionHandler
 *     AcpiGetFullyQualifiedBiosName
 *     DeRegisterOpRegionHandler
 *     RegisterOpRegionHandler
 * Callees:
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall OSConvertDeviceHandleToNSHANDLE(ULONG_PTR a1)
{
  return *(_QWORD *)(ACPIInternalGetDeviceExtension(a1) + 760);
}
