/*
 * XREFs of ?PathSourcesAreSame@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NAEBUDISPLAYCONFIG_PATH_INFO@@0AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@@Z @ 0x18007CFF4
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x18007AB98 (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 * Callees:
 *     ?GetSourceMode@MagnifierDisplayTech@DataModel@SystemSettings@@SAPEBUDISPLAYCONFIG_SOURCE_MODE@@AEBUDISPLAYCONFIG_PATH_INFO@@AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@@Z @ 0x18007C1F4 (-GetSourceMode@MagnifierDisplayTech@DataModel@SystemSettings@@SAPEBUDISPLAYCONFIG_SOURCE_MODE@@A.c)
 */

bool __fastcall SystemSettings::DataModel::MagnifierDisplayTech::PathSourcesAreSame(
        _DWORD *a1,
        _DWORD *a2,
        __int64 *a3)
{
  int v3; // eax
  int v4; // edx
  __int64 *v6; // rdx
  __int64 v7; // r9
  unsigned __int64 SourceMode; // rax
  __int64 v9; // r10

  if ( *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2] )
    return 1;
  v3 = (unsigned __int16)a1[3];
  if ( v3 != 0xFFFF )
  {
    v4 = (unsigned __int16)a2[3];
    if ( v4 != 0xFFFF && v3 == v4 )
      return 1;
  }
  SystemSettings::DataModel::MagnifierDisplayTech::GetSourceMode((__int64)a1, a3);
  SourceMode = SystemSettings::DataModel::MagnifierDisplayTech::GetSourceMode(v7, v6);
  return v9
      && SourceMode
      && *(_DWORD *)(v9 + 12) == *(_DWORD *)(SourceMode + 12)
      && *(_DWORD *)(v9 + 16) == *(_DWORD *)(SourceMode + 16);
}
