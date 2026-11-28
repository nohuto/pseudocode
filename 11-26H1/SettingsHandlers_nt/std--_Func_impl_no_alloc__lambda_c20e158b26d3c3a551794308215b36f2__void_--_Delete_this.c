/*
 * XREFs of std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void_::_Delete_this @ 0x180128E20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _lambda_c20e158b26d3c3a551794308215b36f2_::__lambda_c20e158b26d3c3a551794308215b36f2_ @ 0x180119EEC (_lambda_c20e158b26d3c3a551794308215b36f2_--__lambda_c20e158b26d3c3a551794308215b36f2_.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void_::_Delete_this(
        void *Block,
        char a2)
{
  lambda_c20e158b26d3c3a551794308215b36f2_::__lambda_c20e158b26d3c3a551794308215b36f2_((__int64)Block + 8);
  if ( a2 )
    operator delete(Block);
}
