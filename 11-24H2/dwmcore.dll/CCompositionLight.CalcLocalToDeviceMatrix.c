/*
 * XREFs of ?CalcLocalToDeviceMatrix@CCompositionLight@@IEBAJPEBVCDrawingContext@@PEBVCMILMatrix@@PEAVCVisual@@PEAV3@3@Z
 * Callers:
 *     ?GetLightInfo@CCompositionDistantLight@@UEBAJPEBVCDrawingContext@@PEBVCMILMatrix@@PEAULightInfo@@@Z
 *     ?GetLightInfo@CCompositionPointLight@@UEBAJPEBVCDrawingContext@@PEBVCMILMatrix@@PEAULightInfo@@@Z
 *     ?GetLightInfo@CCompositionSpotLight@@UEBAJPEBVCDrawingContext@@PEBVCMILMatrix@@PEAULightInfo@@@Z
 * Callees:
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 */

__int64 __fastcall CCompositionLight::CalcLocalToDeviceMatrix(
        CCompositionLight *this,
        const struct CDrawingContext *a2,
        __m128 *a3,
        struct CVisual *a4,
        struct CMILMatrix *a5,
        struct CMILMatrix *a6)
{
  const struct CVisualTree *v6; // rdx
  signed __int32 v8; // eax
  unsigned __int32 v9; // ebx
  struct Windows::Foundation::Numerics::float4x4 *v11; // r8
  __int64 v12; // rdx
  int v13; // r8d
  __m128 v14; // [rsp+30h] [rbp-59h] BYREF
  __int128 v15; // [rsp+40h] [rbp-49h]
  __int128 v16; // [rsp+50h] [rbp-39h]
  __int128 v17; // [rsp+60h] [rbp-29h]
  unsigned int v18; // [rsp+70h] [rbp-19h]
  _OWORD v19[4]; // [rsp+80h] [rbp-9h] BYREF
  unsigned int v20; // [rsp+C0h] [rbp+37h]

  v6 = (const struct CVisualTree *)*((_QWORD *)a2 + 993);
  v20 = 0;
  v8 = CVisual::EnsureWorldTransform(a4, v6, (struct CMILMatrix *)v19, 0LL, 0LL);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v14 = (__m128)v19[0];
    v18 = v20;
    v15 = v19[1];
    v16 = v19[2];
    v17 = v19[3];
    CMILMatrix::Multiply(&v14, a3);
    v11 = (struct Windows::Foundation::Numerics::float4x4 *)v18;
    *(__m128 *)a5 = v14;
    *((_OWORD *)a5 + 1) = v15;
    *((_OWORD *)a5 + 2) = v16;
    *((_OWORD *)a5 + 3) = v17;
    *((_DWORD *)a5 + 16) = (_DWORD)v11;
    CMILMatrix::Invert(a5, v12, v11);
    *(__m128 *)a6 = v14;
    *((_OWORD *)a6 + 1) = v15;
    *((_OWORD *)a6 + 2) = v16;
    *((_OWORD *)a6 + 3) = v17;
    *((_DWORD *)a6 + 16) = v13;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xC4u, 0LL);
  }
  return v9;
}
