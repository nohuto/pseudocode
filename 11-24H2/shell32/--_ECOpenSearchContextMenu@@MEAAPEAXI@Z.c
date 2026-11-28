/*
 * XREFs of ??_ECOpenSearchContextMenu@@MEAAPEAXI@Z @ 0x180515640
 * Callers:
 *     ??_ECOpenSearchContextMenu@@OBA@EAAPEAXI@Z @ 0x180515600 (--_ECOpenSearchContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x1805155A0 (--1COpenSearchContextMenu@@MEAA@XZ.c)
 */

COpenSearchContextMenu *__fastcall COpenSearchContextMenu::`vector deleting destructor'(
        COpenSearchContextMenu *this,
        char a2)
{
  COpenSearchContextMenu::~COpenSearchContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
