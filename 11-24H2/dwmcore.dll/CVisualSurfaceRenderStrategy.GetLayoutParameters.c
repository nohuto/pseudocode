/*
 * XREFs of ?GetLayoutParameters@CVisualSurfaceRenderStrategy@@UEBAJPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@PEAU3@PEAUD2D_RECT_F@@PEAUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 */

__int64 __fastcall CVisualSurfaceRenderStrategy::GetLayoutParameters(
        CVisualSurfaceRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        const struct D2D_SIZE_F *a3,
        struct D2D_SIZE_F *a4,
        struct D2D_RECT_F *a5,
        struct D2D_MATRIX_3X2_F *a6)
{
  struct CResource *Surface; // rax
  __int64 v8; // rdx
  float v9; // xmm1_4
  __m128 v10; // xmm2

  Surface = CSurfaceBrush::GetSurface(a2, (__int64)a2, (__int64)a3);
  v8 = *((_BYTE *)Surface + 204) != 0 ? 8 : 0;
  v9 = *(float *)((char *)Surface + v8 + 184);
  v10 = (__m128)*(unsigned int *)((char *)Surface + v8 + 188);
  *a4 = (struct D2D_SIZE_F)_mm_unpacklo_ps((__m128)LODWORD(v9), v10).m128_u64[0];
  *(_QWORD *)&a5->left = 0LL;
  a5->right = v9 + 0.0;
  a5->bottom = v10.m128_f32[0] + 0.0;
  *(_QWORD *)&a6->m11 = 1065353216LL;
  a6->m21 = 0.0;
  *(_QWORD *)&a6->m[1][1] = 1065353216LL;
  a6->dy = 0.0;
  return 0LL;
}
