/*
 * XREFs of ?SetTimeOfDayWallpaper@CModifiedState@@QEAAJ$$QEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z @ 0x18050ED18
 * Callers:
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z @ 0x18050E8FC (-SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801B72B0 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?reset@?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@QEAAXPEAVITODScheduler@@@Z @ 0x180513810 (-reset@-$unique_ptr@VITODScheduler@@U-$default_delete@VITODScheduler@@@std@@@std@@QEAAXPEAVITODS.c)
 */

__int64 __fastcall CModifiedState::SetTimeOfDayWallpaper(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    std::unique_ptr<ITODScheduler>::reset(a1 + 56, v2);
    *(_DWORD *)a1 |= 0x28u;
    SafeRelease<CFileSource>((CFileSource **)(a1 + 40));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E1,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
