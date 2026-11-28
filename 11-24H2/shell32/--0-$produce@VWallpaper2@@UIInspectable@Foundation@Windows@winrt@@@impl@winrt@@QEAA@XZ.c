/*
 * XREFs of ??0?$produce@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ @ 0x180221A34
 * Callers:
 *     ??0?$producer@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ @ 0x180221A1C (--0-$producer@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ.c)
 * Callees:
 *     ??0?$produce_base@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ @ 0x180221A58 (--0-$produce_base@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ.c)
 */

_QWORD *winrt::impl::produce<Wallpaper2,winrt::Windows::Foundation::IInspectable>::produce<Wallpaper2,winrt::Windows::Foundation::IInspectable>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  winrt::impl::produce_base<Wallpaper2,winrt::Windows::Foundation::IInspectable,void>::produce_base<Wallpaper2,winrt::Windows::Foundation::IInspectable,void>();
  result = v0;
  *v0 = &winrt::impl::produce<Wallpaper2,winrt::Windows::Foundation::IInspectable>::`vftable';
  return result;
}
