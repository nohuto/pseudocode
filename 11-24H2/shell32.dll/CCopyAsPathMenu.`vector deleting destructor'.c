/*
 * XREFs of ??_ECCopyAsPathMenu@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCopyAsPathMenu@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCopyAsPathMenu *__fastcall CCopyAsPathMenu::`vector deleting destructor'(CCopyAsPathMenu *this, char a2)
{
  CCopyAsPathMenu::~CCopyAsPathMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
