/*
 * XREFs of ?GetContextMenu@CLibraryPropSheetItemContextMenu@@UEAAJPEAUIContextMenu@@PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

int __fastcall CLibraryPropSheetItemContextMenu::GetContextMenu(
        CLibraryPropSheetItemContextMenu *this,
        struct IContextMenu *a2,
        struct IContextMenu **a3)
{
  return CLibraryPropSheetItemContextMenu::QueryInterface(
           (CLibraryPropSheetItemContextMenu *)((char *)this - 56),
           &GUID_000214e4_0000_0000_c000_000000000046,
           (void **)a3);
}
