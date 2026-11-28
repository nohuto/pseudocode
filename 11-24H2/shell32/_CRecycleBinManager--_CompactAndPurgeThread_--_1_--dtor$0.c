/*
 * XREFs of _CRecycleBinManager::_CompactAndPurgeThread_::_1_::dtor$0 @ 0x1805F06F5
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CRecycleBinManager::_CompactAndPurgeThread_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 48), (const struct std::nothrow_t *)0x80);
}
