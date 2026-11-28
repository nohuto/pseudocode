/*
 * XREFs of ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x1800C55A0
 * Callers:
 *     ?Release@CSendToMenu@@UEAAKXZ @ 0x1800C5CF0 (-Release@CSendToMenu@@UEAAKXZ.c)
 * Callees:
 *     ??1CSendToMenu@@EEAA@XZ @ 0x1800C55DC (--1CSendToMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSendToMenu *__fastcall CSendToMenu::`vector deleting destructor'(CSendToMenu *this, char a2)
{
  CSendToMenu::~CSendToMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1E8);
  return this;
}
