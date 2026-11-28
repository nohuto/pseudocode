/*
 * XREFs of _CreateGetPropertiesWorkItem_::_1_::dtor$1 @ 0x180606F22
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CreateGetPropertiesWorkItem_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 160), (const struct std::nothrow_t *)&std::nothrow);
}
