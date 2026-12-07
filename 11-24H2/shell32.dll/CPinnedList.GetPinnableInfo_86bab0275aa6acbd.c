/*
 * XREFs of ?GetPinnableInfo@CPinnedList@@W7EAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z
 */

__int64 __fastcall CPinnedList::GetPinnableInfo(
        __int64 a1,
        struct IDataObject *a2,
        char a3,
        struct IShellItem **a4,
        void **a5,
        unsigned __int16 **a6,
        BOOL *a7)
{
  return CPinnedList::GetPinnableInfo(a1 - 8, a2, a3, a4, a5, a6, a7);
}
