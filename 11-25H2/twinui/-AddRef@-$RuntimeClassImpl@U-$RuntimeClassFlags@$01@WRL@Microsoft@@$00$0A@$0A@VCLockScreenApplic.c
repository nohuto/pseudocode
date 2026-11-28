/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCLockScreenApplicationManagerBase@@UILockScreenContentionFlyout@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180250A00
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180250A10 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAct_ea_180250A10.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCLockScreenApplicationManagerBase@@UILockScreenContentionFlyout@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180250A20 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCLoc_ea_180250A20.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCLockScreenApplicationManagerBase@@UILockScreenContentionFlyout@@@Details@WRL@Microsoft@@WEA@EAAKXZ @ 0x180250A30 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCLoc_ea_180250A30.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180261C30 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAct_ea_180261C30.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x180261C40 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_180261C40.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x180261C50 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_180261C50.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x180261C60 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_180261C60.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@WDI@EAAKXZ @ 0x180261C70 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_180261C70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 76), a2);
}
