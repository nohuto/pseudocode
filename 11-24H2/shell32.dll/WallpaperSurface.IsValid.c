/*
 * XREFs of ?IsValid@WallpaperSurface@@QEBA_NXZ
 * Callers:
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@std@@V_lambda_108610b8fcdca2bf11776ace61882788_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@0@V10@V10@V_lambda_108610b8fcdca2bf11776ace61882788_@@@Z
 *     ?CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ
 *     ?PlayPauseVideoWallpaper@CWallpaperRenderer@@QEAAXPEBVCTranscodedImage@@_N@Z
 * Callees:
 *     ?HasAttachedOutputs@CompositionDevice@@QEBA_NXZ
 *     ?IsValid@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

char __fastcall WallpaperSurface::IsValid(CompositionDevice **this)
{
  char v2; // bl

  v2 = 0;
  if ( winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::IsValid((__int64 *)*this + 3) )
  {
    return CompositionDevice::HasAttachedOutputs(*this) != 0;
  }
  return v2;
}
