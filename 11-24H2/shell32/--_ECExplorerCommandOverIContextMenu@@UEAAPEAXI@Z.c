/*
 * XREFs of ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x1803E7DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CExplorerCommandOverIContextMenu@@UEAA@XZ @ 0x1803E7D2C (--1CExplorerCommandOverIContextMenu@@UEAA@XZ.c)
 */

CExplorerCommandOverIContextMenu *__fastcall CExplorerCommandOverIContextMenu::`vector deleting destructor'(
        CExplorerCommandOverIContextMenu *this,
        char a2)
{
  CExplorerCommandOverIContextMenu::~CExplorerCommandOverIContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
