/*
 * XREFs of ??_ECFolderItem@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECFolderItem@@GCI@EAAPEAXI@Z
 *     ?Release@CFolderItem@@UEAAKXZ
 * Callees:
 *     ??1CFolderItem@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFolderItem *__fastcall CFolderItem::`vector deleting destructor'(CFolderItem *this, char a2)
{
  CFolderItem::~CFolderItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
