/*
 * XREFs of ??_ECFolderItem@@EEAAPEAXI@Z @ 0x18054E9F0
 * Callers:
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x1801C44E0 (-Release@CFolderItem@@UEAAKXZ.c)
 *     ??_ECFolderItem@@GCI@EAAPEAXI@Z @ 0x18054E9B0 (--_ECFolderItem@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFolderItem@@EEAA@XZ @ 0x18054E838 (--1CFolderItem@@EEAA@XZ.c)
 */

CFolderItem *__fastcall CFolderItem::`vector deleting destructor'(CFolderItem *this, char a2)
{
  CFolderItem::~CFolderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
