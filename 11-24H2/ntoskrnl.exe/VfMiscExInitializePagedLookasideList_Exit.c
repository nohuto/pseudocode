/*
 * XREFs of VfMiscExInitializePagedLookasideList_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfLookasideAdd
 */

void __fastcall VfMiscExInitializePagedLookasideList_Exit(unsigned __int64 *a1)
{
  VfLookasideAdd(a1[7], *a1);
}
