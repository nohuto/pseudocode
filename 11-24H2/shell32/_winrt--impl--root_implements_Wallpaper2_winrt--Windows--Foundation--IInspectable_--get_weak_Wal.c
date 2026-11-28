/*
 * XREFs of _winrt::impl::root_implements_Wallpaper2_winrt::Windows::Foundation::IInspectable_::get_weak_Wallpaper2__::_1_::dtor$1 @ 0x1805EACAE
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$weak_ref@VWallpaper2@@@winrt@@QEAA@XZ @ 0x180189628 (--1-$weak_ref@VWallpaper2@@@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall winrt::impl::root_implements_Wallpaper2_winrt::Windows::Foundation::IInspectable_::get_weak_Wallpaper2__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return winrt::weak_ref<Wallpaper2>::~weak_ref<Wallpaper2>(*(__int64 **)(a2 + 72));
  }
  return result;
}
