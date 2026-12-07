/*
 * XREFs of DifObjTrkFreeNode
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall DifObjTrkFreeNode(__int64 a1, void *a2)
{
  ExFreePoolWithTag(a2, 'tOfD');
}
