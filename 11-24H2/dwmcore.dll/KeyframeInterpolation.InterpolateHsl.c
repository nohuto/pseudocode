/*
 * XREFs of ?InterpolateHsl@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 * Callers:
 *     ?Compute@CubicBezierInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?Compute@LinearInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?Compute@StepInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?Compute@XamlInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?Interpolate@KeyframeInterpolation@@QEAAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     InterpolateInLinearGamma__lambda_3407e8815db8ff72220510f30343e01a___
 * Callees:
 *     ??4?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?Color_HSLAfromRGBA@ColorSpaceHelpers@@YAXMMMMPEAM000@Z
 *     ?Color_RGBAfromHSLA@ColorSpaceHelpers@@YAXMMMMPEAM000@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     fmodf_0
 *     memset_0
 */

__int64 __fastcall KeyframeInterpolation::InterpolateHsl(double a1, __int64 a2, float *a3, float *a4, __int64 a5)
{
  float v7; // xmm7_4
  ColorSpaceHelpers *v8; // rcx
  ColorSpaceHelpers *v9; // rcx
  ColorSpaceHelpers *v10; // rcx
  float v11; // xmm6_4
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  float v16; // xmm0_4
  float v17; // [rsp+48h] [rbp-51h] BYREF
  float v18; // [rsp+4Ch] [rbp-4Dh] BYREF
  float v19; // [rsp+50h] [rbp-49h] BYREF
  float v20; // [rsp+54h] [rbp-45h] BYREF
  float v21; // [rsp+58h] [rbp-41h] BYREF
  float v22; // [rsp+5Ch] [rbp-3Dh] BYREF
  float v23; // [rsp+60h] [rbp-39h] BYREF
  float v24; // [rsp+64h] [rbp-35h] BYREF
  __int128 v25; // [rsp+68h] [rbp-31h] BYREF
  _OWORD v26[4]; // [rsp+78h] [rbp-21h] BYREF
  CPolygonBuilder *v27; // [rsp+B8h] [rbp+1Fh] BYREF
  int v28; // [rsp+C0h] [rbp+27h]

  v7 = a1;
  memset_0(v26, 0, sizeof(v26));
  v27 = 0LL;
  ColorSpaceHelpers::Color_HSLAfromRGBA(v8, a3[1], a3[2], a3[3], &v17, &v18, &v19, &v20);
  ColorSpaceHelpers::Color_HSLAfromRGBA(v9, a4[1], a4[2], a4[3], &v21, &v22, &v23, &v24);
  v11 = 1.0 - v7;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v17 - v21) & _xmm) >= 3.1415927 )
  {
    if ( v17 > v21 )
    {
      v16 = (float)((float)(v21 + 6.2831855) * v7) + (float)(v11 * v17);
    }
    else
    {
      v16 = (float)((float)(v17 + 6.2831855) * v11) + (float)(v21 * v7);
    }
    fmodf_0(v16, 6.2831855);
  }
  v25 = 0LL;
  ColorSpaceHelpers::Color_RGBAfromHSLA(
    v10,
    (float)(v11 * v18) + (float)(v22 * v7),
    (float)(v11 * v19) + (float)(v23 * v7),
    (float)(v11 * v20) + (float)(v24 * v7),
    (float *)&v25,
    (float *)&v25 + 1,
    (float *)&v25 + 2,
    (float *)&v25 + 3);
  v12 = v25;
  v13 = v26[2];
  *(_OWORD *)a5 = v25;
  v28 = 70;
  v26[0] = v12;
  *(_OWORD *)(a5 + 16) = v26[1];
  v14 = v26[3];
  *(_OWORD *)(a5 + 32) = v13;
  *(_OWORD *)(a5 + 48) = v14;
  Microsoft::WRL::ComPtr<CPathData>::operator=((CPolygonBuilder **)(a5 + 64), &v27);
  *(_DWORD *)(a5 + 72) = 70;
  return Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v27);
}
