/*
 * XREFs of ?_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z @ 0x1801AD290
 * Callers:
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x180096C24 (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CReadingPaneModuleInner::_SetCoverSheetText(DirectUI::Element **this, const unsigned __int16 *a2)
{
  DirectUI::Element::SetContentString(this[34], a2);
  DirectUI::Element::SetAccName(this[34], a2);
}
