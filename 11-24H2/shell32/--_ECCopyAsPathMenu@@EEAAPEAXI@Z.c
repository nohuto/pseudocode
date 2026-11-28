/*
 * XREFs of ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x180155EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCopyAsPathMenu@@EEAA@XZ @ 0x180155EE0 (--1CCopyAsPathMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCopyAsPathMenu *__fastcall CCopyAsPathMenu::`vector deleting destructor'(CCopyAsPathMenu *this, char a2)
{
  CCopyAsPathMenu::~CCopyAsPathMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
