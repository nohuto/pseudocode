/*
 * XREFs of ??_ECInfoBarHostModuleInner@@UEAAPEAXI@Z @ 0x18024C2B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInfoBarHostModuleInner@@UEAA@XZ @ 0x1803641B0 (--1CInfoBarHostModuleInner@@UEAA@XZ.c)
 */

CInfoBarHostModuleInner *__fastcall CInfoBarHostModuleInner::`vector deleting destructor'(
        CInfoBarHostModuleInner *this,
        char a2)
{
  CInfoBarHostModuleInner::~CInfoBarHostModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x100);
  return this;
}
