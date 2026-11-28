/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180217090
 * Callers:
 *     _re2::CharClassBuilder::RemoveAbove_::_1_::dtor$2 @ 0x18037C420 (_re2--CharClassBuilder--RemoveAbove_--_1_--dtor$2.c)
 *     _re2::CharClassBuilder::Negate_::_1_::dtor$3 @ 0x18037C560 (_re2--CharClassBuilder--Negate_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x28);
}
