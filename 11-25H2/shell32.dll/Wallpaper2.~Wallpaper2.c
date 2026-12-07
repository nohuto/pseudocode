/*
 * XREFs of ??1Wallpaper2@@UEAA@XZ
 * Callers:
 *     ??_E?$heap_implements@VWallpaper2@@@impl@winrt@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@MEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall Wallpaper2::~Wallpaper2(Wallpaper2 *this)
{
  std::_Ref_count_base *v2; // rcx

  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((Wallpaper2 *)((char *)this + 40));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::~root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>((__int64)this);
}
