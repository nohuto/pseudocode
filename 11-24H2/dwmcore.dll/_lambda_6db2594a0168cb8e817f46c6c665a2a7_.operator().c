/*
 * XREFs of _lambda_6db2594a0168cb8e817f46c6c665a2a7_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_6db2594a0168cb8e817f46c6c665a2a7__long_CVisual___CVisualTree___::_Do_call
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?Add@?$CMergedRectBase@$03@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AddDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ComputeCursorTransform@CCaptureRenderTarget@@IEBA_NPEBVCVisual@@0PEBVCVisualTree@@_NPEAVCMILMatrix@@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall lambda_6db2594a0168cb8e817f46c6c665a2a7_::operator()(_QWORD *a1, const struct D2D_RECT_F *a2)
{
  __int64 v2; // rbx
  __int64 *v5; // r14
  float top; // xmm0_4
  int v7; // ecx
  unsigned int v8; // eax
  const struct CVisual **v9; // r8
  const struct CVisualTree *v10; // r9
  __int64 v11; // r8
  const char *v12; // r9
  __m128 v14[4]; // [rsp+30h] [rbp-88h] BYREF
  int v15; // [rsp+70h] [rbp-48h]
  __int128 v16; // [rsp+80h] [rbp-38h] BYREF

  v2 = *a1;
  if ( !*(_BYTE *)(*a1 + 2592LL) && !CVisualTree::_IsInTree(*(_QWORD *)(v2 + 112), (__int64)a2, 0) )
  {
    v5 = (__int64 *)a1[1];
    if ( CVisualTree::_IsInTree(*v5, (__int64)a2, 0) )
    {
      top = a2[12].top;
      v7 = (top <= a2[12].left) + 1;
      if ( a2[11].right > a2[11].left )
      {
        v7 = top <= a2[12].left;
      }
      v8 = v7 + 1;
      if ( a2[11].bottom > a2[11].top )
      {
        v8 = v7;
      }
      if ( v8 <= 1 )
      {
        v9 = (const struct CVisual **)a1[2];
        v10 = (const struct CVisualTree *)*v5;
        v15 = 0;
        if ( CCaptureRenderTarget::ComputeCursorTransform(
               (CCaptureRenderTarget *)v2,
               (const struct CVisual *)a2,
               *v9,
               v10,
               0,
               v14) )
        {
          v16 = 0LL;
          CMILMatrix::Transform2DBoundsHelper<0>((__int64)v14, a2 + 11, (float *)&v16);
          CTargetDirtyBase<8>::AddDirtyRect(v2 + 320, (float *)&v16);
          CMergedRectBase<4>::Add((unsigned int *)(v2 + 2728), (float *)&v16, v11, v12);
        }
        else
        {
          CTargetDirtyBase<8>::SetFullDirty(v2 + 320);
        }
      }
    }
  }
  return 0LL;
}
