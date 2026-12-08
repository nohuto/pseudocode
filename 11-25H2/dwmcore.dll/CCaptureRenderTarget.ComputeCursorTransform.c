/*
 * XREFs of ?ComputeCursorTransform@CCaptureRenderTarget@@IEBA_NPEBVCVisual@@0PEBVCVisualTree@@_NPEAVCMILMatrix@@@Z
 * Callers:
 *     ?ComputeCursorRenderTransform@CCaptureRenderTarget@@MEBA_NPEBVCVisual@@PEAVCMILMatrix@@@Z
 *     _lambda_6db2594a0168cb8e817f46c6c665a2a7_::operator()
 *     _lambda_9b54b8da5b6161260040d9a1d48b9ff5_::operator()
 *     _lambda_b4c7c42d5a44e9519e428ef7818bfbff_::operator()
 * Callees:
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 */

bool __fastcall CCaptureRenderTarget::ComputeCursorTransform(
        CCaptureRenderTarget *this,
        const struct CVisual *a2,
        const struct CVisual *a3,
        const struct CVisualTree *a4,
        bool a5,
        __m128 *a6)
{
  signed __int32 v9; // eax
  __int64 v10; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v11; // r8
  int v12; // ebx
  __int32 v13; // eax
  __m128 v14; // xmm1
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  CTransform3D *v17; // rcx
  __m128 *Matrix; // rax
  unsigned int v20; // [rsp+28h] [rbp-E0h]
  __m128 v21; // [rsp+38h] [rbp-D0h] BYREF
  __m128 v22; // [rsp+48h] [rbp-C0h]
  __m128 v23; // [rsp+58h] [rbp-B0h]
  __m128 v24; // [rsp+68h] [rbp-A0h]
  int v25; // [rsp+78h] [rbp-90h]
  _OWORD v26[4]; // [rsp+88h] [rbp-80h] BYREF
  int v27; // [rsp+C8h] [rbp-40h]
  __m128 v28[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v29; // [rsp+118h] [rbp+10h]

  v25 = 0;
  v27 = 0;
  v9 = CVisual::EnsureWorldTransform(a3, a4, (struct CMILMatrix *)&v21, 0LL, 0LL);
  v12 = v9;
  if ( v9 < 0 )
  {
    v20 = 1421;
    goto LABEL_10;
  }
  v28[0] = v21;
  v28[1] = v22;
  v28[2] = v23;
  v28[3] = v24;
  v29 = v25;
  if ( !CMILMatrix::Invert((CMILMatrix *)v28, v10, v11) )
  {
    v12 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x58Fu, 0LL);
    return v12 >= 0;
  }
  v9 = CVisual::EnsureWorldTransform(a2, a4, (struct CMILMatrix *)v26, 0LL, 0LL);
  v12 = v9;
  if ( v9 < 0 )
  {
    v20 = 1426;
LABEL_10:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v20, 0LL);
    return v12 >= 0;
  }
  v21 = (__m128)v26[0];
  v25 = v27;
  v22 = (__m128)v26[1];
  v23 = (__m128)v26[2];
  v24 = (__m128)v26[3];
  CMILMatrix::Multiply(&v21, v28);
  v13 = v25;
  v14 = v22;
  *a6 = v21;
  v15 = v23;
  a6[1] = v14;
  v16 = v24;
  a6[2] = v15;
  a6[3] = v16;
  a6[4].m128_i32[0] = v13;
  if ( a5 )
  {
    v17 = (CTransform3D *)*((_QWORD *)this + 25);
    if ( v17 )
    {
      Matrix = (__m128 *)CTransform3D::GetMatrix(v17, 0LL);
      CMILMatrix::Multiply(a6, Matrix);
    }
  }
  return v12 >= 0;
}
