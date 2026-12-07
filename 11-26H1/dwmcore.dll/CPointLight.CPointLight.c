/*
 * XREFs of ??0CPointLight@@QEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??0CLight@@IEAA@PEAVCComposition@@@Z
 */

CPointLight *__fastcall CPointLight::CPointLight(CPointLight *this, struct CComposition *a2)
{
  __int64 v2; // rcx

  CLight::CLight(this, a2);
  *(_DWORD *)(v2 + 240) = 1065353216;
  *(_DWORD *)(v2 + 244) = 1065353216;
  *(_DWORD *)(v2 + 248) = 1065353216;
  *(_DWORD *)(v2 + 252) = 1065353216;
  *(_DWORD *)(v2 + 256) = 1065353216;
  *(_DWORD *)(v2 + 260) = 1065353216;
  *(_QWORD *)(v2 + 276) = 0LL;
  *(_DWORD *)(v2 + 284) = 1120403456;
  *(_QWORD *)v2 = &CPointLight::`vftable'{for `CLightGeneratedT<CLight,CPropertyChangeResource>'};
  *(_QWORD *)(v2 + 88) = &CSpotLight::`vftable'{for `ISceneNotificationListener'};
  return (CPointLight *)v2;
}
