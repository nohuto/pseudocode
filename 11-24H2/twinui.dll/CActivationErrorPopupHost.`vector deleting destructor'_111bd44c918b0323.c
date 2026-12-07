/*
 * XREFs of ??_ECActivationErrorPopupHost@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECActivationErrorPopupHost@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CActivationErrorPopupHost *__fastcall CActivationErrorPopupHost::`vector deleting destructor'(
        CActivationErrorPopupHost *this,
        char a2)
{
  *((_DWORD *)this + 7) = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
