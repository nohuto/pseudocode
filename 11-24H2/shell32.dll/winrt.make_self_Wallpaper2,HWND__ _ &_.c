/*
 * XREFs of ??$make_self@VWallpaper2@@AEAPEAUHWND__@@@winrt@@YA?AU?$com_ptr@VWallpaper2@@@0@AEAPEAUHWND__@@@Z
 * Callers:
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z
 * Callees:
 *     ??$make_shared@USharedPaintingState@@$$V@std@@YA?AV?$shared_ptr@USharedPaintingState@@@0@XZ
 *     ??0?$producers_base@VWallpaper2@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::make_self<Wallpaper2,HWND__ * &>(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  __int64 v6; // rdi

  v4 = operator new(0x38uLL);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    winrt::impl::producers_base<Wallpaper2,std::tuple<winrt::Windows::Foundation::IInspectable>>::producers_base<Wallpaper2,std::tuple<winrt::Windows::Foundation::IInspectable>>(v4 + 2);
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    v5[1] = 1LL;
    *v5 = &winrt::impl::heap_implements<Wallpaper2>::`vftable';
    std::make_shared<SharedPaintingState,>(v5 + 3);
    v5[5] = 0LL;
    v5[6] = v6;
    *(_DWORD *)v5[3] = SHTaskPoolGetUniqueContext();
    *v5 = &winrt::impl::heap_implements<Wallpaper2>::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = v5;
  return a1;
}
