/*
 * XREFs of ??_ECFolderItem@@EEAAPEAXI@Z @ 0x18055EFB0
 * Callers:
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x1801BE410 (-Release@CFolderItem@@UEAAKXZ.c)
 *     ??_ECFolderItem@@GCI@EAAPEAXI@Z @ 0x18055EF70 (--_ECFolderItem@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFolderItem@@EEAA@XZ @ 0x18055EDF8 (--1CFolderItem@@EEAA@XZ.c)
 */

CFolderItem *__fastcall CFolderItem::`vector deleting destructor'(CFolderItem *this, char a2)
{
  CFolderItem::~CFolderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
