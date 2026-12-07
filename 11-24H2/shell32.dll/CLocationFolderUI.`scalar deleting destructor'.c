/*
 * XREFs of ??_GCLocationFolderUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLocationFolderUI@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLocationFolderUI *__fastcall CLocationFolderUI::`scalar deleting destructor'(CLocationFolderUI *this, char a2)
{
  CLocationFolderUI::~CLocationFolderUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
