/*
 * XREFs of ??_ECThemesRegTreeItem@@UEAAPEAXI@Z @ 0x18034D800
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CThemesRegTreeItem *__fastcall CThemesRegTreeItem::`vector deleting destructor'(CThemesRegTreeItem *this, char a2)
{
  *(_QWORD *)this = &CRegTreeItemBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
