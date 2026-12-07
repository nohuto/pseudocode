/*
 * XREFs of std::_Func_impl_no_alloc__lambda_6db2594a0168cb8e817f46c6c665a2a7__long_CVisual___CVisualTree___::_Move
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_6db2594a0168cb8e817f46c6c665a2a7__long_CVisual___CVisualTree___::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_18032CE18;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  return result;
}
