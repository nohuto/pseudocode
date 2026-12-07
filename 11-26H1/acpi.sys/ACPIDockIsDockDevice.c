/*
 * XREFs of ACPIDockIsDockDevice
 * Callers:
 *     ACPIBuildIssueNotifyDeviceEject
 *     ACPIBuildProcessDevicePhaseEjd
 *     ACPIBuildSurpriseRemovedExtension
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIBusAndFilterIrpQueryEjectRelations
 *     ACPIBusIrpQueryPower
 *     ACPIFilterIrpQueryPower
 *     OSNotifyDeviceCheck
 *     OSNotifyDeviceEnum
 * Callees:
 *     AMLIGetNameSpaceObject
 */

_BOOL8 __fastcall ACPIDockIsDockDevice(__int64 *a1)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  return (int)AMLIGetNameSpaceObject("_DCK", a1, &v2, 1) >= 0;
}
