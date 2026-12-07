/*
 * XREFs of ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@UEAAKXZ
 */

void __fastcall CInputHostLayout::_s_ProcessNotificationQueue(
        PTP_CALLBACK_INSTANCE Instance,
        CInputHostLayout *Context,
        PTP_WORK Work)
{
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    CInputHostLayout::_ProcessNextNotification(Context);
    if ( Context )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>::Release((__int64)Context);
    }
    CoUninitialize();
  }
}
