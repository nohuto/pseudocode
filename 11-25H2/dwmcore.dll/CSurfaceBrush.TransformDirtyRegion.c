/*
 * XREFs of ?TransformDirtyRegion@CSurfaceBrush@@QEBA_NPEBVCMILMatrix@@AEBUD2D_SIZE_F@@AEBVCRectanglesShape@@PEAV4@@Z
 * Callers:
 *     ?GetDirtyRegion@CSurfaceBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 *     ?GetDirtyRegionFromSurface@CSurfaceRenderStrategy@CSurfaceBrush@@KA_NPEBV2@PEBVCMILMatrix@@AEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?AddRect@CRectanglesShape@@QEAAXAEBUD2D_RECT_F@@@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     __security_check_cookie
 */

bool __fastcall CSurfaceBrush::TransformDirtyRegion(
        CSurfaceBrush *this,
        __m128 *a2,
        const struct D2D_SIZE_F *a3,
        const struct CRectanglesShape *a4,
        struct CRectanglesShape *a5)
{
  int v8; // eax
  float width; // xmm7_4
  float height; // xmm8_4
  const struct D2D_RECT_F *v11; // rbx
  const struct D2D_RECT_F *v12; // rdi
  float left; // xmm0_4
  float top; // xmm1_4
  float right; // xmm3_4
  float bottom; // xmm2_4
  __m128 v18; // [rsp+28h] [rbp-91h] BYREF
  __int64 v19; // [rsp+38h] [rbp-81h]
  int v20; // [rsp+40h] [rbp-79h]
  int v21; // [rsp+44h] [rbp-75h]
  __int128 v22; // [rsp+48h] [rbp-71h]
  __int64 v23; // [rsp+58h] [rbp-61h]
  int v24; // [rsp+60h] [rbp-59h]
  int v25; // [rsp+64h] [rbp-55h]
  int v26; // [rsp+68h] [rbp-51h]
  __int128 v27; // [rsp+78h] [rbp-41h] BYREF
  __int128 v28; // [rsp+88h] [rbp-31h]
  __int64 v29; // [rsp+98h] [rbp-21h]
  struct D2D_RECT_F v30; // [rsp+A0h] [rbp-19h] BYREF

  v29 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v8 = CSurfaceBrush::ComputeLayout(this, a3, (struct CContent::LayoutData *)&v27, 0LL);
  if ( v8 >= 0 )
  {
    v26 = 10248;
    v20 = 0;
    v21 = 0;
    v24 = 0;
    v19 = *((_QWORD *)&v27 + 1);
    v18 = (__m128)(unsigned __int64)v27;
    v22 = _xmm;
    v23 = v28;
    v25 = 1065353216;
    if ( a2 )
    {
      CMILMatrix::Multiply(a2, &v18, (struct CMILMatrix *)&v18);
    }
    width = a3->width;
    height = a3->height;
    v11 = (const struct D2D_RECT_F *)*((_QWORD *)a4 + 2);
    v12 = (const struct D2D_RECT_F *)*((_QWORD *)a4 + 3);
    v30 = 0LL;
    while ( v11 != v12 )
    {
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)&v18, v11, &v30.left);
      left = v30.left;
      if ( v30.left < 0.0 )
      {
        v30.left = 0.0;
        left = 0.0;
      }
      top = v30.top;
      if ( v30.top < 0.0 )
      {
        v30.top = 0.0;
        top = 0.0;
      }
      right = v30.right;
      if ( v30.right > width )
      {
        v30.right = width;
        right = width;
      }
      bottom = v30.bottom;
      if ( v30.bottom > height )
      {
        v30.bottom = height;
        bottom = height;
      }
      if ( right <= left || bottom <= top )
      {
        v30.bottom = 0.0;
        v30.right = 0.0;
        v30.top = 0.0;
        v30.left = 0.0;
      }
      else
      {
        CRectanglesShape::AddRect(a5, (const __m128i *)&v30);
      }
      ++v11;
    }
    return 1;
  }
  return v8 == -2003304441;
}
