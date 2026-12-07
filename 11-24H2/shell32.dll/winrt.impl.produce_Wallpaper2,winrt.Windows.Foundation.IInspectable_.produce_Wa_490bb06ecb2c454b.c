/*
 * XREFs of ??0?$produce@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$producer@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$produce_base@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::produce<Wallpaper2,winrt::Windows::Foundation::IInspectable>::produce<Wallpaper2,winrt::Windows::Foundation::IInspectable>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::produce_base<Wallpaper2,winrt::Windows::Foundation::IInspectable,void>::produce_base<Wallpaper2,winrt::Windows::Foundation::IInspectable,void>(a1);
  result = v1;
  *v1 = &winrt::impl::produce<Wallpaper2,winrt::Windows::Foundation::IInspectable>::`vftable';
  return result;
}
