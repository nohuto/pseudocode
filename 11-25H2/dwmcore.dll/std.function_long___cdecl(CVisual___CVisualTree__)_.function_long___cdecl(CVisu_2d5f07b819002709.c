/*
 * XREFs of std::function_long___cdecl(CVisual___CVisualTree__)_::function_long___cdecl(CVisual___CVisualTree__)___lambda_9b54b8da5b6161260040d9a1d48b9ff5__0_
 * Callers:
 *     ?RenderCursors@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_9b54b8da5b6161260040d9a1d48b9ff5__long_CVisual___CVisualTree_____lambda_9b54b8da5b6161260040d9a1d48b9ff5____::_2_::_Guard_type::__Guard_type
 */

__int64 __fastcall std::function_long___cdecl_CVisual___CVisualTree____::function_long___cdecl_CVisual___CVisualTree______lambda_9b54b8da5b6161260040d9a1d48b9ff5__0_(
        __int64 a1,
        _OWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)(a1 + 56) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
  v7 = 0LL;
  v5 = v4;
  *(_QWORD *)v4 = &off_180332E00;
  *(_OWORD *)(v4 + 8) = *a2;
  *(_OWORD *)(v4 + 24) = a2[1];
  *(_OWORD *)(v4 + 40) = a2[2];
  *(_OWORD *)(v4 + 56) = a2[3];
  std::_Global_new_std::_Func_impl_no_alloc__lambda_9b54b8da5b6161260040d9a1d48b9ff5__long_CVisual___CVisualTree_____lambda_9b54b8da5b6161260040d9a1d48b9ff5____::_2_::_Guard_type::__Guard_type(&v7);
  *(_QWORD *)(a1 + 56) = v5;
  return a1;
}
