/*
 * XREFs of ?GetClassInfoW@OperationTileElement@@UEAAPEAUIClassInfo@DirectUI@@XZ
 * Callers:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall OperationTileElement::GetClassInfoW(OperationTileElement *this)
{
  return OperationTileElement::s_pClassInfo;
}
