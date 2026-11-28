/*
 * XREFs of _re2::CoalesceWalker::PostVisit_::_1_::dtor$2 @ 0x180364530
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall re2::CoalesceWalker::PostVisit_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 88), (const struct std::nothrow_t *)0x28);
}
