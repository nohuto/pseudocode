/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_40979072@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_40979072@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Consent_Core@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IntegratedServicesPolicyControl@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IntegratedServicesPolicyEnforcement@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_23H2_Enablement@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_40979072>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  unsigned int v6; // r9d
  wil::details *v7; // rcx
  int v8; // edx
  int v9; // edx
  int v10; // eax
  int v11; // edi
  char v12; // si
  unsigned int v13; // r8d
  wil::details *v14; // rcx
  unsigned int v15; // r8d
  char IsEnabled; // al
  __int64 v18; // [rsp+30h] [rbp-20h]
  __int64 v19; // [rsp+30h] [rbp-20h]
  unsigned __int8 v20; // [rsp+38h] [rbp-18h]
  unsigned __int8 v21; // [rsp+38h] [rbp-18h]
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+48h] [rbp-8h] BYREF
  __int64 v24; // [rsp+80h] [rbp+30h] BYREF
  int v25; // [rsp+88h] [rbp+38h] BYREF
  __int16 v26; // [rsp+8Ch] [rbp+3Ch]
  __int64 v27; // [rsp+98h] [rbp+48h]

  v24 = a1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x2714A80,
                                        3LL,
                                        a3,
                                        a4);
  v6 = FeatureEnabledState & 0xFFFFFF3F;
  *a2 = 0LL;
  v7 = (wil::details *)-(FeatureEnabledState & 0x40);
  v8 = ((FeatureEnabledState & 3) << 7) | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0
                                                                                           ? 0x800
                                                                                           : 0);
  *(_DWORD *)a2 = v8;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v10 = 0;
    if ( v6 == 2 )
    {
      v10 = 64;
    }
    v9 = v10 | v8;
  }
  else
  {
    v9 = v8 | 0x40;
  }
  *(_DWORD *)a2 = v9;
  LOBYTE(v7) = 0;
  v11 = 1;
  if ( (v9 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (v9 & 0x40) == 0 )
    {
      goto LABEL_20;
    }
  }
  v13 = *(_DWORD *)Feature_23H2_Enablement__descriptor;
  if ( (*(_DWORD *)Feature_23H2_Enablement__descriptor & 4) == 0 )
  {
    v27 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_23H2_Enablement>::GetCachedFeatureEnabledState(v7, &v22);
    v13 = v27;
  }
  LODWORD(v18) = 0;
  LODWORD(v24) = 0;
  WORD2(v24) = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_180948148,
    0x2BACC2Cu,
    (v13 >> 10) & 1,
    (v13 >> 11) & 1,
    (__int64)&v24,
    1u,
    v18,
    v20);
  v15 = *(_DWORD *)Feature_23H2_Enablement__descriptor;
  if ( (*(_DWORD *)Feature_23H2_Enablement__descriptor & 4) == 0 )
  {
    v27 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_23H2_Enablement>::GetCachedFeatureEnabledState(
             v14,
             &v23);
    v15 = v27;
  }
  LODWORD(v19) = 0;
  v25 = 0;
  v26 = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_180948148,
    0x2BACC2Cu,
    (v15 >> 10) & 1,
    (v15 >> 11) & 1,
    (__int64)&v25,
    1u,
    v19,
    v21);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_IntegratedServicesPolicyControl>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IntegratedServicesPolicyControl>::GetImpl'::`2'::impl)
    || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Consent_Core>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Consent_Core>::GetImpl'::`2'::impl)
    || (IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_IntegratedServicesPolicyEnforcement>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IntegratedServicesPolicyEnforcement>::GetImpl'::`2'::impl),
        LOBYTE(v7) = 1,
        !IsEnabled) )
  {
    LOBYTE(v7) = 0;
  }
  if ( v12 && !(_BYTE)v7 )
  {
    *(_DWORD *)a2 &= ~0x400u;
  }
LABEL_20:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v7 )
  {
    v11 = 0;
  }
  *(_DWORD *)a2 = v11 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
