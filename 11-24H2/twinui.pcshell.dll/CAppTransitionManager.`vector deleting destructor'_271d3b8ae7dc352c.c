/*
 * XREFs of ??_ECAppTransitionManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECAppTransitionManager@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CAppTransitionManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAppTransitionManager *__fastcall CAppTransitionManager::`vector deleting destructor'(
        CAppTransitionManager *this,
        char a2)
{
  CAppTransitionManager::~CAppTransitionManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x130);
  }
  return this;
}
