/*
 * XREFs of ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 * Callers:
 *     ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z
 *     ??$_GetDeferral@VCFileUpdateRequestDeferral@@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@IEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z
 *     ??$_GetDeferral@VCPickerClosingDeferral@@@?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Z
 *     ??$_GetDeferral@VCTargetFileRequestDeferral@@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEAPEAVCHostedFlyoutHandler@@@Z
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z
 *     ?_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z
 *     ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z
 *     ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ
 *     ?HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z
 *     ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z
 *     ?SetCachedFileUpdaterEventSink@CAppInstanceView@@UEAAJPEAUICachedFileUpdaterEventSink@@@Z
 *     ?SetFileSavePickerEventSink@CAppInstanceView@@UEAAJPEAUIFileSavePickerEventSink@@@Z
 *     ?SetHostedViewEventSink@CAppInstanceView@@UEAAJPEAUIHostedViewEventSink@@@Z
 *     ?SetItemDeselectedSink@CAppInstanceView@@UEAAJPEAUIItemDeselectedSink@@@Z
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(
        __int64 **a1)
{
  __int64 *v1; // rax
  __int64 v3; // rcx

  v1 = *a1;
  v3 = **a1;
  *v1 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return *a1;
}
