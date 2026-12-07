/*
 * XREFs of Win32UAFMFreePagedLookasideList
 * Callers:
 *     <none>
 * Callees:
 *     ?FreePagedLookasideList@Win32UAFMAllocatorCollection@@SAXPEAX@Z
 *     ?FreePool@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAXPEAXI@Z
 */

void __fastcall Win32UAFMFreePagedLookasideList(char **a1, __int64 a2)
{
  unsigned int v3; // ebx

  v3 = a2;
  Win32UAFMAllocatorCollection::FreePagedLookasideList(*a1, a2);
  NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::FreePool((ULONG_PTR)a1, v3);
}
