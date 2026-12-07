/*
 * XREFs of ?SetDockThreshold@CShellSnapComponent@@AEAAXXZ
 * Callers:
 *     ?OnSettingChanged@CShellSnapComponent@@UEAAJW4SETTING_IDENTIFIER@@@Z
 * Callees:
 *     ??$SetDockThreshold@AEAJAEAJAEAJAEAJAEAJAEAJ@CSnapComponentTelemetry@@SAXAEAJ00000@Z
 *     ??$SetDockThreshold@AEBHAEBHAEBHAEBHAEBHAEBH@CSnapComponentTelemetry@@SAXAEBH00000@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

void __fastcall CShellSnapComponent::SetDockThreshold(CShellSnapComponent *this)
{
  unsigned int v2; // r8d
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  UINT v7; // edx
  UINT v8; // ecx
  int v9; // [rsp+20h] [rbp-48h]
  int v10; // [rsp+28h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-38h]
  unsigned __int8 v12; // [rsp+38h] [rbp-30h]
  int v13; // [rsp+78h] [rbp+10h] BYREF
  __int16 v14; // [rsp+7Ch] [rbp+14h]
  __int64 v15; // [rsp+80h] [rbp+18h]
  __int64 v16; // [rsp+88h] [rbp+20h] BYREF

  v2 = *(_DWORD *)Feature_DITest__descriptor;
  if ( (*(_DWORD *)Feature_DITest__descriptor & 4) == 0 )
  {
    v15 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::GetCachedFeatureEnabledState(this, &v16);
    v2 = v15;
  }
  v13 = 3;
  v14 = 3;
  LODWORD(v11) = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_180961208,
    0x1AA167Fu,
    (v2 >> 10) & 1,
    (v2 >> 11) & 1,
    (__int64)&v13,
    1u,
    v11,
    v12);
  if ( *((_BYTE *)this + 1156) )
  {
    CSnapComponentTelemetry::SetDockThreshold<long &,long &,long &,long &,long &,long &>(
      (_DWORD *)this + 290,
      (int *)this + 291,
      (int *)this + 292,
      (int *)this + 293,
      (unsigned int *)this + 294,
      (int *)this + 295);
    SystemParametersInfoW(0x8Bu, *((_DWORD *)this + 295), 0LL, 0);
    SystemParametersInfoW(0x89u, *((_DWORD *)this + 292), 0LL, 0);
    SystemParametersInfoW(0x87u, *((_DWORD *)this + 294), 0LL, 0);
    SystemParametersInfoW(0x85u, *((_DWORD *)this + 291), 0LL, 0);
    SystemParametersInfoW(0x81u, *((_DWORD *)this + 293), 0LL, 0);
    v7 = *((_DWORD *)this + 290);
    v8 = 127;
  }
  else
  {
    CSnapComponentTelemetry::SetDockThreshold<int const &,int const &,int const &,int const &,int const &,int const &>(
      v4,
      v3,
      v5,
      v6,
      v9,
      v10);
    SystemParametersInfoW(0x7Fu, 1u, 0LL, 0);
    SystemParametersInfoW(0x81u, 0x1Eu, 0LL, 0);
    SystemParametersInfoW(0x85u, 0x18u, 0LL, 0);
    SystemParametersInfoW(0x87u, 0x1Eu, 0LL, 0);
    SystemParametersInfoW(0x89u, 0x32u, 0LL, 0);
    v7 = 50;
    v8 = 139;
  }
  SystemParametersInfoW(v8, v7, 0LL, 0);
}
