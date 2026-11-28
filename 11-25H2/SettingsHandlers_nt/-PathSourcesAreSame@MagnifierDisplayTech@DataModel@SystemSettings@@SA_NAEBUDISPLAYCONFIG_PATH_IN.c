/*
 * XREFs of ?PathSourcesAreSame@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NAEBUDISPLAYCONFIG_PATH_INFO@@0AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@@Z @ 0x1800D8450
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x1800D3704 (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 * Callees:
 *     ?GetSourceMode@MagnifierDisplayTech@DataModel@SystemSettings@@SAPEBUDISPLAYCONFIG_SOURCE_MODE@@AEBUDISPLAYCONFIG_PATH_INFO@@AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@@Z @ 0x1800D6FCC (-GetSourceMode@MagnifierDisplayTech@DataModel@SystemSettings@@SAPEBUDISPLAYCONFIG_SOURCE_MODE@@A.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD428 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

bool __fastcall SystemSettings::DataModel::MagnifierDisplayTech::PathSourcesAreSame(_DWORD *a1, _DWORD *a2, _QWORD *a3)
{
  int v6; // eax
  int v7; // ecx
  _DWORD *SourceMode; // rbx
  _DWORD *v10; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2] )
    return 1;
  v6 = (unsigned __int16)a1[3];
  if ( v6 != 0xFFFF )
  {
    v7 = (unsigned __int16)a2[3];
    if ( v7 != 0xFFFF && v6 == v7 )
      return 1;
  }
  SourceMode = SystemSettings::DataModel::MagnifierDisplayTech::GetSourceMode((__int64)a1, a3);
  v10 = SystemSettings::DataModel::MagnifierDisplayTech::GetSourceMode((__int64)a2, a3);
  return SourceMode && v10 && SourceMode[3] == v10[3] && SourceMode[4] == v10[4];
}
