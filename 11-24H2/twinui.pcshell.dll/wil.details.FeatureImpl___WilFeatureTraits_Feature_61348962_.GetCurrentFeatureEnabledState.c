/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61348962@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61348962@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58959985@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59980251@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60814688@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TestUex12@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61348962>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  int v5; // edi
  unsigned int FeatureEnabledState; // eax
  unsigned int v7; // r9d
  wil::details *v8; // rcx
  int v9; // edx
  int v10; // edx
  int v11; // eax
  char v12; // si
  unsigned int v13; // r8d
  char IsEnabled; // al
  __int64 v16; // [rsp+30h] [rbp-38h]
  unsigned __int8 v17; // [rsp+38h] [rbp-30h]
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+78h] [rbp+10h]
  __int64 v20; // [rsp+88h] [rbp+20h] BYREF

  v18 = a1;
  v5 = 1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3A81C62,
                                        1LL,
                                        a3,
                                        a4);
  v7 = FeatureEnabledState & 0xFFFFFF3F;
  *a2 = 0LL;
  v8 = (wil::details *)-(FeatureEnabledState & 0x40);
  v9 = ((FeatureEnabledState & 3) << 7) | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0
                                                                                           ? 0x800
                                                                                           : 0);
  *(_DWORD *)a2 = v9;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v11 = 0;
    if ( v7 == 2 )
    {
      v11 = 64;
    }
    v10 = v11 | v9;
  }
  else
  {
    v10 = v9 | 0x40;
  }
  *(_DWORD *)a2 = v10;
  LOBYTE(v8) = 0;
  if ( (v10 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (v10 & 0x40) == 0 )
    {
      goto LABEL_18;
    }
  }
  v13 = *(_DWORD *)Feature_TestUex12__descriptor;
  if ( (*(_DWORD *)Feature_TestUex12__descriptor & 4) == 0 )
  {
    v19 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestUex12>::GetCachedFeatureEnabledState(v8, &v20);
    v13 = v19;
  }
  LODWORD(v16) = 0;
  LODWORD(v18) = 0;
  WORD2(v18) = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_180947228,
    0x3841A0Eu,
    (v13 >> 10) & 1,
    (v13 >> 11) & 1,
    (__int64)&v18,
    1u,
    v16,
    v17);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60814688>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60814688>::GetImpl'::`2'::impl)
    || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_58959985>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58959985>::GetImpl'::`2'::impl)
    || (IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59980251>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59980251>::GetImpl'::`2'::impl),
        LOBYTE(v8) = 1,
        !IsEnabled) )
  {
    LOBYTE(v8) = 0;
  }
  if ( v12 && !(_BYTE)v8 )
  {
    *(_DWORD *)a2 &= ~0x400u;
  }
LABEL_18:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v8 )
  {
    v5 = 0;
  }
  *(_DWORD *)a2 = v5 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
