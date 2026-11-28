/*
 * XREFs of ??_GCLocationFolderUI@@UEAAPEAXI@Z @ 0x180530610
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLocationFolderUI@@UEAA@XZ @ 0x1805305E0 (--1CLocationFolderUI@@UEAA@XZ.c)
 */

CLocationFolderUI *__fastcall CLocationFolderUI::`scalar deleting destructor'(CLocationFolderUI *this, char a2)
{
  CLocationFolderUI::~CLocationFolderUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
