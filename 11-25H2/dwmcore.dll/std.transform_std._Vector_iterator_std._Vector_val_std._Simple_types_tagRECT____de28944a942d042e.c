/*
 * XREFs of std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT______std::back_insert_iterator_std::vector_tagRECT_std::allocator_tagRECT_______lambda_c3c427167b990826593ca3f677af520c___
 * Callers:
 *     ?AddTransientInkDirtyRegion@CDrawingContext@@QEAAXAEBVCRegion@@@Z
 * Callees:
 *     ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z
 *     __security_check_cookie
 *     _lambda_c3c427167b990826593ca3f677af520c_::operator()
 */

__int64 *std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT______std::back_insert_iterator_std::vector_tagRECT_std::allocator_tagRECT_______lambda_c3c427167b990826593ca3f677af520c___(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ...)
{
  __int64 i; // rbp
  int *v8; // rax
  int v10[4]; // [rsp+20h] [rbp-28h] BYREF
  va_list va; // [rsp+70h] [rbp+28h] BYREF

  va_start(va, a4);
  for ( i = a2; i != a3; i += 16LL )
  {
    v8 = lambda_c3c427167b990826593ca3f677af520c_::operator()((__int64 *)va, v10, i);
    std::vector<tagRECT>::push_back(a4, v8);
  }
  *a1 = a4;
  return a1;
}
