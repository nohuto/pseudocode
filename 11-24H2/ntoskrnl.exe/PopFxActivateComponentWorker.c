/*
 * XREFs of PopFxActivateComponentWorker
 * Callers:
 *     PopFxActivateComponent
 *     PopFxIdleWorkerTail
 * Callees:
 *     PopFxActivateComponentDependencies
 *     PopFxCompleteComponentActivation
 *     PopFxDeviceCriticalRegionEnter
 *     PopFxDeviceCriticalRegionLeave
 *     PopFxProcessWork
 *     PopFxReferenceDevice
 *     PopPluginComponentActive
 */

void __fastcall PopFxActivateComponentWorker(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        unsigned __int8 a3,
        unsigned int *a4)
{
  ULONG_PTR v8; // rcx
  bool v9; // al

  PopFxDeviceCriticalRegionEnter(BugCheckParameter2);
  PopFxReferenceDevice(v8, 8);
  v9 = PopFxActivateComponentDependencies(a2, a3);
  if ( a3 )
  {
    PopFxCompleteComponentActivation(BugCheckParameter2, a2, 0);
  }
  else if ( v9 && (unsigned __int8)PopPluginComponentActive(BugCheckParameter2, *(_DWORD *)(a2 + 16), 1, a4) == 1 )
  {
    PopFxProcessWork(0LL, a4);
  }
  PopFxDeviceCriticalRegionLeave(BugCheckParameter2);
}
