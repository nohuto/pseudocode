/*
 * XREFs of std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void_::_Delete_this @ 0x180180250
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _lambda_be78f9064c4d72fb5d5e93aa094153d7_::__lambda_be78f9064c4d72fb5d5e93aa094153d7_ @ 0x180171A60 (_lambda_be78f9064c4d72fb5d5e93aa094153d7_--__lambda_be78f9064c4d72fb5d5e93aa094153d7_.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void_::_Delete_this(
        void *Block,
        char a2)
{
  lambda_be78f9064c4d72fb5d5e93aa094153d7_::__lambda_be78f9064c4d72fb5d5e93aa094153d7_((__int64)Block + 8);
  if ( a2 )
    operator delete(Block);
}
