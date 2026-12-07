/*
 * XREFs of _lambda_b4c7c42d5a44e9519e428ef7818bfbff_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_b4c7c42d5a44e9519e428ef7818bfbff__long_CVisual___CVisualTree___::_Do_call
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?Add@?$CMergedRectBase@$03@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ComputeCursorTransform@CCaptureRenderTarget@@IEBA_NPEBVCVisual@@0PEBVCVisualTree@@_NPEAVCMILMatrix@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_b4c7c42d5a44e9519e428ef7818bfbff_::operator()(__int64 a1, const struct CVisual *a2)
{
  CCaptureRenderTarget *v2; // rsi
  const struct D2D_RECT_F *v5; // r9
  const struct D2D_RECT_F *v6; // rdi
  float top; // xmm0_4
  int v8; // r8d
  unsigned int v9; // eax
  const struct CVisual **v10; // r8
  __int64 v11; // r8
  const char *v12; // r9
  __m128 v14[4]; // [rsp+30h] [rbp-88h] BYREF
  int v15; // [rsp+70h] [rbp-48h]
  __int128 v16; // [rsp+80h] [rbp-38h] BYREF

  v2 = *(CCaptureRenderTarget **)a1;
  if ( (*(unsigned __int8 (__fastcall **)(CCaptureRenderTarget *))(*(_QWORD *)v2 + 328LL))(v2) )
  {
    v5 = **(const struct D2D_RECT_F ***)(a1 + 8);
    v6 = v5 + 5;
    if ( a2 != *(const struct CVisual **)&v5[4].right )
    {
      v6 = (const struct D2D_RECT_F *)((char *)a2 + 152);
    }
    top = v6[1].top;
    v8 = (top <= v6[1].left) + 1;
    if ( v6->right > v6->left )
    {
      v8 = top <= v6[1].left;
    }
    v9 = v8 + 1;
    if ( v6->bottom > v6->top )
    {
      v9 = v8;
    }
    if ( v9 <= 1 )
    {
      v10 = *(const struct CVisual ***)(a1 + 16);
      v15 = 0;
      if ( CCaptureRenderTarget::ComputeCursorTransform(v2, a2, *v10, (const struct CVisualTree *)v5, 0, v14) )
      {
        v16 = 0LL;
        CMILMatrix::Transform2DBoundsHelper<0>((__int64)v14, v6, (float *)&v16);
        CMergedRectBase<4>::Add(**(unsigned int ***)(a1 + 24), (float *)&v16, v11, v12);
      }
    }
  }
  return 0LL;
}
