/*
 * XREFs of ?DDCCIFreeMemory@@YAXPEAX@Z
 * Callers:
 *     ??_GCPhysicalMonitorHandle@@UEAAPEAXI@Z
 *     ?DdcciGetCapabilitiesStringFromMonitor@CPhysicalMonitorHandle@@AEAAJXZ
 *     ?DdcciGetCapabilitiesStringFromRegistry@CPhysicalMonitorHandle@@AEAAJXZ
 *     ?DdcciGetCapabilitiesStringInternal@CPhysicalMonitorHandle@@AEAAJXZ
 *     ?Destroy@CPhysicalMonitorHandle@@UEAAJXZ
 *     DDCCICleanUpWrap
 * Callees:
 *     <none>
 */

void __fastcall DDCCIFreeMemory(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'c2iG');
  }
}
