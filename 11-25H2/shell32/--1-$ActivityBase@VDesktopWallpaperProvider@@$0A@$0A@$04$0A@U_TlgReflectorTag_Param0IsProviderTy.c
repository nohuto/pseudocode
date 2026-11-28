/*
 * XREFs of ??1?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180224F38
 * Callers:
 *     ??1SetWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18022E710 (--1SetWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??1SetSlideShow@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18022EA04 (--1SetSlideShow@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??1s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x180500360 (--1s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180224F70 (-reset@-$shared_object@V-$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_ea_180224F70.c)
 */

__int64 __fastcall wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  wil::details::shared_object<wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 280);
  return wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}
