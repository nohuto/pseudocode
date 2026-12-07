/*
 * XREFs of ??_ECReadingPaneCallback@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECReadingPaneCallback@@W7EAAPEAXI@Z
 *     ?Release@CReadingPaneCallback@@UEAAKXZ
 * Callees:
 *     ??1CReadingPaneCallback@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CReadingPaneCallback *__fastcall CReadingPaneCallback::`vector deleting destructor'(
        CReadingPaneCallback *this,
        char a2)
{
  CReadingPaneCallback::~CReadingPaneCallback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
