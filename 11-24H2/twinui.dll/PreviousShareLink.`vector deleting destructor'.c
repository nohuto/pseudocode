/*
 * XREFs of ??_EPreviousShareLink@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PreviousShareLink@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LPVOID *__fastcall PreviousShareLink::`vector deleting destructor'(LPVOID *this, char a2)
{
  PreviousShareLink::~PreviousShareLink(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1B8);
  }
  return this;
}
