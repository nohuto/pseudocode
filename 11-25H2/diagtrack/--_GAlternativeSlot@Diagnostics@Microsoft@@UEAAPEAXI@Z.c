/*
 * XREFs of ??_GAlternativeSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802AF290
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AlternativeSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802AEF8C (--1AlternativeSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Concurrency::details::_RefCounter **__fastcall Microsoft::Diagnostics::AlternativeSlot::`scalar deleting destructor'(
        Concurrency::details::_RefCounter **this,
        char a2)
{
  Microsoft::Diagnostics::AlternativeSlot::~AlternativeSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x4A8);
  return this;
}
