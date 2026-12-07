/*
 * XREFs of ?SetTimeOfDayWallpaper@CModifiedState@@QEAAJ$$QEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z
 * Callers:
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z
 *     ?reset@?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@QEAAXPEAVITODScheduler@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CModifiedState::SetTimeOfDayWallpaper(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    std::unique_ptr<ITODScheduler>::reset((_QWORD *)(a1 + 56), v2);
    *(_DWORD *)a1 |= 0x28u;
    SafeRelease<CFileSource>((CFileSource **)(a1 + 40));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      993LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
