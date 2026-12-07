/*
 * XREFs of _lambda_9b54b8da5b6161260040d9a1d48b9ff5_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9b54b8da5b6161260040d9a1d48b9ff5__long_CVisual___CVisualTree___::_Do_call
 * Callees:
 *     ??$Transform3DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?Add@?$CMergedRectBase@$03@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?ComputeCursorTransform@CCaptureRenderTarget@@IEBA_NPEBVCVisual@@0PEBVCVisualTree@@_NPEAVCMILMatrix@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_9b54b8da5b6161260040d9a1d48b9ff5_::operator()(__int64 *a1, float *a2, struct CVisualTree *a3)
{
  __int64 v3; // r14
  const struct CVisualTree **v6; // r15
  _BYTE *v7; // r12
  __m128 *v8; // r13
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // rdx
  CDrawingContext **v14; // rcx
  CDrawingContext *v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  __m128 v19[4]; // [rsp+50h] [rbp-59h] BYREF
  int v20; // [rsp+90h] [rbp-19h]
  __int128 v21; // [rsp+A0h] [rbp-9h] BYREF
  int v22; // [rsp+B0h] [rbp+7h]
  int v23; // [rsp+B4h] [rbp+Bh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v3 = *a1;
  if ( !CVisualTree::_IsInTree(*(_QWORD *)(*a1 + 112), (__int64)a2, 0) )
  {
    v6 = (const struct CVisualTree **)a1[1];
    if ( CVisualTree::_IsInTree((__int64)*v6, (__int64)a2, 0) )
    {
      v7 = (_BYTE *)a1[2];
      if ( !*v7 )
      {
        v8 = (__m128 *)a1[4];
        if ( CCaptureRenderTarget::ComputeCursorTransform(
               (CCaptureRenderTarget *)v3,
               (const struct CVisual *)a2,
               *(const struct CVisual **)a1[3],
               *v6,
               1,
               v8) )
        {
          v9 = *(_QWORD *)a1[5];
          v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1[6] + 144LL))(*(_QWORD *)a1[6]);
          v11 = CDrawingContext::BeginFrame(
                  v9,
                  (__int64 *)(-(__int64)(v10 != 0) & (v10 + 16)),
                  (__int64)v8,
                  (_OWORD *)(v3 + 140),
                  4,
                  0LL);
          if ( v11 < 0 )
          {
            v12 = 465LL;
LABEL_7:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v12,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\capturerendertarget.cpp",
              (const char *)(unsigned int)v11);
            return (unsigned int)v11;
          }
          v14 = (CDrawingContext **)a1[5];
          DWORD1(v21) = 0;
          *v7 = 1;
          LODWORD(v21) = 6;
          v15 = *v14;
          DWORD2(v21) = 1;
          v11 = CDrawingContext::PushRenderOptionsInternal(v15, 0LL, (const struct MilRenderOptions *)&v21, 1);
          if ( v11 < 0 )
          {
            v12 = 475LL;
            goto LABEL_7;
          }
          *(_BYTE *)a1[7] = 1;
        }
      }
      v11 = CDrawingContext::DrawVisualTree(*(CDrawingContext **)a1[5], a3, a2 + 44, 0LL, 0, 0, (struct CVisual *)a2);
      if ( v11 < 0 )
      {
        v12 = 487LL;
        goto LABEL_7;
      }
      v20 = 0;
      if ( CCaptureRenderTarget::ComputeCursorTransform(
             (CCaptureRenderTarget *)v3,
             (const struct CVisual *)a2,
             *(const struct CVisual **)a1[3],
             *v6,
             0,
             v19) )
      {
        v22 = 0;
        v23 = 0;
        v21 = 0LL;
        CMILMatrix::Transform3DBoundsHelper<0>((__int64)v19, a2 + 44, (float *)&v21);
        CMergedRectBase<4>::Add((unsigned int *)(v3 + 2728), (float *)&v21, v16, v17);
      }
    }
  }
  return 0LL;
}
