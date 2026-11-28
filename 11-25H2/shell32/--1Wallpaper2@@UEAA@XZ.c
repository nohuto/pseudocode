/*
 * XREFs of ??1Wallpaper2@@UEAA@XZ @ 0x18022BF30
 * Callers:
 *     ??_E?$heap_implements@VWallpaper2@@@impl@winrt@@UEAAPEAXI@Z @ 0x1801C2C50 (--_E-$heap_implements@VWallpaper2@@@impl@winrt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Wallpaper2::~Wallpaper2(Wallpaper2 *this)
{
  std::_Ref_count_base *v2; // rcx

  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((Wallpaper2 *)((char *)this + 40));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 4);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::~root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>();
}
