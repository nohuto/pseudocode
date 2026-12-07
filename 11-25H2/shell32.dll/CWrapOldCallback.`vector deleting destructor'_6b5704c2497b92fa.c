/*
 * XREFs of ??_ECWrapOldCallback@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECWrapOldCallback@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CWrapOldCallback@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CWrapOldCallback *__fastcall CWrapOldCallback::`vector deleting destructor'(CWrapOldCallback *this, char a2)
{
  CWrapOldCallback::~CWrapOldCallback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return this;
}
