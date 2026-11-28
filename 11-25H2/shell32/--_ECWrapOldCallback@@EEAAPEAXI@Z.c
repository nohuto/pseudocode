/*
 * XREFs of ??_ECWrapOldCallback@@EEAAPEAXI@Z @ 0x180308D4C
 * Callers:
 *     ??_ECWrapOldCallback@@GCI@EAAPEAXI@Z @ 0x180308D00 (--_ECWrapOldCallback@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWrapOldCallback@@EEAA@XZ @ 0x180308C80 (--1CWrapOldCallback@@EEAA@XZ.c)
 */

CWrapOldCallback *__fastcall CWrapOldCallback::`vector deleting destructor'(CWrapOldCallback *this, char a2)
{
  CWrapOldCallback::~CWrapOldCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
