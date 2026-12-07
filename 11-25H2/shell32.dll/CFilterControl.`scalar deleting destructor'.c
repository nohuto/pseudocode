/*
 * XREFs of ??_GCFilterControl@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECFilterControl@@GBA@EAAPEAXI@Z
 *     ?Release@CFilterControl@@UEAAKXZ
 * Callees:
 *     ??1CFilterControl@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFilterControl *__fastcall CFilterControl::`scalar deleting destructor'(CFilterControl *this, char a2)
{
  CFilterControl::~CFilterControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x118);
  }
  return this;
}
