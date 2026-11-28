/*
 * XREFs of ?GetSubValueFlags@CAggregateMultipleValues@@UEAAJHPEAH@Z @ 0x18041A970
 * Callers:
 *     ?GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x18041A9E0 (-GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItem @ 0x18013145C (DSA_GetItem.c)
 */

__int64 __fastcall CAggregateMultipleValues::GetSubValueFlags(HDSA *this, int a2, int *a3)
{
  return !DSA_GetItem(this[3], a2, a3) ? 0x80004005 : 0;
}
