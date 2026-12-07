/*
 * XREFs of ?Clone@CEnumChildIDListOverItemCollection@@UEAAJPEAPEAUIEnumIDList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CEnumChildIDListOverItemCollection::Clone(struct IObjectCollection **this, struct IEnumIDList **a2)
{
  return CEnumChildIDListOverItemCollection_CreateInstance(
           this[2],
           &GUID_000214f2_0000_0000_c000_000000000046,
           (void **)a2);
}
