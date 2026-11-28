/*
 * XREFs of ??_GCLocationFolderUI@@UEAAPEAXI@Z @ 0x180520050
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLocationFolderUI@@UEAA@XZ @ 0x180520020 (--1CLocationFolderUI@@UEAA@XZ.c)
 */

CLocationFolderUI *__fastcall CLocationFolderUI::`scalar deleting destructor'(CLocationFolderUI *this, char a2)
{
  CLocationFolderUI::~CLocationFolderUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
