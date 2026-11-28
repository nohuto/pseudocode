/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180217070
 * Callers:
 *     _re2::Regexp::Incref_::_1_::dtor$11 @ 0x18037C440 (_re2--Regexp--Incref_--_1_--dtor$11.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<re2::Regexp * const,int>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<re2::Regexp * const,int>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x30);
}
