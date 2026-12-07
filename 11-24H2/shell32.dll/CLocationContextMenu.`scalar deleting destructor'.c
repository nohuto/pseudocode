/*
 * XREFs of ??_GCLocationContextMenu@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECLocationContextMenu@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1CLocationContextMenu@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLocationContextMenu *__fastcall CLocationContextMenu::`scalar deleting destructor'(
        CLocationContextMenu *this,
        char a2)
{
  CLocationContextMenu::~CLocationContextMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
