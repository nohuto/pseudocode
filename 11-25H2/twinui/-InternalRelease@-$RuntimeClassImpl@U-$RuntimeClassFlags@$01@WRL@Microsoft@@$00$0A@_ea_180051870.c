/*
 * XREFs of ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180051870
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ @ 0x180051720 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::InternalRelease(
        __int64 a1)
{
  signed __int32 v1; // r8d

  do
    v1 = *(_DWORD *)(a1 + 164);
  while ( v1 != 0x7FFFFFFF && v1 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 164), v1 - 1, v1) );
  return (unsigned int)(v1 - 1);
}
