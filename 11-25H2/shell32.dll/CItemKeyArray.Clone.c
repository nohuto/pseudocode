/*
 * XREFs of ?Clone@CItemKeyArray@@UEAAJPEAPEAUIItemKeyArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z
 */

__int64 __fastcall CItemKeyArray::Clone(const void ***this, struct IItemKeyArray **a2)
{
  return CreateItemKeyArray(this + 3, 0, (void **)a2);
}
