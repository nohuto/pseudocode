/*
 * XREFs of ?EnsureTimeOfDayWallpaperRuntime@CDesktopWallpaper@@AEAAJXZ
 * Callers:
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@VTODRuntime@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::EnsureTimeOfDayWallpaperRuntime(
        CDesktopWallpaper *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  LPVOID v5; // rax
  __int64 v6; // rcx
  std::_Ref_count_base *v7; // rax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( !*((_QWORD *)this + 95) )
    {
      v5 = operator new(0x70uLL);
      v6 = v5 ? std::_Ref_count_obj2<TODRuntime>::_Ref_count_obj2<TODRuntime>((__int64)v5) : 0LL;
      *((_QWORD *)this + 95) = v6 + 16;
      v7 = (std::_Ref_count_base *)*((_QWORD *)this + 96);
      *((_QWORD *)this + 96) = v6;
      if ( v7 )
      {
        std::_Ref_count_base::_Decref(v7);
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDDB,
                           (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
                           a4);
  }
  return result;
}
