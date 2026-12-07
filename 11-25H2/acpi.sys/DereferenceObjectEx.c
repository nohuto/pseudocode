/*
 * XREFs of DereferenceObjectEx
 * Callers:
 *     AccessFieldData
 *     ACPIGet
 *     ACPIInterruptDispatchEventDpc
 *     ACPIIoctlEvalPreProcessingV1
 *     ACPIIoctlEvalPreProcessingV2
 *     Alias
 *     AMLIAddNamespaceOverride
 *     AMLIAddNextNamespaceOverride
 *     AMLIAddNextNamespaceOverrideObject
 *     AMLIApplyNamespaceOverride
 *     AMLIApplyNextNamespaceOverride
 *     AMLIAsyncEvalObject
 *     AMLICreateNativeNamespaceObject
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIEvalPackageElement
 *     AMLIFindNameSpaceObject
 *     AMLIGetFieldUnitRegionObj
 *     AMLIGetNameSpaceObject
 *     AMLIGetNamespaceOverrideObject
 *     AMLIReadNamespaceOverrideObject
 *     BankField
 *     CreateNativeNameSpaceObject
 *     DebugNotify
 *     DebugRunMethod
 *     DerefOf
 *     Field
 *     FreeContext
 *     FreeNameSpaceObjects
 *     FreeObjData
 *     GetPciAddressWorker
 *     IndexField
 *     Load
 *     LoadTable
 *     ParseCall
 *     ParseDLMObjectInternal
 *     ParseField
 *     ParseNestedContext
 *     ParseOpcode
 *     ParseScope
 *     ParseSuperName
 *     ParseTerm
 *     PerformMutexDriverCallbacks
 *     Simulator_CallbackWorker
 *     Simulator_NotifyNode
 *     Simulator_RemoveNode
 * Callees:
 *     FreeNameSpaceObjects
 */

void __fastcall DereferenceObjectEx(__int64 a1)
{
  if ( (gdwfAMLI & 4) != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 112), 0xFFFFFFFF) == 1 )
  {
    *(_WORD *)(a1 + 64) |= 4u;
    if ( (*(_WORD *)(a1 + 64) & 0x40) == 0 )
    {
      FreeNameSpaceObjects((_QWORD *)a1);
    }
  }
}
