/*
 * XREFs of ?GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z @ 0x1800B1780
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x1800AD580 (DSA_GetItem.c)
 */

__int64 __fastcall CBandIDArray::GetAt(HDSA *this, int a2, enum ZBID *a3)
{
  return !DSA_GetItem(this[2], a2, a3) ? 0x80004005 : 0;
}
