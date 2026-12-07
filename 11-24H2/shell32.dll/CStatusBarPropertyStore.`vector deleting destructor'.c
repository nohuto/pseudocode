/*
 * XREFs of ??_ECStatusBarPropertyStore@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ
 * Callees:
 *     ??1CStatusBarPropertyStore@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CStatusBarPropertyStore *__fastcall CStatusBarPropertyStore::`vector deleting destructor'(
        CStatusBarPropertyStore *this,
        char a2)
{
  CStatusBarPropertyStore::~CStatusBarPropertyStore(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
