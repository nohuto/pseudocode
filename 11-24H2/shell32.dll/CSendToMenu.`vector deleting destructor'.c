/*
 * XREFs of ??_ECSendToMenu@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CSendToMenu@@UEAAKXZ
 * Callees:
 *     ??1CSendToMenu@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSendToMenu *__fastcall CSendToMenu::`vector deleting destructor'(CSendToMenu *this, char a2)
{
  CSendToMenu::~CSendToMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1E8);
  }
  return this;
}
