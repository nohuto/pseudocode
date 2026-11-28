/*
 * XREFs of ??0CRegTreeItemBase@@IEAA@XZ @ 0x180354CA0
 * Callers:
 *     CShowDWMTreeItem_CreateInstance @ 0x180355560 (CShowDWMTreeItem_CreateInstance.c)
 *     CThemesRegTreeItem_CreateInstance @ 0x1803555F0 (CThemesRegTreeItem_CreateInstance.c)
 *     CThumbnailsOrIconRegTreeItem_CreateInstance @ 0x180355690 (CThumbnailsOrIconRegTreeItem_CreateInstance.c)
 * Callees:
 *     <none>
 */

CRegTreeItemBase *__fastcall CRegTreeItemBase::CRegTreeItemBase(CRegTreeItemBase *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CRegTreeItemBase::`vftable';
  return this;
}
