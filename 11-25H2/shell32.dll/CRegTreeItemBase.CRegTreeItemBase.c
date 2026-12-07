/*
 * XREFs of ??0CRegTreeItemBase@@IEAA@XZ
 * Callers:
 *     CShowDWMTreeItem_CreateInstance
 *     CThemesRegTreeItem_CreateInstance
 *     CThumbnailsOrIconRegTreeItem_CreateInstance
 * Callees:
 *     <none>
 */

CRegTreeItemBase *__fastcall CRegTreeItemBase::CRegTreeItemBase(CRegTreeItemBase *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CRegTreeItemBase::`vftable';
  return this;
}
