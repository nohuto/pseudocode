/*
 * XREFs of ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x1800A8A00
 * Callers:
 *     ?Release@CSendToMenu@@UEAAKXZ @ 0x1800A9150 (-Release@CSendToMenu@@UEAAKXZ.c)
 * Callees:
 *     ??1CSendToMenu@@EEAA@XZ @ 0x1800A8A3C (--1CSendToMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSendToMenu *__fastcall CSendToMenu::`vector deleting destructor'(CSendToMenu *this, char a2)
{
  CSendToMenu::~CSendToMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1E8);
  return this;
}
