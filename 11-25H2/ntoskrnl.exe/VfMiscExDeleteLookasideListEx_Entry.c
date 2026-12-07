/*
 * XREFs of VfMiscExDeleteLookasideListEx_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfLookasideDelete
 */

void __fastcall VfMiscExDeleteLookasideListEx_Entry(unsigned __int64 *a1)
{
  VfLookasideDelete(a1[1], *a1);
}
