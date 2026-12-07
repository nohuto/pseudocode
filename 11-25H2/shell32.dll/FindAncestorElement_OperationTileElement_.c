/*
 * XREFs of ??$FindAncestorElement@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 */

struct DirectUI::Element *__fastcall FindAncestorElement<OperationTileElement>(struct DirectUI::Element *a1)
{
  return _FindAncestorElement(a1, OperationTileElement::s_pClassInfo);
}
