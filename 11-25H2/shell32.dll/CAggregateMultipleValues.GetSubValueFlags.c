/*
 * XREFs of ?GetSubValueFlags@CAggregateMultipleValues@@UEAAJHPEAH@Z
 * Callers:
 *     ?GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z
 * Callees:
 *     DSA_GetItem
 */

__int64 __fastcall CAggregateMultipleValues::GetSubValueFlags(HDSA *this, int a2, int *a3)
{
  return !DSA_GetItem(this[3], a2, a3) ? 0x80004005 : 0;
}
