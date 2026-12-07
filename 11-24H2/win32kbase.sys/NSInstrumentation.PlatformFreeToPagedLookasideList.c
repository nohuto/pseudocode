/*
 * XREFs of ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 * Callers:
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?FreeToPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX0@Z
 *     ?ScanLookAsideList_Allocate@@YAPEAXXZ
 *     ?ScanLookAsideList_Free@@YAXPEAX@Z
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?Win32AllocateFromPagedLookasideListImpl@@YAPEAXPEAX@Z
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 *     Win32AllocateFromPagedLookasideList
 *     Win32FreeToPagedLookasideList
 * Callees:
 *     <none>
 */

void __fastcall NSInstrumentation::PlatformFreeToPagedLookasideList(_PAGED_LOOKASIDE_LIST *this, void *a2, void *a3)
{
  ExFreeToPagedLookasideList(this, a2);
}
