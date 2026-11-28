/*
 * XREFs of ?GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180060330
 * Callers:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x18005F74C (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x1800601AC (-DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180060254 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CHWNDView::GetClassInfoW(CHWNDView *this)
{
  return CHWNDView::Class;
}
