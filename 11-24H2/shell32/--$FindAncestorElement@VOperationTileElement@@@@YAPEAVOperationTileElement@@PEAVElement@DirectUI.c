/*
 * XREFs of ??$FindAncestorElement@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI@@@Z @ 0x1803B2408
 * Callers:
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B7250 (-OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x1803BFA68 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall FindAncestorElement<OperationTileElement>(struct DirectUI::Element *a1)
{
  return _FindAncestorElement(a1, OperationTileElement::s_pClassInfo);
}
