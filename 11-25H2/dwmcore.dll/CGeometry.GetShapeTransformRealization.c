/*
 * XREFs of ?GetShapeTransformRealization@CGeometry@@MEBAXPEBUD2D_SIZE_F@@PEAUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?GetShapeTransformRealization@CProxyGeometry@@MEBAXPEBUD2D_SIZE_F@@PEAUD2D_MATRIX_3X2_F@@@Z
 * Callees:
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGeometry::GetShapeTransformRealization(
        CGeometry *this,
        const struct D2D_SIZE_F *a2,
        struct D2D_MATRIX_3X2_F *a3)
{
  __int64 v4; // rdi
  void (__fastcall *v5)(CComponentTransform2D *, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *); // rax
  FLOAT v6; // xmm2_4
  FLOAT v7; // xmm1_4
  float v8; // xmm2_4
  __m128 v9; // xmm7
  __m128 v10; // xmm8
  float v11; // xmm0_4
  __int64 v12; // xmm1_8
  __int64 v13; // xmm1_8
  float v14; // xmm3_4
  __int64 v15; // xmm1_8
  __int64 v16; // [rsp+20h] [rbp-78h] BYREF
  D2D1_MATRIX_3X2_F matrix; // [rsp+28h] [rbp-70h] BYREF
  __int128 v18; // [rsp+40h] [rbp-58h] BYREF
  __int64 v19; // [rsp+50h] [rbp-48h]

  v16 = 0LL;
  if ( a2 )
  {
    v16 = (__int64)*a2;
  }
  v4 = *((_QWORD *)this + 10);
  v5 = *(void (__fastcall **)(CComponentTransform2D *, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *))(*(_QWORD *)v4 + 208LL);
  if ( v5 == CComponentTransform2D::GetRealization )
  {
    v6 = COERCE_FLOAT(*(_DWORD *)(v4 + 160) ^ _xmm) * *(float *)&v16;
    v7 = COERCE_FLOAT(*(_DWORD *)(v4 + 164) ^ _xmm) * *((float *)&v16 + 1);
    *(_QWORD *)&a3->m11 = 1065353216LL;
    a3->m21 = 0.0;
    a3->m22 = 1.0;
    a3->dx = v6;
    a3->dy = v7;
    v8 = *(float *)(v4 + 184);
    v9 = (__m128)*(unsigned int *)(v4 + 168);
    v10 = (__m128)*(unsigned int *)(v4 + 172);
    if ( v8 != 1.0 || *(float *)(v4 + 188) != 1.0 )
    {
      v14 = *(float *)(v4 + 188);
      matrix.m11 = *(FLOAT *)(v4 + 184);
      matrix.m22 = v14;
      *(_QWORD *)&matrix.m[0][1] = 0LL;
      matrix.dx = v9.m128_f32[0] - (float)(v9.m128_f32[0] * v8);
      matrix.dy = v10.m128_f32[0] - (float)(v10.m128_f32[0] * v14);
      D2D1::Matrix3x2F::SetProduct(
        (D2D1::Matrix3x2F *)&v18,
        (const struct D2D1::Matrix3x2F *)a3,
        (const struct D2D1::Matrix3x2F *)&matrix);
      v15 = v19;
      *(_OWORD *)&a3->m11 = v18;
      *(_QWORD *)&a3->m[2][0] = v15;
    }
    v11 = *(float *)(v4 + 192);
    if ( v11 != 0.0 )
    {
      D2D1MakeRotateMatrix(v11 * 57.295776, (D2D1_POINT_2F)*(_OWORD *)&_mm_unpacklo_ps(v9, v10), &matrix);
      D2D1::Matrix3x2F::SetProduct(
        (D2D1::Matrix3x2F *)&v18,
        (const struct D2D1::Matrix3x2F *)a3,
        (const struct D2D1::Matrix3x2F *)&matrix);
      v12 = v19;
      *(_OWORD *)&a3->m11 = v18;
      *(_QWORD *)&a3->m[2][0] = v12;
    }
    a3->dx = *(float *)(v4 + 176) + a3->dx;
    a3->dy = *(float *)(v4 + 180) + a3->dy;
    D2D1::Matrix3x2F::SetProduct(
      (D2D1::Matrix3x2F *)&v18,
      (const struct D2D1::Matrix3x2F *)a3,
      (const struct D2D1::Matrix3x2F *)(v4 + 196));
    v13 = v19;
    *(_OWORD *)&a3->m11 = v18;
    *(_QWORD *)&a3->m[2][0] = v13;
  }
  else
  {
    ((void (__fastcall *)(__int64, __int64 *))v5)(v4, &v16);
  }
}
