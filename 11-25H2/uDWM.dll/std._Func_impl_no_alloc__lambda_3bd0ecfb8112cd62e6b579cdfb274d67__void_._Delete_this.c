/*
 * XREFs of std::_Func_impl_no_alloc__lambda_3bd0ecfb8112cd62e6b579cdfb274d67__void_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     _lambda_3bd0ecfb8112cd62e6b579cdfb274d67_::__lambda_3bd0ecfb8112cd62e6b579cdfb274d67_
 */

void __fastcall std::_Func_impl_no_alloc__lambda_3bd0ecfb8112cd62e6b579cdfb274d67__void_::_Delete_this(
        CBaseObject **a1,
        char a2)
{
  const struct std::nothrow_t *v4; // rdx

  lambda_3bd0ecfb8112cd62e6b579cdfb274d67_::__lambda_3bd0ecfb8112cd62e6b579cdfb274d67_(a1 + 1);
  if ( a2 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(a1, v4);
  }
}
