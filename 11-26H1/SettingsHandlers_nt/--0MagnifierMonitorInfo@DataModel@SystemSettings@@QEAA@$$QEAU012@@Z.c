/*
 * XREFs of ??0MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@$$QEAU012@@Z @ 0x180078C5C
 * Callers:
 *     ??$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@AEAAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU234@$$QEAU234@@Z @ 0x1800775F4 (--$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@-$vector@UMagnifierMonit.c)
 *     ??$_Uninitialized_move@PEAUMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x180077F4C (--$_Uninitialized_move@PEAUMagnifierMonitorInfo@DataModel@SystemSettings@@V-$allocator@UMagnifie.c)
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x18007AB98 (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F6D4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierMonitorInfo::MagnifierMonitorInfo(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r10
  __int64 v4; // r9
  __int64 v5; // r10

  std::wstring::wstring(a1);
  *(_DWORD *)(v2 + 32) = *(_DWORD *)(v1 + 32);
  std::wstring::wstring(v2 + 40);
  std::wstring::wstring(v3 + 72);
  *(_BYTE *)(v5 + 104) = *(_BYTE *)(v4 + 104);
  *(_BYTE *)(v5 + 105) = *(_BYTE *)(v4 + 105);
  *(_DWORD *)(v5 + 108) = *(_DWORD *)(v4 + 108);
  return v5;
}
