/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UITouchKeyboardExperienceManager@@UITextInputHostInfoProvider@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIInputExperienceHost@KeyboardHosting@Shell@9Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 * Callers:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UITouchKeyboardExperienceManager@@UITextInputHostInfoProvider@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIInputExperienceHost@KeyboardHosting@Shell@9Windows@@VFtmBase@23@@WRL@Microsoft@@UEAA@XZ
 *     ??1AcrylicPolicyManager@@UEAA@XZ
 *     ??1TouchKeyboardExperienceManager2@@UEAA@XZ
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UITouchKeyboardExperienceManager@@UITextInputHostInfoProvider@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIInputExperienceHost@KeyboardHosting@Shell@9Windows@@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIViewPresentationMediator@@UIPrivilegedOperationsConsumer@@UIWindowManagementShowMoveSizeEvents@@UIWindowManagementChannelSeverEvents@@UIWindowManagementWindowGroupingEvents@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 192);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((volatile signed __int32 *)(2 * v2));
  }
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IViewPresentationMediator,IPrivilegedOperationsConsumer,IWindowManagementShowMoveSizeEvents,IWindowManagementChannelSeverEvents,IWindowManagementWindowGroupingEvents,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IViewPresentationMediator,IPrivilegedOperationsConsumer,IWindowManagementShowMoveSizeEvents,IWindowManagementChannelSeverEvents,IWindowManagementWindowGroupingEvents,Microsoft::WRL::FtmBase>((CWRLObjectWithGITSite *)(a1 + 8));
}
