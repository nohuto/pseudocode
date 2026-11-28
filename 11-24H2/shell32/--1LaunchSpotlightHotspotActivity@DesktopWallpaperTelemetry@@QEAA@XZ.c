/*
 * XREFs of ??1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18034BE44
 * Callers:
 *     _lambda_715ed22b9b510a2264f503cf468573e2_::operator() @ 0x18034BE70 (_lambda_715ed22b9b510a2264f503cf468573e2_--operator().c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x18034C200 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 *     __lambda_715ed22b9b510a2264f503cf468573e2_::operator()_::_1_::dtor$0 @ 0x1805EFE24 (__lambda_715ed22b9b510a2264f503cf468573e2_--operator()_--_1_--dtor$0.c)
 *     _LaunchSpotlightHotspotHandler::Execute_::_1_::dtor$5 @ 0x1805EFE36 (_LaunchSpotlightHotspotHandler--Execute_--_1_--dtor$5.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180204674 (-Destroy@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::~LaunchSpotlightHotspotActivity(
        DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity *this)
{
  *(_QWORD *)this = &DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
