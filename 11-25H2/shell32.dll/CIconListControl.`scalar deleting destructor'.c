/*
 * XREFs of ??_GCIconListControl@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECIconListControl@@GBA@EAAPEAXI@Z
 *     ?Release@CPropertyControlBase@@UEAAKXZ
 * Callees:
 *     ??1CIconListControl@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CIconListControl *__fastcall CIconListControl::`scalar deleting destructor'(CIconListControl *this, char a2)
{
  CIconListControl::~CIconListControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1A0);
  }
  return this;
}
