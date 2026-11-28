/*
 * XREFs of SHELL32_AreAllItemsAvailable @ 0x1801B5000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_AreAllItemsAvailable(
        int a1,
        HWND a2,
        struct IShellItemArray *a3,
        struct IAssociationElement *a4)
{
  return AreAllItemsAvailable(a1 != 0, a2, a3, a4);
}
