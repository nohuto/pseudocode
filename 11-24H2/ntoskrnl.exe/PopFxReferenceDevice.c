/*
 * XREFs of PopFxReferenceDevice
 * Callers:
 *     PoFxAddComponentRelation
 *     PoFxAddDeviceRelation
 *     PoFxRemoveComponentRelation
 *     PoFxRemoveDeviceRelation
 *     PopFxActivateComponentWorker
 *     PopFxActivateDevice
 *     PopFxBuildDirectedDripsCandidateDeviceList
 *     PopFxBuildDripsBlockingDeviceList
 *     PopFxClearDeviceConstraints
 *     PopFxGetParentFxDevice
 *     PopFxIdleWorkerTail
 *     PopFxIssueDirectedPowerTransition
 *     PopFxQueueWorkOrder
 * Callees:
 *     KeSetEvent
 *     PopFxBugCheck
 */

__int64 __fastcall PopFxReferenceDevice(ULONG_PTR BugCheckParameter2, int a2)
{
  __int64 result; // rax

  _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 244));
  if ( *(_BYTE *)(BugCheckParameter2 + 240) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(BugCheckParameter2 + 244), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(BugCheckParameter2 + 248), 0, 0);
    }
    PopFxBugCheck(0x607uLL, BugCheckParameter2, 0xFFFFFFFFC0000056uLL, 0LL);
  }
  result = a2;
  _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 4LL * a2 + 272));
  return result;
}
