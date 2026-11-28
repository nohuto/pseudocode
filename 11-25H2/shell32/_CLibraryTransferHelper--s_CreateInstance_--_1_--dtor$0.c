/*
 * XREFs of _CLibraryTransferHelper::s_CreateInstance_::_1_::dtor$0 @ 0x18060C1B8
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CLibraryTransferHelper::s_CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 88), (const struct std::nothrow_t *)&std::nothrow);
}
