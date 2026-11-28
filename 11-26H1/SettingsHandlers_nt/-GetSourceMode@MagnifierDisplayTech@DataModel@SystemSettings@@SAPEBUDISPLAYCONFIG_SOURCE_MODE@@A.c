/*
 * XREFs of ?GetSourceMode@MagnifierDisplayTech@DataModel@SystemSettings@@SAPEBUDISPLAYCONFIG_SOURCE_MODE@@AEBUDISPLAYCONFIG_PATH_INFO@@AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@@Z @ 0x18007C1F4
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x18007AB98 (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 *     ?PathSourcesAreSame@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NAEBUDISPLAYCONFIG_PATH_INFO@@0AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@@Z @ 0x18007CFF4 (-PathSourcesAreSame@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NAEBUDISPLAYCONFIG_PATH_IN.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SystemSettings::DataModel::MagnifierDisplayTech::GetSourceMode(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx

  if ( *(_WORD *)(a1 + 14) == 0xFFFF )
    return 0LL;
  v2 = *a2;
  v3 = *(unsigned __int16 *)(a1 + 14);
  if ( v3 >= (a2[1] - *a2) >> 6 )
    return 0LL;
  v4 = v3 << 6;
  if ( *(_DWORD *)(v4 + v2) != 1 )
    return 0LL;
  else
    return v4 + v2 + 16;
}
