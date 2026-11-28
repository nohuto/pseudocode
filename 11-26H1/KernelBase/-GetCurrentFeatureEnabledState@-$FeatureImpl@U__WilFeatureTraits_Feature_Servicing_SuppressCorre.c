/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SuppressCorrectInboxPackageCheckForSystem@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180150F08
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SuppressCorrectInboxPackageCheckForSystem@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801506E8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SuppressCorrec.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1801108FC (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SuppressCorrectInboxPackageCheckForSystem>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  int v6; // r8d
  unsigned int v7; // r9d
  int v8; // eax
  unsigned int v9; // eax
  int v10; // edx
  int v11; // ecx
  char v12; // r8

  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x36B9A42,
                                        3LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v6 = ((FeatureEnabledState & 0x80u) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0 ? 0x800 : 0) | ((FeatureEnabledState & 3) << 7);
  v7 = FeatureEnabledState & 0xFFFFFF3F;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v8 = 0;
    if ( v7 == 2 )
      v8 = 64;
  }
  else
  {
    v8 = 64;
  }
  v9 = v6 | v8;
  v10 = 1;
  if ( (v9 & 0x400) != 0 && v9 >= 0x800 )
  {
    v11 = v9 & 0x40;
  }
  else
  {
    v11 = v9 & 0x40;
    if ( (v9 & 0x40) == 0 )
    {
      v12 = 0;
      goto LABEL_11;
    }
  }
  v12 = 1;
LABEL_11:
  if ( !v11 || !v12 )
    v10 = 0;
  *(_DWORD *)a2 = v10 | v9;
  return a2;
}
