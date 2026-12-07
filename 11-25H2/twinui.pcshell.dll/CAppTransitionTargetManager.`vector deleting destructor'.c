/*
 * XREFs of ??_ECAppTransitionTargetManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppTransitionTargetManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAppTransitionTargetManager *__fastcall CAppTransitionTargetManager::`vector deleting destructor'(
        CAppTransitionTargetManager *this,
        char a2)
{
  CAppTransitionTargetManager::~CAppTransitionTargetManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
