/*
 * XREFs of NtdllpReallocateStringRoutine
 * Callers:
 *     LdrpAppendAnsiStringToFilenameBuffer
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     LdrpBuildSystem32FileName
 *     LdrpGetProcApphelpCheckModule
 *     LdrpLoadDependentModuleA
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadForwardedDll
 *     LdrpPreprocessDllName
 * Callees:
 *     RtlReAllocateHeap
 */

PVOID __fastcall NtdllpReallocateStringRoutine(SIZE_T a1, void *a2)
{
  return RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a2, a1);
}
