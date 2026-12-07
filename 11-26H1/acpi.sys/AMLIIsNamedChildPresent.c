/*
 * XREFs of AMLIIsNamedChildPresent
 * Callers:
 *     ACPIBuildPdo
 *     ACPIBuildProcessDevicePhaseAdr
 *     ACPIBuildProcessDevicePhaseCrs
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIBusAndFilterIrpQueryPnpDeviceState
 *     ACPIBusIrpQueryPower
 *     ACPIDevicePowerDetermineSupportedDeviceStates
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase1
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase2
 *     ACPIDispatchIrpDepPdoQueryID
 *     ACPIDockIrpQueryCapabilities
 *     ACPIDockIrpQueryPower
 *     ACPIFilterIrpQueryPower
 *     ACPIInternalSetProximityDomain
 *     ACPIProcessPhysicalDeviceLocation
 *     ACPIRootIrpQueryPower
 *     CmosGetOpRegionType
 *     EnableDisableCMOSRegions
 *     GetPciAddressWorker
 * Callees:
 *     <none>
 */

bool __fastcall AMLIIsNamedChildPresent(__int64 *a1, int a2)
{
  KIRQL v4; // al
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 *v7; // rcx

  v4 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v5 = *a1;
  v6 = *(__int64 **)(*a1 + 24);
  v7 = (__int64 *)(v5 + 24);
  while ( v7 != v6 )
  {
    if ( a2 == *((_DWORD *)v6 + 10) )
    {
      goto LABEL_6;
    }
    v6 = (__int64 *)*v6;
  }
  v6 = 0LL;
LABEL_6:
  ExReleaseSpinLockShared(&ACPINamespaceLock, v4);
  return v6 != 0LL;
}
