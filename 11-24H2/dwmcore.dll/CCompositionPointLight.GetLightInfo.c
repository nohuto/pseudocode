/*
 * XREFs of ?GetLightInfo@CCompositionPointLight@@UEBAJPEBVCDrawingContext@@PEBVCMILMatrix@@PEAULightInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcEyePointOrVector@CCompositionLight@@IEBA?AUfloat4@Numerics@Foundation@Windows@@PEAVCVisual@@@Z
 *     ?CalcLocalToDeviceMatrix@CCompositionLight@@IEBAJPEBVCDrawingContext@@PEBVCMILMatrix@@PEAVCVisual@@PEAV3@3@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TransformAttenuation@CCompositionLight@@IEBAXAEBUfloat3@Numerics@Foundation@Windows@@AEBUfloat2@345@PEAULightInfo@@@Z
 */

__int64 __fastcall CCompositionPointLight::GetLightInfo(
        CCompositionPointLight *this,
        const struct CDrawingContext *a2,
        __m128 *a3,
        struct LightInfo *a4)
{
  __int64 v5; // rcx
  float *v6; // rax
  __int64 v8; // r9
  signed __int32 v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r9
  unsigned __int32 v12; // esi
  CCompositionLight *v13; // rcx
  _BYTE v15[24]; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)a4 = 2;
  v5 = this - a4;
  v6 = (float *)((char *)a4 + 4);
  v8 = 4LL;
  do
  {
    *v6 = *(float *)((char *)v6 + v5 + 260) * *((float *)this + 78);
    ++v6;
    --v8;
  }
  while ( v8 );
  v9 = CCompositionLight::CalcLocalToDeviceMatrix(
         (struct LightInfo *)((char *)a4 + 104),
         a2,
         a3,
         *((struct CVisual **)this + 32),
         (struct LightInfo *)((char *)a4 + 104),
         (struct LightInfo *)((char *)a4 + 172));
  v12 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x67u, 0LL);
  }
  else
  {
    *((_OWORD *)a4 + 5) = *(_OWORD *)CCompositionLight::CalcEyePointOrVector(
                                       v10,
                                       (__int64)v15,
                                       *((_QWORD *)this + 32),
                                       v11);
    *(_QWORD *)((char *)a4 + 36) = *(_QWORD *)((char *)this + 292);
    *((_DWORD *)a4 + 11) = *((_DWORD *)this + 75);
    CCompositionLight::TransformAttenuation(
      v13,
      (CCompositionPointLight *)((char *)this + 280),
      (CCompositionPointLight *)((char *)this + 304),
      a4);
  }
  return v12;
}
