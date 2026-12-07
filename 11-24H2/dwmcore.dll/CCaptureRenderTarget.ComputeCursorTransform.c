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
  __int64 v13; // r8
  __int64 v14; // r9
  __int32 v15; // eax
  __m128 v16; // xmm1
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  CTransform3D *v19; // rcx
  __m128 *Matrix; // rax
  unsigned int v22; // [rsp+28h] [rbp-E0h]
  __m128 v23; // [rsp+38h] [rbp-D0h] BYREF
  __m128 v24; // [rsp+48h] [rbp-C0h]
  __m128 v25; // [rsp+58h] [rbp-B0h]
  __m128 v26; // [rsp+68h] [rbp-A0h]
  int v27; // [rsp+78h] [rbp-90h]
  _OWORD v28[4]; // [rsp+88h] [rbp-80h] BYREF
  int v29; // [rsp+C8h] [rbp-40h]
  __m128 v30[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v31; // [rsp+118h] [rbp+10h]

  v27 = 0;
  v29 = 0;
  v9 = CVisual::EnsureWorldTransform(a3, a4, (struct CMILMatrix *)&v23, 0LL, 0LL);
  v12 = v9;
  if ( v9 < 0 )
  {
    v22 = 1421;
    goto LABEL_10;
  }
  v30[0] = v23;
  v30[1] = v24;
  v30[2] = v25;
  v30[3] = v26;
  v31 = v27;
  if ( !CMILMatrix::Invert((CMILMatrix *)v30, v10, v11) )
  {
    v12 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x58Fu, 0LL);
    return v12 >= 0;
  }
  v9 = CVisual::EnsureWorldTransform(a2, a4, (struct CMILMatrix *)v28, 0LL, 0LL);
  v12 = v9;
  if ( v9 < 0 )
  {
    v22 = 1426;
LABEL_10:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v22, 0LL);
    return v12 >= 0;
  }
  v23 = (__m128)v28[0];
  v27 = v29;
  v24 = (__m128)v28[1];
  v25 = (__m128)v28[2];
  v26 = (__m128)v28[3];
  CMILMatrix::Multiply(&v23, v30);
  v15 = v27;
  v16 = v24;
  *a6 = v23;
  v17 = v25;
  a6[1] = v16;
  v18 = v26;
  a6[2] = v17;
  a6[3] = v18;
  a6[4].m128_i32[0] = v15;
  if ( a5 )
  {
    v19 = (CTransform3D *)*((_QWORD *)this + 25);
    if ( v19 )
    {
      Matrix = (__m128 *)CTransform3D::GetMatrix(v19, 0LL, v13, v14);
      CMILMatrix::Multiply(a6, Matrix);
    }
  }
  return v12 >= 0;
}
