/*
 * XREFs of CreateObjectHandle
 * Callers:
 *     ACPIAmliPreDefinedRootObjectsNotifyPepDiscoverDevice
 *     ACPIInterruptDispatchEventDpc
 *     ACPIIoctlEvalPreProcessingV1
 *     ACPIIoctlEvalPreProcessingV2
 *     AMLIGetFieldUnitRegionObj
 *     AMLIGetFirstChildNoLock
 *     AMLIGetNextSiblingNoLock
 *     AMLIGetParentNoLock
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateObjectHandle(__int64 a1)
{
  dword_14008BD48 = 0;
  pszDest = 0;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 128));
  }
  return a1 + 120;
}
