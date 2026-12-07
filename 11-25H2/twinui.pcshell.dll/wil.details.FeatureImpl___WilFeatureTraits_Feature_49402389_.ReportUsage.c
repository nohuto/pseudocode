/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_49402389@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?Close@CStartExperienceManager@@UEAAJXZ
 *     ?evaluate@_tip_StartMenuInvokeTest@@QEAAXXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_56546130@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_58205615@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z
 *     ?ReactivateForDrag@CStartExperienceManager@@UEAAJ_K00@Z
 *     ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?SetDockedStartController@CStartExperienceManager@@UEAAJPEAUIInspectable@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_49402389@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_49402389>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // r8d
  __int64 v8; // [rsp+30h] [rbp-28h]
  unsigned __int8 v9; // [rsp+38h] [rbp-20h]
  _QWORD v10[3]; // [rsp+40h] [rbp-18h] BYREF
  int v11; // [rsp+60h] [rbp+8h] BYREF
  __int16 v12; // [rsp+64h] [rbp+Ch]
  __int64 v13; // [rsp+78h] [rbp+20h]

  v13 = a4;
  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_49402389__descriptor;
  if ( (*(_DWORD *)Feature_49402389__descriptor & 4) == 0 )
  {
    v13 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_49402389>::GetCachedFeatureEnabledState(a1, v10);
    v7 = v13;
  }
  LODWORD(v8) = v5;
  v11 = 0;
  v12 = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)a1 + 8,
    0x2F1D215u,
    (v7 >> 10) & 1,
    (v7 >> 11) & 1,
    (__int64)&v11,
    v6,
    v8,
    v9);
}
