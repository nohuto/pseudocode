/*
 * XREFs of ??1?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D3E94
 * Callers:
 *     _CSingleViewShellExperience::RegisterAumid_::_1_::dtor$2 @ 0x1803B65B3 (_CSingleViewShellExperience--RegisterAumid_--_1_--dtor$2.c)
 *     _CompactOverlayManager::SubscribeToServices_::_1_::dtor$2 @ 0x1803B6BDC (_CompactOverlayManager--SubscribeToServices_--_1_--dtor$2.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers_::_1_::dtor$1 @ 0x1803B8B5D (_Windows--Internal--UI--SoftLanding--CSoftLandingPresenter--_UnregisterToastEventHa_ea_1803B8B5D.c)
 *     _Concurrency::task_bool_::task_bool___lambda_f545aac9b0145bd5039237f0e317decf____::_1_::dtor$0 @ 0x1803BAF6D (_Concurrency--task_bool_--task_bool___lambda_f545aac9b0145bd5039237f0e317decf____--_1_--dtor$0.c)
 *     _Concurrency::create_task__lambda_f545aac9b0145bd5039237f0e317decf____::_1_::dtor$1 @ 0x1803BB06F (_Concurrency--create_task__lambda_f545aac9b0145bd5039237f0e317decf____--_1_--dtor$1.c)
 *     __lambda_f545aac9b0145bd5039237f0e317decf_::operator()_::_1_::dtor$5 @ 0x1803BB30C (__lambda_f545aac9b0145bd5039237f0e317decf_--operator()_--_1_--dtor$5.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw_::_1_::dtor$4 @ 0x1803BF283 (_Windows--Internal--UI--SoftLanding--CSoftLandingPresenter--Withdraw_--_1_--dtor$4.c)
 *     _UpdateToastTemplateWithData_::_1_::dtor$1 @ 0x1803BF3FA (_UpdateToastTemplateWithData_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw_::_1_::dtor$1_0 @ 0x1803BF430 (_Windows--Internal--UI--SoftLanding--CSoftLandingPresenter--Withdraw_--_1_--dtor$1_0.c)
 *     _UpdateToastTemplateWithData_::_1_::dtor$6 @ 0x1803BFDA0 (_UpdateToastTemplateWithData_--_1_--dtor$6.c)
 *     _CSoftLandingXmlParser::BuildQueryList_::_1_::dtor$2 @ 0x1803BFDB2 (_CSoftLandingXmlParser--BuildQueryList_--_1_--dtor$2.c)
 *     _SetToastActions_::_1_::dtor$14 @ 0x1803C2121 (_SetToastActions_--_1_--dtor$14.c)
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$0 @ 0x1803C2133 (_Windows--Internal--UI--WindowsTip--CreateNotification_--_1_--dtor$0.c)
 *     _UpdateSoftLandingMetadata_::_1_::dtor$3 @ 0x1803C2169 (_UpdateSoftLandingMetadata_--_1_--dtor$3.c)
 *     _UpdateSoftLandingMetadata_::_1_::dtor$1 @ 0x1803C217B (_UpdateSoftLandingMetadata_--_1_--dtor$1.c)
 *     _SetToastActions_::_1_::dtor$34 @ 0x1803C2415 (_SetToastActions_--_1_--dtor$34.c)
 *     _UpdateToastTemplateWithData_::_1_::dtor$7 @ 0x1803C2427 (_UpdateToastTemplateWithData_--_1_--dtor$7.c)
 *     _UpdateToastTemplateWithData_::_1_::dtor$0 @ 0x1803C2439 (_UpdateToastTemplateWithData_--_1_--dtor$0.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata_::_1_::dtor$0 @ 0x1803C24B3 (_Windows--Internal--UI--WindowsTip--UpdateSoftLandingMetadata_--_1_--dtor$0.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata_::_1_::dtor$1 @ 0x1803C24C5 (_Windows--Internal--UI--WindowsTip--UpdateSoftLandingMetadata_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata_::_1_::dtor$5 @ 0x1803C24FB (_Windows--Internal--UI--WindowsTip--UpdateSoftLandingMetadata_--_1_--dtor$5.c)
 *     _SetToastActions_::_1_::dtor$0 @ 0x1803C25F3 (_SetToastActions_--_1_--dtor$0.c)
 *     _SetToastActions_::_1_::dtor$25 @ 0x1803C2605 (_SetToastActions_--_1_--dtor$25.c)
 *     _SetToastActions_::_1_::dtor$35 @ 0x1803C2617 (_SetToastActions_--_1_--dtor$35.c)
 *     _CreateNotification_::_1_::dtor$0 @ 0x1803C2683 (_CreateNotification_--_1_--dtor$0.c)
 *     _SetToastActions_::_1_::dtor$36 @ 0x1803C2695 (_SetToastActions_--_1_--dtor$36.c)
 *     _UpdateSoftLandingMetadata_::_1_::dtor$0 @ 0x1803C26A7 (_UpdateSoftLandingMetadata_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::~ComPtr<IPersistSerializedPropStorage>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
}
