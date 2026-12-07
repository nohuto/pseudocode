/*
 * XREFs of ??_ECTextPropertyControl@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECTextPropertyControl@@GBA@EAAPEAXI@Z
 * Callees:
 *     ??1CTextPropertyControl@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTextPropertyControl *__fastcall CTextPropertyControl::`vector deleting destructor'(
        CTextPropertyControl *this,
        char a2)
{
  CTextPropertyControl::~CTextPropertyControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x178);
  }
  return this;
}
