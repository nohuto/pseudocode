/*
 * XREFs of ??_ECOpenSearchContextMenu@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECOpenSearchContextMenu@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1COpenSearchContextMenu@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

COpenSearchContextMenu *__fastcall COpenSearchContextMenu::`vector deleting destructor'(
        COpenSearchContextMenu *this,
        char a2)
{
  COpenSearchContextMenu::~COpenSearchContextMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
