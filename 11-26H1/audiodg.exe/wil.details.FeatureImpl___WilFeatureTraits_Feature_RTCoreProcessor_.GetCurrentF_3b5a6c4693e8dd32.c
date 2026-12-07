/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RTCoreProcessor@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RTCoreProcessor@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RTCoreProcessor>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  int v5; // ebx
  unsigned int FeatureEnabledState; // eax
  int v7; // r8d
  unsigned int v8; // r9d
  int v9; // eax
  unsigned int v10; // eax
  int v11; // ecx
  char v12; // dl

  v5 = 1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x347E313,
                                        1LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v7 = ((FeatureEnabledState & 0x80u) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0 ? 0x800 : 0) | ((FeatureEnabledState & 3) << 7);
  v8 = FeatureEnabledState & 0xFFFFFF3F;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v9 = 0;
    if ( v8 == 2 )
    {
      v9 = 64;
    }
  }
  else
  {
    v9 = 64;
  }
  v10 = v7 | v9;
  if ( (v10 & 0x400) != 0 && v10 >= 0x800 )
  {
    v11 = v10 & 0x40;
  }
  else
  {
    v11 = v10 & 0x40;
    if ( (v10 & 0x40) == 0 )
    {
      v12 = 0;
      goto LABEL_11;
    }
  }
  v12 = 1;
LABEL_11:
  if ( !v11 || !v12 )
  {
    v5 = 0;
  }
  *(_DWORD *)a2 = v5 | v10;
  return a2;
}
