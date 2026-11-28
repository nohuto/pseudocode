/*
 * XREFs of ?memfree@?$SimpleArray@I$0EA@@detail@bond@@AEAAXXZ @ 0x1800EFBC0
 * Callers:
 *     ??1?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ @ 0x1800EABE8 (--1-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ.c)
 *     ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z @ 0x1800EFAA8 (-grow@-$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall bond::detail::SimpleArray<unsigned int,64>::memfree(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 264);
  if ( v2 != (void *)(a1 + 8) )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 264) = 0LL;
  }
}
