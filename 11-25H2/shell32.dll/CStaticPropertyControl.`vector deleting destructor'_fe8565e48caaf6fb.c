/*
 * XREFs of ??_ECStaticPropertyControl@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECStaticPropertyControl@@GBA@EAAPEAXI@Z
 * Callees:
 *     ??1CStaticPropertyControl@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CStaticPropertyControl *__fastcall CStaticPropertyControl::`vector deleting destructor'(
        CStaticPropertyControl *this,
        char a2)
{
  CStaticPropertyControl::~CStaticPropertyControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x158);
  }
  return this;
}
