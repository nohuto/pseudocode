/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180150E08
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180150480 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_EnsureCorrectInboxAppVer.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1801108FC (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // r8d
  int v6; // eax
  int v7; // r10d
  int v8; // r9d
  unsigned int v9; // ecx
  int v10; // edx
  int v11; // r8d
  int v12; // edx
  unsigned int v13; // ecx
  _QWORD *result; // rax

  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x2694A82,
                                        0LL,
                                        a3,
                                        a4);
  v6 = 0;
  *a2 = 0LL;
  v7 = FeatureEnabledState & 0x80;
  v8 = 64;
  v9 = FeatureEnabledState;
  v10 = -((FeatureEnabledState & 0x40) != 0);
  v11 = (FeatureEnabledState & 3) << 7;
  v12 = v10 & 0x800;
  v13 = v9 & 0xFFFFFF3F;
  if ( v13 )
  {
    if ( v13 == 2 )
      v6 = 64;
    v8 = v6;
  }
  result = a2;
  *(_DWORD *)a2 = v8 | (v7 != 0 ? 1025 : 1) | v12 | v11;
  return result;
}
