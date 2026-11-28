/*
 * XREFs of ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18051169C
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1805104DC (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800B2CF0 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?SetInterval@CSlideshowSettings@@QEAAJK@Z @ 0x1800B2FE8 (-SetInterval@CSlideshowSettings@@QEAAJK@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x180192BF4 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180194F60 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x1801CA888 (--1CSlideshowSettings@@QEAA@XZ.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18059A89C (-Save@CSlideshowSettings@@QEAAJXZ.c)
 *     ?SetShuffle@CSlideshowSettings@@QEAAJH@Z @ 0x18059AA10 (-SetShuffle@CSlideshowSettings@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::_SetSlideshowOptions(__int64 a1, char a2, unsigned int a3)
{
  int v6; // ebx
  int *v7; // r8
  CSlideshow *v8; // rcx
  _DWORD v10[4]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h]
  int v12; // [rsp+38h] [rbp-18h]
  int v13; // [rsp+3Ch] [rbp-14h]
  int v14; // [rsp+40h] [rbp-10h]

  v10[0] = 1800000;
  v10[1] = 0;
  v10[2] = 1000;
  v11 = 0LL;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v6 = CSlideshowSettings::Load((CSlideshowSettings *)v10, 0);
  if ( v6 >= 0 )
  {
    v6 = CSlideshowSettings::SetShuffle((CSlideshowSettings *)v10, a2 & 1);
    if ( v6 >= 0 )
    {
      v6 = CSlideshowSettings::SetInterval((CSlideshowSettings *)v10, a3);
      if ( v6 >= 0 )
        v6 = CSlideshowSettings::Save((CSlideshowSettings *)v10);
    }
  }
  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)a1) && (**(_DWORD **)(a1 + 752) & 0x8000) == 0 )
  {
    v8 = *(CSlideshow **)(a1 + 744);
    *((_BYTE *)v8 + 56) &= 0xCFu;
    CSlideshow::_Refresh(v8, 0LL, v7);
  }
  CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)v10);
  return (unsigned int)v6;
}
