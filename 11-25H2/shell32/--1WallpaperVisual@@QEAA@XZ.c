/*
 * XREFs of ??1WallpaperVisual@@QEAA@XZ @ 0x1800E1C2C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VWallpaperVisual@@@std@@EEAAXXZ @ 0x180219590 (-_Destroy@-$_Ref_count_obj2@VWallpaperVisual@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall WallpaperVisual::~WallpaperVisual(WallpaperVisual *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((WallpaperVisual *)((char *)this + 8));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(this);
}
