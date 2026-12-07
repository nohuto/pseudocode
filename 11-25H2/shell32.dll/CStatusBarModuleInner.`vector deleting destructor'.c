/*
 * XREFs of ??_ECStatusBarModuleInner@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStatusBarModuleInner@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CStatusBarModuleInner *__fastcall CStatusBarModuleInner::`vector deleting destructor'(
        CStatusBarModuleInner *this,
        char a2)
{
  CStatusBarModuleInner::~CStatusBarModuleInner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x160);
  }
  return this;
}
