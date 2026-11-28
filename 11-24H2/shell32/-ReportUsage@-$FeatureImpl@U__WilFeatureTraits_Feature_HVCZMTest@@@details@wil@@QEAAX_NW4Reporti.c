/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18016F334
 * Callers:
 *     s_SetDwmAttributes @ 0x18016F2D8 (s_SetDwmAttributes.c)
 *     s_OnDrawItemHelper @ 0x18022BF24 (s_OnDrawItemHelper.c)
 *     s_DrawGlyph @ 0x180598AF0 (s_DrawGlyph.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EAD0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805988CC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // [rsp+30h] [rbp-28h]
  _BYTE v8[24]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  __int16 v10; // [rsp+64h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = a4;
  v5 = a2;
  LODWORD(v6) = *(_DWORD *)Feature_HVCZMTest__descriptor;
  if ( (*(_DWORD *)Feature_HVCZMTest__descriptor & 4) == 0 )
  {
    v6 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::GetCachedFeatureEnabledState(
                      a1,
                      v8);
    v11 = v6;
  }
  v9 = 0;
  LODWORD(v7) = 3;
  v10 = 3;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)(a1 + 8),
    0x1DD10FFu,
    ((unsigned int)v6 >> 10) & 1,
    ((unsigned int)v6 >> 11) & 1,
    (__int64)&v9,
    v5,
    v7,
    1LL);
}
