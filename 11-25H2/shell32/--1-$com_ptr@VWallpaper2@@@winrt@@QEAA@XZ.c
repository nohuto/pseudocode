/*
 * XREFs of ??1?$com_ptr@VWallpaper2@@@winrt@@QEAA@XZ @ 0x1802214BC
 * Callers:
 *     _CWallpaperRenderer::_BeginPaintBatch_::_1_::dtor$2 @ 0x1805FED39 (_CWallpaperRenderer--_BeginPaintBatch_--_1_--dtor$2.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Composition::CompositionCapabilities_winrt::Windows::Foundation::IInspectable___lambda_6594cbe5ee285500ed3cb3287a723d43___::Invoke_::_1_::dtor$0 @ 0x18060AEA9 (_winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--UI--Composi.c)
 *     __lambda_42468ce1b218d9201a0590b95eca2457_::operator()_::_1_::dtor$0 @ 0x18060AEF8 (__lambda_42468ce1b218d9201a0590b95eca2457_--operator()_--_1_--dtor$0.c)
 *     _CWallpaperRenderer::CWallpaperRenderer_::_1_::dtor$7 @ 0x18060B41A (_CWallpaperRenderer--CWallpaperRenderer_--_1_--dtor$7.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x1801797E4 (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr<Wallpaper2>::~com_ptr<Wallpaper2>(_QWORD **a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<Wallpaper2>::unconditional_release_ref(a1);
  return result;
}
