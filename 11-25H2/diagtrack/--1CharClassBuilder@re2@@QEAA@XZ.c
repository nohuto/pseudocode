/*
 * XREFs of ??1CharClassBuilder@re2@@QEAA@XZ @ 0x1801B3730
 * Callers:
 *     __lambda_4a9db11e36471b238b27f1a1c705dc97_::operator()_::_1_::dtor$0 @ 0x180363B60 (__lambda_4a9db11e36471b238b27f1a1c705dc97_--operator()_--_1_--dtor$0.c)
 *     _re2::AddUGroup_::_1_::dtor$0 @ 0x180363B80 (_re2--AddUGroup_--_1_--dtor$0.c)
 *     _re2::FactorAlternationImpl::Round3_::_1_::dtor$0 @ 0x180364270 (_re2--FactorAlternationImpl--Round3_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x1801B32C0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 */

void __fastcall re2::CharClassBuilder::~CharClassBuilder(re2::CharClassBuilder *this)
{
  void **v1; // rdi
  _QWORD *v2; // rbx
  void *v3; // rcx

  v1 = (void **)((char *)this + 16);
  v2 = *(_QWORD **)(*((_QWORD *)this + 2) + 8LL);
  while ( !*((_BYTE *)v2 + 25) )
  {
    std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
      (__int64)v1,
      (__int64)v1,
      v2[2]);
    v3 = v2;
    v2 = (_QWORD *)*v2;
    operator delete(v3, (const struct std::nothrow_t *)0x28);
  }
  operator delete(*v1, (const struct std::nothrow_t *)0x28);
}
