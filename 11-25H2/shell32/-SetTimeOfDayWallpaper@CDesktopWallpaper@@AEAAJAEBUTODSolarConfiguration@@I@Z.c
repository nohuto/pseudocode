/*
 * XREFs of ?SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z @ 0x18050E8FC
 * Callers:
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@UEAAJPEBUDESKTOP_WALLPAPER_SCHEDULE_ENTRY@@II@Z @ 0x18050EAE0 (-SetTimeOfDayWallpaper@CDesktopWallpaper@@UEAAJPEBUDESKTOP_WALLPAPER_SCHEDULE_ENTRY@@II@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1801CAC24 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@QEAA@XZ @ 0x180509DE4 (--1-$unique_ptr@VITODScheduler@@U-$default_delete@VITODScheduler@@@std@@@std@@QEAA@XZ.c)
 *     ?EnsureTimeOfDayWallpaperRuntime@CDesktopWallpaper@@AEAAJXZ @ 0x18050AE50 (-EnsureTimeOfDayWallpaperRuntime@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?SetTimeOfDayWallpaper@CModifiedState@@QEAAJ$$QEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z @ 0x18050ED18 (-SetTimeOfDayWallpaper@CModifiedState@@QEAAJ$$QEAV-$unique_ptr@VITODScheduler@@U-$default_delete.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x180510690 (-_DelayUpdate@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?CreateTODSolarScheduler@@YAJAEBUTODSolarConfiguration@@AEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z @ 0x18059BE74 (-CreateTODSolarScheduler@@YAJAEBUTODSolarConfiguration@@AEAV-$unique_ptr@VITODScheduler@@U-$defa.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall CDesktopWallpaper::SetTimeOfDayWallpaper(HWND *this, const struct TODSolarConfiguration *a2)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  unsigned int v9; // edi
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // ebx
  __int64 v15; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( this[1] )
  {
    if ( *((_BYTE *)this + 823) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDB2,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)0x80070005LL);
      return 2147942405LL;
    }
    else
    {
      v15 = 0LL;
      v5 = CreateTODSolarScheduler(a2, &v15);
      v9 = v5;
      if ( v5 >= 0 )
      {
        v10 = CDesktopWallpaper::EnsureTimeOfDayWallpaperRuntime((CDesktopWallpaper *)this, v6, v7, v8);
        v11 = v10;
        if ( v10 >= 0 )
        {
          if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)this) )
          {
            v12 = CModifiedState::SetTimeOfDayWallpaper(this[94], &v15);
            v13 = v12;
            if ( v12 >= 0 )
            {
              KillTimer(this[1], 5uLL);
              v14 = CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)this);
              std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>(&v15);
              return v14;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xDBB,
                (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
                (const char *)(unsigned int)v12);
              std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>(&v15);
              return v13;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDB9,
              (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
              (const char *)0x8007000ELL);
            std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>(&v15);
            return 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDB7,
            (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
            (const char *)(unsigned int)v10);
          std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>(&v15);
          return v11;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDB5,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v5);
        std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>(&v15);
        return v9;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDB1,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
