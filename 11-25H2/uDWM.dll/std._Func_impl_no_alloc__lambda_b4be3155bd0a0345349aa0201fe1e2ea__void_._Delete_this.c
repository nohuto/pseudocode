/*
 * XREFs of std::_Func_impl_no_alloc__lambda_b4be3155bd0a0345349aa0201fe1e2ea__void_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     _lambda_b4be3155bd0a0345349aa0201fe1e2ea_::__lambda_b4be3155bd0a0345349aa0201fe1e2ea_
 */

void __fastcall std::_Func_impl_no_alloc__lambda_b4be3155bd0a0345349aa0201fe1e2ea__void_::_Delete_this(
        CBaseObject **a1,
        char a2)
{
  const struct std::nothrow_t *v4; // rdx

  lambda_b4be3155bd0a0345349aa0201fe1e2ea_::__lambda_b4be3155bd0a0345349aa0201fe1e2ea_(a1 + 1);
  if ( a2 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(a1, v4);
  }
}
