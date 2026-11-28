/*
 * XREFs of ?_ConstrainHSB@CAutoColorization@@AEAAXXZ @ 0x180229AD4
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18001D448 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?GetBitOffsetForColorValueType@CColorizationColor@@CAIW4_ARGB_COLOR_VALUE_PART@@@Z @ 0x180231368 (-GetBitOffsetForColorValueType@CColorizationColor@@CAIW4_ARGB_COLOR_VALUE_PART@@@Z.c)
 *     ??0CColorizationColor@@QEAA@NAEBVCHSBColor@@@Z @ 0x18059748C (--0CColorizationColor@@QEAA@NAEBVCHSBColor@@@Z.c)
 *     ?GetHSBColor@CColorizationColor@@QEBA?BVCHSBColor@@XZ @ 0x180597630 (-GetHSBColor@CColorizationColor@@QEBA-BVCHSBColor@@XZ.c)
 */

void __fastcall CAutoColorization::_ConstrainHSB(CAutoColorization *this)
{
  int v1; // ebx
  double *HSBColor; // rax
  double v4; // xmm1_8
  double v5; // xmm7_8
  double *v6; // rax
  __int64 v7; // rax
  double v8; // xmm1_8
  double v9; // xmm6_8
  __int64 v10; // rax
  __int64 v11; // rax
  double v12; // xmm2_8
  double v13; // xmm1_8
  __int64 v14; // rax
  char BitOffsetForColorValueType; // al
  _QWORD v16[3]; // [rsp+28h] [rbp-29h] BYREF
  _BYTE v17[24]; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v18[24]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v19[56]; // [rsp+70h] [rbp+1Fh] BYREF
  int v20; // [rsp+B8h] [rbp+67h] BYREF

  v1 = *(_DWORD *)this;
  if ( *(_DWORD *)this != *((_DWORD *)this + 1) )
  {
    v20 = *(_DWORD *)this;
    HSBColor = (double *)CColorizationColor::GetHSBColor(&v20, v16);
    v4 = CAutoColorization::s_dHueLow;
    if ( *HSBColor > CAutoColorization::s_dHueLow )
      v4 = *(double *)CColorizationColor::GetHSBColor(&v20, v17);
    v5 = CAutoColorization::s_dHueHigh;
    if ( CAutoColorization::s_dHueHigh > v4 )
    {
      v6 = (double *)CColorizationColor::GetHSBColor(&v20, v18);
      v5 = CAutoColorization::s_dHueLow;
      if ( *v6 > CAutoColorization::s_dHueLow )
        v5 = *(double *)CColorizationColor::GetHSBColor(&v20, v19);
    }
    v7 = CColorizationColor::GetHSBColor(&v20, v19);
    v8 = CAutoColorization::s_dSaturationLow;
    if ( *(double *)(v7 + 8) > CAutoColorization::s_dSaturationLow )
      v8 = *(double *)(CColorizationColor::GetHSBColor(&v20, v18) + 8);
    v9 = CAutoColorization::s_dSaturationHigh;
    if ( CAutoColorization::s_dSaturationHigh > v8 )
    {
      v10 = CColorizationColor::GetHSBColor(&v20, v17);
      v9 = CAutoColorization::s_dSaturationLow;
      if ( *(double *)(v10 + 8) > CAutoColorization::s_dSaturationLow )
        v9 = *(double *)(CColorizationColor::GetHSBColor(&v20, v16) + 8);
    }
    v11 = CColorizationColor::GetHSBColor(&v20, v19);
    v12 = CAutoColorization::s_dBrightnessLow;
    if ( *(double *)(v11 + 16) > CAutoColorization::s_dBrightnessLow )
      v12 = *(double *)(CColorizationColor::GetHSBColor(&v20, v18) + 16);
    v13 = CAutoColorization::s_dBrightnessHigh;
    if ( CAutoColorization::s_dBrightnessHigh > v12 )
    {
      v14 = CColorizationColor::GetHSBColor(&v20, v17);
      v13 = CAutoColorization::s_dBrightnessLow;
      if ( *(double *)(v14 + 16) > CAutoColorization::s_dBrightnessLow )
        v13 = *(double *)(CColorizationColor::GetHSBColor(&v20, v16) + 16);
    }
    *(double *)v16 = v5;
    *(double *)&v16[1] = v9;
    *(double *)&v16[2] = v13;
    BitOffsetForColorValueType = CColorizationColor::GetBitOffsetForColorValueType(0LL);
    CColorizationColor::CColorizationColor(
      (CColorizationColor *)&v20,
      (double)(int)((v1 & (unsigned int)(255 << BitOffsetForColorValueType)) >> BitOffsetForColorValueType) / 255.0,
      (const struct CHSBColor *)v16);
    *(_DWORD *)this = v20;
  }
}
