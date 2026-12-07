/*
 * XREFs of ?GetSize@CBitmap@@WCA@EAAJPEAI0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@CBitmap@@UEAAJPEAI0@Z
 */

__int64 __fastcall CBitmap::GetSize(__int64 a1, LONG *a2, LONG *a3)
{
  return CBitmap::GetSize((_RTL_CRITICAL_SECTION *)(a1 - 32), a2, a3);
}
