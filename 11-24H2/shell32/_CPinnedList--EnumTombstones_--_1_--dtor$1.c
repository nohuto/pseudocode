/*
 * XREFs of _CPinnedList::EnumTombstones_::_1_::dtor$1 @ 0x1805EBB67
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CPinnedList::EnumTombstones_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 64), (const struct std::nothrow_t *)0x38);
}
