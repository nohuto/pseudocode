/*
 * XREFs of ??$make_self@VWallpaper2@@AEAPEAUHWND__@@@winrt@@YA?AU?$com_ptr@VWallpaper2@@@0@AEAPEAUHWND__@@@Z @ 0x1804EC41C
 * Callers:
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z @ 0x18003D0A0 (-_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??$make_shared@USharedPaintingState@@$$V@std@@YA?AV?$shared_ptr@USharedPaintingState@@@0@XZ @ 0x18021E850 (--$make_shared@USharedPaintingState@@$$V@std@@YA-AV-$shared_ptr@USharedPaintingState@@@0@XZ.c)
 *     ??0?$producers_base@VWallpaper2@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ @ 0x1802219EC (--0-$producers_base@VWallpaper2@@V-$tuple@UIInspectable@Foundation@Windows@winrt@@@std@@@impl@wi.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::make_self<Wallpaper2,HWND__ * &>(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rsi
  __int64 v5; // rdi

  v4 = operator new(0x38uLL);
  if ( v4 )
  {
    v5 = *a2;
    winrt::impl::producers_base<Wallpaper2,std::tuple<winrt::Windows::Foundation::IInspectable>>::producers_base<Wallpaper2,std::tuple<winrt::Windows::Foundation::IInspectable>>();
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    v4[1] = 1LL;
    *v4 = &winrt::impl::heap_implements<Wallpaper2>::`vftable';
    std::make_shared<SharedPaintingState,>(v4 + 3);
    v4[5] = 0LL;
    v4[6] = v5;
    *(_DWORD *)v4[3] = SHTaskPoolGetUniqueContext();
    *v4 = &winrt::impl::heap_implements<Wallpaper2>::`vftable';
  }
  else
  {
    v4 = 0LL;
  }
  *a1 = v4;
  return a1;
}
