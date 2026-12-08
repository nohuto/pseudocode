/*
 * XREFs of ??$make_shared@VWallpaperVisual@@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@std@@YA?AV?$shared_ptr@VWallpaperVisual@@@0@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@0@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 * Callees:
 *     ??$?0AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@?$_Ref_count_obj2@VWallpaperVisual@@@std@@QEAA@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@1@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<WallpaperVisual,tagRECT &,std::shared_ptr<WallpaperSurface> &,enum winrt::Windows::UI::Composition::CompositionStretch &,float &,float &,float &,float &,float &>(
        _RTL_CRITICAL_SECTION *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        int *a5,
        int *a6,
        unsigned int *a7,
        int *a8,
        __int64 a9)
{
  LPVOID v13; // r10
  __int64 v14; // rcx

  v13 = operator new(0x30uLL);
  if ( v13 )
  {
    v14 = std::_Ref_count_obj2<WallpaperVisual>::_Ref_count_obj2<WallpaperVisual>(
            (__int64)v13,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8,
            a9);
  }
  else
  {
    v14 = 0LL;
  }
  a1->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)(v14 + 16);
  *(_QWORD *)&a1->LockCount = v14;
  return &a1->DebugInfo;
}
