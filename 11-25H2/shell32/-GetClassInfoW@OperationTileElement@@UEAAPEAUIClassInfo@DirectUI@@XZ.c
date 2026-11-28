/*
 * XREFs of ?GetClassInfoW@OperationTileElement@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18017DD00
 * Callers:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18017DC84 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall OperationTileElement::GetClassInfoW(OperationTileElement *this)
{
  return OperationTileElement::s_pClassInfo;
}
