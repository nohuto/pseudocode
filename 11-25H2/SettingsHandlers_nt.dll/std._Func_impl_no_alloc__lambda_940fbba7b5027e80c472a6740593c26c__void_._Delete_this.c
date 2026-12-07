/*
 * XREFs of std::_Func_impl_no_alloc__lambda_940fbba7b5027e80c472a6740593c26c__void_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::_Func_impl_no_alloc__lambda_940fbba7b5027e80c472a6740593c26c__void_::_Delete_this(
        HSTRING *Block,
        char a2)
{
  WindowsDeleteString(Block[2]);
  Block[2] = 0LL;
  if ( a2 )
  {
    operator delete(Block);
  }
}
