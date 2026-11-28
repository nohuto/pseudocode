/*
 * XREFs of ??1OnCreateDesktopApiSurface@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x180216108
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804CDF7C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     _CDesktopBrowser::_OnCreateApiSurface_::_1_::dtor$0 @ 0x18060A81E (_CDesktopBrowser--_OnCreateApiSurface_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180216134 (-Destroy@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopWallpaperTelemetry::OnCreateDesktopApiSurface::~OnCreateDesktopApiSurface(
        DesktopWallpaperTelemetry::OnCreateDesktopApiSurface *this)
{
  *(_QWORD *)this = &DesktopWallpaperTelemetry::OnCreateDesktopApiSurface::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}
