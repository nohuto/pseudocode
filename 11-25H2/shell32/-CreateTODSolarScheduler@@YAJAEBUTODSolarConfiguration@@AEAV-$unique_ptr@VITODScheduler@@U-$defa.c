/*
 * XREFs of ?CreateTODSolarScheduler@@YAJAEBUTODSolarConfiguration@@AEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z @ 0x18059BE74
 * Callers:
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z @ 0x18050E8FC (-SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@QEAAXPEAVITODScheduler@@@Z @ 0x180513810 (-reset@-$unique_ptr@VITODScheduler@@U-$default_delete@VITODScheduler@@@std@@@std@@QEAAXPEAVITODS.c)
 *     ??$make_unique@VTODSolarScheduler@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@$0A@@std@@YA?AV?$unique_ptr@VTODSolarScheduler@@U?$default_delete@VTODSolarScheduler@@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18059B4CC (--$make_unique@VTODSolarScheduler@@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ??1?$unique_ptr@VTODSolarScheduler@@U?$default_delete@VTODSolarScheduler@@@std@@@std@@QEAA@XZ @ 0x18059B9CC (--1-$unique_ptr@VTODSolarScheduler@@U-$default_delete@VTODSolarScheduler@@@std@@@std@@QEAA@XZ.c)
 *     GetSolarWallpaperPath @ 0x18059C02C (GetSolarWallpaperPath.c)
 *     ValidateSolarConfiguration @ 0x18059CB08 (ValidateSolarConfiguration.c)
 */

__int64 __fastcall CreateTODSolarScheduler(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 **SolarWallpaperPath; // rax
  __int64 **v9; // r9
  __int64 *v10; // rax
  __int64 v11; // rdx
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  TODSolarScheduler *v14; // [rsp+40h] [rbp+18h] BYREF

  std::unique_ptr<ITODScheduler>::reset(a2, 0LL);
  v4 = ValidateSolarConfiguration(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    GetSolarWallpaperPath(a1, 1LL);
    SolarWallpaperPath = (__int64 **)GetSolarWallpaperPath(v7, 0LL);
    try
    {
      v10 = std::make_unique<TODSolarScheduler,std::wstring const &,std::wstring const &,0>(
              &v14,
              SolarWallpaperPath,
              v9);
      v11 = *v10;
      *v10 = 0LL;
      std::unique_ptr<ITODScheduler>::reset(a2, v11);
      std::unique_ptr<TODSolarScheduler>::~unique_ptr<TODSolarScheduler>(&v14);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x140,
                             (int)"shell\\lib\\timeawarewallpaper\\lib\\timeawarewallpaper.cpp",
                             v12);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13A,
      (int)"shell\\lib\\timeawarewallpaper\\lib\\timeawarewallpaper.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  return result;
}
