/*
 * XREFs of ?AddRef@CLibraryPropSheetItemContextMenu@@WDI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CFilterControl@@UEAAKXZ
 */

__int64 __fastcall CLibraryPropSheetItemContextMenu::AddRef(__int64 a1)
{
  return CFilterControl::AddRef((CFilterControl *)(a1 - 56));
}
