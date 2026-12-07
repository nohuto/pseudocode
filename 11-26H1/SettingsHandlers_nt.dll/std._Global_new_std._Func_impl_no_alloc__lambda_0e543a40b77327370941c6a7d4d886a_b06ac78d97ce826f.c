/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_0e543a40b77327370941c6a7d4d886a1__void___lambda_0e543a40b77327370941c6a7d4d886a1___
 * Callers:
 *     std::function_void___cdecl(void)_::operator___lambda_0e543a40b77327370941c6a7d4d886a1__0_
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2____::_2_::_Guard_type::__Guard_type
 */

_QWORD *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_0e543a40b77327370941c6a7d4d886a1__void___lambda_0e543a40b77327370941c6a7d4d886a1___(
        __int64 a1)
{
  _QWORD *v2; // rdi
  __int128 v3; // xmm0
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(48LL);
  *v2 = &off_1802A6DC8;
  v2[1] = *(_QWORD *)a1;
  v2[2] = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *((_BYTE *)v2 + 24) = 0;
  *(_BYTE *)(a1 + 16) = 1;
  v3 = *(_OWORD *)(a1 + 24);
  v5 = 0LL;
  *((_OWORD *)v2 + 2) = v3;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2____::_2_::_Guard_type::__Guard_type(&v5);
  return v2;
}
