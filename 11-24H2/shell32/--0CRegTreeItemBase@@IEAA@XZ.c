/*
 * XREFs of ??0CRegTreeItemBase@@IEAA@XZ @ 0x18034D710
 * Callers:
 *     CShowDWMTreeItem_CreateInstance @ 0x18034DFD0 (CShowDWMTreeItem_CreateInstance.c)
 *     CThemesRegTreeItem_CreateInstance @ 0x18034E060 (CThemesRegTreeItem_CreateInstance.c)
 *     CThumbnailsOrIconRegTreeItem_CreateInstance @ 0x18034E100 (CThumbnailsOrIconRegTreeItem_CreateInstance.c)
 * Callees:
 *     <none>
 */

CRegTreeItemBase *__fastcall CRegTreeItemBase::CRegTreeItemBase(CRegTreeItemBase *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CRegTreeItemBase::`vftable';
  return this;
}
