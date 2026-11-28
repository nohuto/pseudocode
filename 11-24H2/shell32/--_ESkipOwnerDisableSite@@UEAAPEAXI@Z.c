/*
 * XREFs of ??_ESkipOwnerDisableSite@@UEAAPEAXI@Z @ 0x18045071C
 * Callers:
 *     ??_E?$heap_implements@VSkipOwnerDisableSite@@@impl@winrt@@W7EAAPEAXI@Z @ 0x1804506D0 (--_E-$heap_implements@VSkipOwnerDisableSite@@@impl@winrt@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SkipOwnerDisableSite@@UEAA@XZ @ 0x18044FECC (--1SkipOwnerDisableSite@@UEAA@XZ.c)
 */

SkipOwnerDisableSite *__fastcall SkipOwnerDisableSite::`vector deleting destructor'(
        SkipOwnerDisableSite *this,
        char a2)
{
  SkipOwnerDisableSite::~SkipOwnerDisableSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
