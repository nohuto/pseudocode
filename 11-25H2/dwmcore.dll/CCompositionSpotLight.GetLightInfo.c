/*
 * XREFs of ?GetLightInfo@CCompositionSpotLight@@UEBAJPEBVCDrawingContext@@PEBVCMILMatrix@@PEAULightInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcEyePointOrVector@CCompositionLight@@IEBA?AUfloat4@Numerics@Foundation@Windows@@PEAVCVisual@@@Z
 *     ?CalcLocalToDeviceMatrix@CCompositionLight@@IEBAJPEBVCDrawingContext@@PEBVCMILMatrix@@PEAVCVisual@@PEAV3@3@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TransformAttenuation@CCompositionLight@@IEBAXAEBUfloat3@Numerics@Foundation@Windows@@AEBUfloat2@345@PEAULightInfo@@@Z
 *     cosf_0
 */

__int64 __fastcall CCompositionSpotLight::GetLightInfo(
        CCompositionSpotLight *this,
        const struct CDrawingContext *a2,
        __m128 *a3,
        struct LightInfo *a4)
{
  __int64 v5; // rcx
  float *v6; // rax
  __int64 v9; // r9
  float *v10; // rax
  __int64 v11; // rdx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned __int32 v15; // esi
  CCompositionLight *v17; // rcx
  float v18; // xmm4_4
  float v19; // xmm6_4
  float v20; // xmm0_4
  float v21; // xmm1_4
  _BYTE v22[16]; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)a4 = 3;
  v5 = this - a4;
  v6 = (float *)((char *)a4 + 4);
  v9 = 4LL;
  do
  {
    *v6 = *(float *)((char *)v6 + v5 + 308) * *((float *)this + 99);
    ++v6;
    --v9;
  }
  while ( v9 );
  v10 = (float *)((char *)a4 + 20);
  v11 = 4LL;
  do
  {
    *v10 = *(float *)((char *)v10 + v5 + 308) * *((float *)this + 100);
    ++v10;
    --v11;
  }
  while ( v11 );
  v12 = CCompositionLight::CalcLocalToDeviceMatrix(
          (struct LightInfo *)((char *)a4 + 104),
          a2,
          a3,
          *((struct CVisual **)this + 38),
          (struct LightInfo *)((char *)a4 + 104),
          (struct LightInfo *)((char *)a4 + 172));
  v15 = v12;
  if ( v12 >= 0 )
  {
    *((_OWORD *)a4 + 5) = *(_OWORD *)CCompositionLight::CalcEyePointOrVector(
                                       v13,
                                       (__int64)v22,
                                       *((_QWORD *)this + 38),
                                       v14);
    *(_QWORD *)((char *)a4 + 36) = *(_QWORD *)((char *)this + 356);
    *((_DWORD *)a4 + 11) = *((_DWORD *)this + 91);
    *((_QWORD *)a4 + 6) = *((_QWORD *)this + 46);
    *((_DWORD *)a4 + 14) = *((_DWORD *)this + 94);
    CCompositionLight::TransformAttenuation(
      v17,
      (CCompositionSpotLight *)((char *)this + 344),
      (CCompositionSpotLight *)((char *)this + 388),
      a4);
    v18 = *((float *)this + 95);
    v19 = 0.0;
    if ( v18 < 0.0 )
    {
      v20 = 0.0;
    }
    else
    {
      v20 = fminf(1.5707964, v18);
    }
    *((float *)a4 + 18) = cosf_0(v20);
    v21 = *((float *)this + 96);
    if ( v21 >= 0.0 )
    {
      v19 = fminf(1.5707964, v21);
    }
    *((float *)a4 + 19) = cosf_0(v19);
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x64u, 0LL);
  }
  return v15;
}
