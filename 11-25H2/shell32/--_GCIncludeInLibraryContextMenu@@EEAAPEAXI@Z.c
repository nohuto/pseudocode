/*
 * XREFs of ??_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z @ 0x180526770
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenu@@UEAAKXZ @ 0x1801D16E0 (-Release@CIncludeInLibraryContextMenu@@UEAAKXZ.c)
 * Callees:
 *     ??1CIncludeInLibraryContextMenu@@EEAA@XZ @ 0x1800C2090 (--1CIncludeInLibraryContextMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CIncludeInLibraryContextMenu *__fastcall CIncludeInLibraryContextMenu::`scalar deleting destructor'(
        CIncludeInLibraryContextMenu *this,
        char a2)
{
  CIncludeInLibraryContextMenu::~CIncludeInLibraryContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
