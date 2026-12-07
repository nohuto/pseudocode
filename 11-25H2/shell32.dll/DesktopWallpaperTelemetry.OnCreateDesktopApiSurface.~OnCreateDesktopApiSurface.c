/*
 * XREFs of ??1OnCreateDesktopApiSurface@DesktopWallpaperTelemetry@@QEAA@XZ
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z
 *     _CDesktopBrowser::_OnCreateApiSurface_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall DesktopWallpaperTelemetry::OnCreateDesktopApiSurface::~OnCreateDesktopApiSurface(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&DesktopWallpaperTelemetry::OnCreateDesktopApiSurface::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
