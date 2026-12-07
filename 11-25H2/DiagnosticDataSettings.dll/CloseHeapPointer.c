/*
 * XREFs of ?CloseHeapPointer@@YAXPEAX@Z
 * Callers:
 *     TelGetRegionalSettingsValue
 *     TelIsOsInProcessorMode
 * Callees:
 *     <none>
 */

void __fastcall CloseHeapPointer(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, a1);
}
