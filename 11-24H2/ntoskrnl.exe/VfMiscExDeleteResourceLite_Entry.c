/*
 * XREFs of VfMiscExDeleteResourceLite_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfDeleteResource
 */

void __fastcall VfMiscExDeleteResourceLite_Entry(unsigned __int64 *a1)
{
  VfDeleteResource(a1[1], *a1);
}
