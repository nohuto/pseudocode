/*
 * XREFs of ?ComputeCursorTransform@CCaptureRenderTarget@@IEBA_NPEBVCVisual@@0PEBVCVisualTree@@_NPEAVCMILMatrix@@@Z
 * Callers:
 *     ?ComputeCursorRenderTransform@CCaptureRenderTarget@@MEBA_NPEBVCVisual@@PEAVCMILMatrix@@@Z
 *     _CCaptureRenderTarget::AddCursorInvalidRects_::_2_::_lambda_1_::operator()
 *     _CCaptureRenderTarget::ComputeCursorInvalidRects_::_2_::_lambda_1_::operator()
 *     _CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2_::operator()
 * Callees:
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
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
        struct CMILMatrix *a6)
{
  signed __int32 WorldTransform; // eax
  __int64 v10; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v11; // r8
  signed __int32 v12; // ebx
  signed __int32 v13; // eax
  int v14; // eax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  CTransform3D *v18; // rcx
  const struct CMILMatrix *Matrix; // rax
  void *v21[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v22; // [rsp+48h] [rbp-C0h]
  __int128 v23; // [rsp+58h] [rbp-B0h]
  __int128 v24; // [rsp+68h] [rbp-A0h]
  int v25; // [rsp+78h] [rbp-90h]
  _OWORD v26[4]; // [rsp+88h] [rbp-80h] BYREF
  int v27; // [rsp+C8h] [rbp-40h]
  _OWORD v28[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v29; // [rsp+118h] [rbp+10h]

  v25 = 0;
  v27 = 0;
  WorldTransform = CVisual::GetWorldTransform(a3, a4, (struct CMILMatrix *)v21, 0LL, 0LL);
  v12 = WorldTransform;
  if ( WorldTransform < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, WorldTransform, 0x6D2u, 0LL);
  }
  else
  {
    v28[0] = *(_OWORD *)v21;
    v28[1] = v22;
    v28[2] = v23;
    v28[3] = v24;
    v29 = v25;
    CMILMatrix::Invert((CMILMatrix *)v28, v10, v11);
    v13 = CVisual::GetWorldTransform(a2, a4, (struct CMILMatrix *)v26, 0LL, 0LL);
    v12 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x6D8u, 0LL);
    }
    else
    {
      *(_OWORD *)v21 = v26[0];
      v25 = v27;
      v22 = v26[1];
      v23 = v26[2];
      v24 = v26[3];
      CMILMatrix::Multiply((CMILMatrix *)v21, (const struct CMILMatrix *)v28);
      v14 = v25;
      v15 = v22;
      *(_OWORD *)a6 = *(_OWORD *)v21;
      v16 = v23;
      *((_OWORD *)a6 + 1) = v15;
      v17 = v24;
      *((_OWORD *)a6 + 2) = v16;
      *((_OWORD *)a6 + 3) = v17;
      *((_DWORD *)a6 + 16) = v14;
      if ( a5 )
      {
        v18 = (CTransform3D *)*((_QWORD *)this + 24);
        if ( v18 )
        {
          Matrix = CTransform3D::GetMatrix(v18, 0LL);
          CMILMatrix::Multiply(a6, Matrix);
        }
      }
    }
  }
  return v12 >= 0;
}
