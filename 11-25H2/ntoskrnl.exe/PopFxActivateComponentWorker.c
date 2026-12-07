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

void __fastcall PopFxActivateComponentWorker(ULONG_PTR a1, __int64 a2, char a3, unsigned int *a4)
{
  ULONG_PTR v8; // rcx
  bool v9; // al

  PopFxDeviceCriticalRegionEnter(a1);
  PopFxReferenceDevice(v8, 8);
  v9 = PopFxActivateComponentDependencies(a2, a3);
  if ( a3 )
  {
    PopFxCompleteComponentActivation(a1, a2, 0);
  }
  else if ( v9 && (unsigned __int8)PopPluginComponentActive(a1, *(_DWORD *)(a2 + 16), 1, a4) == 1 )
  {
    PopFxProcessWork(0LL, a4);
  }
  PopFxDeviceCriticalRegionLeave(a1);
}
