/*
 * XREFs of ?SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z
 * Callers:
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@UEAAJPEBUDESKTOP_WALLPAPER_SCHEDULE_ENTRY@@II@Z
 * Callees:
 *     ??1?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@QEAA@XZ
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ
 *     ?CreateTODSolarScheduler@@YAJAEBUTODSolarConfiguration@@AEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z
 *     ?EnsureTimeOfDayWallpaperRuntime@CDesktopWallpaper@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTimeOfDayWallpaper@CModifiedState@@QEAAJ$$QEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall CDesktopWallpaper::SetTimeOfDayWallpaper(
        CDesktopWallpaper *this,
        const struct TODSolarConfiguration *a2)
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
  __int64 (__fastcall ***v15)(_QWORD, __int64); // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_QWORD *)this + 1) )
  {
    if ( *((_BYTE *)this + 823) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3506LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)0x80070005LL);
      return 2147942405LL;
    }
    else
    {
      v15 = 0LL;
      v5 = CreateTODSolarScheduler((__int64 *)a2, &v15);
      v9 = v5;
      if ( v5 >= 0 )
      {
        v10 = CDesktopWallpaper::EnsureTimeOfDayWallpaperRuntime(this, v6, v7, v8);
        v11 = v10;
        if ( v10 >= 0 )
        {
          if ( CDesktopWallpaper::_EnsureModifiedState(this) )
          {
            v12 = CModifiedState::SetTimeOfDayWallpaper(*((_QWORD *)this + 94), (__int64 *)&v15);
            v13 = v12;
            if ( v12 >= 0 )
            {
              KillTimer(*((HWND *)this + 1), 5uLL);
              v14 = CDesktopWallpaper::_DelayUpdate((HWND *)this);
              std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>(&v15);
              return v14;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                3515LL,
                (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
                (const char *)(unsigned int)v12);
              std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>(&v15);
              return v13;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              3513LL,
              (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
              (const char *)0x8007000ELL);
            std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>(&v15);
            return 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3511LL,
            (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
            (const char *)(unsigned int)v10);
          std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>(&v15);
          return v11;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3509LL,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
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
      3505LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
