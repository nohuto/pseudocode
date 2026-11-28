/*
 * XREFs of ?SetTimeOfDayWallpaper@CDesktopWallpaper@@UEAAJPEBUDESKTOP_WALLPAPER_SCHEDULE_ENTRY@@II@Z @ 0x18050EAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180086F9C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$_Destroy_range@V?$allocator@UTODSolarEntry@@@std@@@std@@YAXPEAUTODSolarEntry@@QEAU1@AEAV?$allocator@UTODSolarEntry@@@0@@Z @ 0x180508754 (--$_Destroy_range@V-$allocator@UTODSolarEntry@@@std@@@std@@YAXPEAUTODSolarEntry@@QEAU1@AEAV-$all.c)
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z @ 0x18050E8FC (-SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z.c)
 *     ?push_back@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@QEAAX$$QEAUTODSolarEntry@@@Z @ 0x1805134E4 (-push_back@-$vector@UTODSolarEntry@@V-$allocator@UTODSolarEntry@@@std@@@std@@QEAAX$$QEAUTODSolar.c)
 *     ?reserve@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@QEAAX_K@Z @ 0x180513758 (-reserve@-$vector@UTODSolarEntry@@V-$allocator@UTODSolarEntry@@@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CDesktopWallpaper::SetTimeOfDayWallpaper(
        HWND *this,
        const struct DESKTOP_WALLPAPER_SCHEDULE_ENTRY *a2,
        unsigned int a3)
{
  unsigned int i; // ebx
  _WORD *v8; // r8
  void *v9; // rdi
  int v10; // edx
  void *v11; // rbx
  int v12; // eax
  unsigned int v13; // edi
  void *v14; // rbx
  _DWORD v15[2]; // [rsp+28h] [rbp-60h] BYREF
  char *v16[4]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v17; // [rsp+50h] [rbp-38h] BYREF
  __int64 v18; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( a2 )
  {
    if ( a3 )
    {
      v17 = 0LL;
      v18 = 0LL;
      std::vector<TODSolarEntry>::reserve(&v17, a3);
      for ( i = 0; i < a3; ++i )
      {
        v8 = (_WORD *)*((_QWORD *)a2 + 2 * i + 1);
        if ( !v8 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD97,
            (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
            (const char *)0x80004003LL);
          v9 = (void *)v17;
          if ( (_QWORD)v17 )
          {
            std::_Destroy_range<std::allocator<TODSolarEntry>>(v17, *((__int64 *)&v17 + 1));
            std::_Deallocate<16,0>(v9, (const struct std::nothrow_t *)(8 * ((v18 - (__int64)v9) >> 3)));
          }
          return 2147500035LL;
        }
        v10 = *((_DWORD *)a2 + 4 * i);
        if ( v10 )
        {
          if ( v10 != 1 )
          {
            v11 = (void *)v17;
            if ( (_QWORD)v17 )
            {
              std::_Destroy_range<std::allocator<TODSolarEntry>>(v17, *((__int64 *)&v17 + 1));
              std::_Deallocate<16,0>(v11, (const struct std::nothrow_t *)(8 * ((v18 - (__int64)v11) >> 3)));
            }
            return 2147942487LL;
          }
          v12 = 1;
        }
        else
        {
          v12 = 0;
        }
        v15[0] = v12;
        v15[1] = 0;
        std::wstring::wstring(v16, v8);
        std::vector<TODSolarEntry>::push_back(&v17, v15);
        std::wstring::_Tidy_deallocate((__int64)v16);
      }
      v13 = CDesktopWallpaper::SetTimeOfDayWallpaper(this - 4, (const struct TODSolarConfiguration *)&v17);
      v14 = (void *)v17;
      if ( (_QWORD)v17 )
      {
        std::_Destroy_range<std::allocator<TODSolarEntry>>(v17, *((__int64 *)&v17 + 1));
        std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)(8 * ((v18 - (__int64)v14) >> 3)));
      }
      return v13;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD90,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD8F,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
