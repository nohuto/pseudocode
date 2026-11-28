/*
 * XREFs of ?_PositionChangingTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180277EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180062B50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_180062B50.c)
 *     ?InternalAddRef@?$ComPtr@VNotesManager@@@WRL@Microsoft@@IEBAXXZ @ 0x180275F5C (-InternalAddRef@-$ComPtr@VNotesManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall NotesManager::_PositionChangingTimerCallback(PTP_CALLBACK_INSTANCE a1, volatile int *a2, PTP_TIMER a3)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  volatile int *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  Microsoft::WRL::ComPtr<NotesManager>::InternalAddRef((__int64 *)&v5, a2);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release(
      v4,
      v3);
}
