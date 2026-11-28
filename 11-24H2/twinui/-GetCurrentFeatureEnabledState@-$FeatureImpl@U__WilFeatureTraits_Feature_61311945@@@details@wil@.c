/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180325E3C
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180323FCC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180017930 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1800B6D78 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UxAccOptimization@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012BA18 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UxAccOptimization@@@details@wil@@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingV2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18032453C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingV2@@@details@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ActionCenterInSoftLanding@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18032B098 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ActionCenterInSoftLanding@@@detai.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  unsigned int v6; // r9d
  wil::details *v7; // rcx
  int v8; // edx
  int v9; // eax
  int v10; // edi
  char v11; // si
  unsigned int v12; // r8d
  char IsEnabled; // al
  unsigned __int8 v15; // [rsp+38h] [rbp-30h]
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF
  __int64 v17; // [rsp+78h] [rbp+10h]
  __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  v16 = a1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3A78BC9,
                                        3LL,
                                        a3,
                                        a4);
  v6 = FeatureEnabledState & 0xFFFFFF3F;
  *a2 = 0LL;
  v7 = (wil::details *)-(FeatureEnabledState & 0x40);
  v8 = ((FeatureEnabledState & 3) << 7) | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0
                                                                                           ? 0x800
                                                                                           : 0);
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v9 = 0;
    if ( v6 == 2 )
      v9 = 64;
    v8 |= v9;
  }
  *(_DWORD *)a2 = v8;
  LOBYTE(v7) = 0;
  v10 = 1;
  if ( (v8 & 0xC00) == 0xC00 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 0;
    if ( (v8 & 0x40) == 0 )
      goto LABEL_16;
  }
  v12 = *(_DWORD *)Feature_SoftLandingV2__descriptor;
  if ( (*(_DWORD *)Feature_SoftLandingV2__descriptor & 4) == 0 )
  {
    v17 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingV2>::GetCachedFeatureEnabledState(v7, &v18);
    v12 = v17;
  }
  LODWORD(v16) = 0;
  WORD2(v16) = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_1804D28C8,
    0x3600671u,
    (v12 >> 10) & 1,
    (v12 >> 11) & 1,
    (__int64)&v16,
    1u,
    0,
    v15);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ActionCenterInSoftLanding>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ActionCenterInSoftLanding>::GetImpl'::`2'::impl)
    || (IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_UxAccOptimization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UxAccOptimization>::GetImpl'::`2'::impl),
        LOBYTE(v7) = 1,
        !IsEnabled) )
  {
    LOBYTE(v7) = 0;
  }
  if ( v11 && !(_BYTE)v7 )
    *(_DWORD *)a2 &= ~0x400u;
LABEL_16:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v7 )
    v10 = 0;
  *(_DWORD *)a2 = v10 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
