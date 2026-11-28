/*
 * XREFs of ??1WallpaperSurface@@QEAA@XZ @ 0x1800E072C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VWallpaperSurface@@@std@@EEAAXXZ @ 0x18021C3D0 (-_Destroy@-$_Ref_count_obj2@VWallpaperSurface@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall WallpaperSurface::~WallpaperSurface(WallpaperSurface *this)
{
  std::_Ref_count_base *v2; // rcx

  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((WallpaperSurface *)((char *)this + 40));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((WallpaperSurface *)((char *)this + 32));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((WallpaperSurface *)((char *)this + 16));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
