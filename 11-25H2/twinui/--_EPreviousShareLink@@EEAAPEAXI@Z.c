/*
 * XREFs of ??_EPreviousShareLink@@EEAAPEAXI@Z @ 0x1803012F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PreviousShareLink@@EEAA@XZ @ 0x180300FEC (--1PreviousShareLink@@EEAA@XZ.c)
 */

LPVOID *__fastcall PreviousShareLink::`vector deleting destructor'(LPVOID *this, char a2)
{
  PreviousShareLink::~PreviousShareLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1B8);
  return this;
}
