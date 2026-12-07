/*
 * XREFs of ??_ECCopyMoveToMenu@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECCopyMoveToMenu@@GBA@EAAPEAXI@Z
 *     ?Release@CCopyMoveToMenu@@UEAAKXZ
 * Callees:
 *     ??1CCopyMoveToMenu@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCopyMoveToMenu *__fastcall CCopyMoveToMenu::`vector deleting destructor'(CCopyMoveToMenu *this, char a2)
{
  CCopyMoveToMenu::~CCopyMoveToMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
