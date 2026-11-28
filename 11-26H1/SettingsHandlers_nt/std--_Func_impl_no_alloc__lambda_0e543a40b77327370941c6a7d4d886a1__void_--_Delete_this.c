/*
 * XREFs of std::_Func_impl_no_alloc__lambda_0e543a40b77327370941c6a7d4d886a1__void_::_Delete_this @ 0x180128DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_0e543a40b77327370941c6a7d4d886a1__void_::_Delete_this(
        HSTRING *Block,
        char a2)
{
  WindowsDeleteString(Block[2]);
  Block[2] = 0LL;
  if ( a2 )
    operator delete(Block);
}
