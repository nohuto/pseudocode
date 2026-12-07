/*
 * XREFs of ?CompareSortOrder@CSortOrder@@CAHPEAX0@Z
 * Callers:
 *     ?QuickSortImpl@?$CList@PEAUSortOrderItem@@@@QEAAJPEAPEAV?$CListEntry@PEAUSortOrderItem@@@@PEAV2@0P6AHPEAX2@Z@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSortOrder::CompareSortOrder(_DWORD *a1, _DWORD *a2)
{
  return (unsigned int)(a1[175] - a2[175]);
}
