/*
 * XREFs of ??_ECActivationErrorPopupHost@@UEAAPEAXI@Z @ 0x1801366D0
 * Callers:
 *     ??_ECActivationErrorPopupHost@@WBA@EAAPEAXI@Z @ 0x1801365B0 (--_ECActivationErrorPopupHost@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1801234BC (--1CThreadRefTaker@@UEAA@XZ.c)
 */

CActivationErrorPopupHost *__fastcall CActivationErrorPopupHost::`vector deleting destructor'(
        CActivationErrorPopupHost *this,
        char a2)
{
  *((_DWORD *)this + 7) = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
