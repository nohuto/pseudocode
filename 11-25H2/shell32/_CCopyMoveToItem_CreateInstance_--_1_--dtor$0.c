/*
 * XREFs of _CCopyMoveToItem_CreateInstance_::_1_::dtor$0 @ 0x18060AAB2
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CCopyMoveToItem_CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 80), (const struct std::nothrow_t *)&std::nothrow);
}
