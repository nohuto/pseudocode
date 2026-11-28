/*
 * XREFs of ??_GAlternativeSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802E0830
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AlternativeSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802E05B8 (--1AlternativeSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Concurrency::details::_RefCounter **__fastcall Microsoft::Diagnostics::AlternativeSlot::`scalar deleting destructor'(
        Concurrency::details::_RefCounter **this,
        char a2)
{
  Microsoft::Diagnostics::AlternativeSlot::~AlternativeSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x568);
  return this;
}
