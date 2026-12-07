/*
 * XREFs of ??_GCStorageLibraryUI@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECStorageLibraryUI@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CStorageLibraryUI@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CStorageLibraryUI *__fastcall CStorageLibraryUI::`scalar deleting destructor'(CStorageLibraryUI *this, char a2)
{
  CStorageLibraryUI::~CStorageLibraryUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  }
  return this;
}
