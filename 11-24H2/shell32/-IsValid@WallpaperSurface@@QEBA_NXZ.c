/*
 * XREFs of ?IsValid@WallpaperSurface@@QEBA_NXZ @ 0x1801D88D4
 * Callers:
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@std@@V_lambda_108610b8fcdca2bf11776ace61882788_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@0@V10@V10@V_lambda_108610b8fcdca2bf11776ace61882788_@@@Z @ 0x180230DE8 (--$remove_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$shared_ptr@VWallpaperSurface.c)
 *     ?PlayPauseVideoWallpaper@CWallpaperRenderer@@QEAAXPEBVCTranscodedImage@@_N@Z @ 0x1804F63D8 (-PlayPauseVideoWallpaper@CWallpaperRenderer@@QEAAXPEBVCTranscodedImage@@_N@Z.c)
 *     ?CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ @ 0x180503EA4 (-CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ.c)
 * Callees:
 *     ?IsValid@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801D8920 (-IsValid@-$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@C.c)
 *     ?HasAttachedOutputs@CompositionDevice@@QEBA_NXZ @ 0x18050EB88 (-HasAttachedOutputs@CompositionDevice@@QEBA_NXZ.c)
 */

char __fastcall WallpaperSurface::IsValid(CompositionDevice **this)
{
  char v2; // bl

  v2 = 0;
  if ( (unsigned __int8)winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::IsValid((char *)*this + 24) )
    return CompositionDevice::HasAttachedOutputs(*this);
  return v2;
}
