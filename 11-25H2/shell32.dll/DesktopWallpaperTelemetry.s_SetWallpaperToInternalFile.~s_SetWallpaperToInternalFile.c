/*
 * XREFs of ??1s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAA@XZ
 * Callers:
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ
 *     _CWallpaperRenderer::s_SetWallpaperToInternalFile_::_1_::dtor$1
 * Callees:
 *     ??1?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile::~s_SetWallpaperToInternalFile(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
