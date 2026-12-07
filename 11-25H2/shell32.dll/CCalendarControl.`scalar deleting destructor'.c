/*
 * XREFs of ??_GCCalendarControl@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECCalendarControl@@GBA@EAAPEAXI@Z
 * Callees:
 *     ??1CCalendarControl@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCalendarControl *__fastcall CCalendarControl::`scalar deleting destructor'(CCalendarControl *this, char a2)
{
  CCalendarControl::~CCalendarControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x180);
  }
  return this;
}
