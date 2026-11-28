/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18014B258
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18014AEC8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationData_StateSpa.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1801108FC (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestLoc02@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18014B644 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestLoc02@@@details@wil@@QEAAX_NW4Reporti.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  int v6; // r8d
  int v7; // ecx
  __int64 v8; // rdx
  int v9; // r8d
  unsigned int v10; // ecx
  int v11; // edi

  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x39821DB,
                                        3LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v6 = (FeatureEnabledState & 3) << 7;
  v7 = ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0 ? 0x800 : 0) | v6;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v8 = 0LL;
    if ( (FeatureEnabledState & 0xFFFFFF3F) == 2 )
      v8 = 64LL;
    v9 = v7 | v8;
  }
  else
  {
    v8 = 64LL;
    v9 = ((FeatureEnabledState & 0x80) != 0 ? 1088 : 64) | ((FeatureEnabledState & 0x40) != 0 ? 0x800 : 0) | v6;
  }
  v10 = v8 | v7;
  *(_DWORD *)a2 = v9;
  v11 = 1;
  if ( (v10 & 0x400) != 0 && v10 >= 0x800 || (LOBYTE(v8) = 0, (v10 & 0x40) != 0) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestLoc02>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_TestLoc02>::GetImpl'::`2'::impl,
      v8);
    LOBYTE(v8) = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v8 )
    v11 = 0;
  *(_DWORD *)a2 = v11 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
