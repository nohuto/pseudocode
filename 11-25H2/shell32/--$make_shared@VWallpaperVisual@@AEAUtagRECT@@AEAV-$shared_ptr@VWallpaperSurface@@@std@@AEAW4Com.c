/*
 * XREFs of ??$make_shared@VWallpaperVisual@@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@std@@YA?AV?$shared_ptr@VWallpaperVisual@@@0@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@0@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z @ 0x1801C1738
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x1801E81D0 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@?$_Ref_count_obj2@VWallpaperVisual@@@std@@QEAA@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@1@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z @ 0x18021BA84 (--$-0AEAUtagRECT@@AEAV-$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<WallpaperVisual,tagRECT &,std::shared_ptr<WallpaperSurface> &,enum winrt::Windows::UI::Composition::CompositionStretch &,float &,float &,float &,float &,float &>(
        _QWORD *a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  LPVOID v13; // rax
  __int64 v14; // rcx

  v13 = operator new(0x30uLL);
  if ( v13 )
    v14 = std::_Ref_count_obj2<WallpaperVisual>::_Ref_count_obj2<WallpaperVisual>(
            (_DWORD)v13,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8,
            a9);
  else
    v14 = 0LL;
  *a1 = v14 + 16;
  a1[1] = v14;
  return a1;
}
