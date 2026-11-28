/*
 * XREFs of ??1?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D41C4
 * Callers:
 *     _CSingleViewShellExperience::RegisterAumid_::_1_::dtor$2 @ 0x1803B6DB3 (_CSingleViewShellExperience--RegisterAumid_--_1_--dtor$2.c)
 *     _CompactOverlayManager::SubscribeToServices_::_1_::dtor$2 @ 0x1803B73DC (_CompactOverlayManager--SubscribeToServices_--_1_--dtor$2.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers_::_1_::dtor$1 @ 0x1803B9407 (_Windows--Internal--UI--SoftLanding--CSoftLandingPresenter--_UnregisterToastEventHa_ea_1803B9407.c)
 *     _Concurrency::task_bool_::task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____::_1_::dtor$0 @ 0x1803BB765 (_Concurrency--task_bool_--task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____--_1_--dtor$0.c)
 *     _Concurrency::create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____::_1_::dtor$1 @ 0x1803BB8B5 (_Concurrency--create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____--_1_--dtor$1.c)
 *     __lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_::operator()_::_1_::dtor$5 @ 0x1803BBB52 (__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_--operator()_--_1_--dtor$5.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw_::_1_::dtor$4 @ 0x1803BFADD (_Windows--Internal--UI--SoftLanding--CSoftLandingPresenter--Withdraw_--_1_--dtor$4.c)
 *     _UpdateToastTemplateWithData_::_1_::dtor$1 @ 0x1803BFC54 (_UpdateToastTemplateWithData_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw_::_1_::dtor$1_0 @ 0x1803BFC8A (_Windows--Internal--UI--SoftLanding--CSoftLandingPresenter--Withdraw_--_1_--dtor$1_0.c)
 *     _UpdateToastTemplateWithData_::_1_::dtor$6 @ 0x1803C060C (_UpdateToastTemplateWithData_--_1_--dtor$6.c)
 *     _CSoftLandingXmlParser::BuildQueryList_::_1_::dtor$2 @ 0x1803C061E (_CSoftLandingXmlParser--BuildQueryList_--_1_--dtor$2.c)
 *     _SetToastActions_::_1_::dtor$14 @ 0x1803C2929 (_SetToastActions_--_1_--dtor$14.c)
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$0 @ 0x1803C293B (_Windows--Internal--UI--WindowsTip--CreateNotification_--_1_--dtor$0.c)
 *     _UpdateSoftLandingMetadata_::_1_::dtor$3 @ 0x1803C2971 (_UpdateSoftLandingMetadata_--_1_--dtor$3.c)
 *     _UpdateSoftLandingMetadata_::_1_::dtor$1 @ 0x1803C2983 (_UpdateSoftLandingMetadata_--_1_--dtor$1.c)
 *     _SetToastActions_::_1_::dtor$34 @ 0x1803C2C1D (_SetToastActions_--_1_--dtor$34.c)
 *     _UpdateToastTemplateWithData_::_1_::dtor$7 @ 0x1803C2C2F (_UpdateToastTemplateWithData_--_1_--dtor$7.c)
 *     _UpdateToastTemplateWithData_::_1_::dtor$0 @ 0x1803C2C41 (_UpdateToastTemplateWithData_--_1_--dtor$0.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata_::_1_::dtor$0 @ 0x1803C2CBB (_Windows--Internal--UI--WindowsTip--UpdateSoftLandingMetadata_--_1_--dtor$0.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata_::_1_::dtor$1 @ 0x1803C2CCD (_Windows--Internal--UI--WindowsTip--UpdateSoftLandingMetadata_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata_::_1_::dtor$5 @ 0x1803C2D03 (_Windows--Internal--UI--WindowsTip--UpdateSoftLandingMetadata_--_1_--dtor$5.c)
 *     _SetToastActions_::_1_::dtor$0 @ 0x1803C2DFB (_SetToastActions_--_1_--dtor$0.c)
 *     _SetToastActions_::_1_::dtor$25 @ 0x1803C2E0D (_SetToastActions_--_1_--dtor$25.c)
 *     _SetToastActions_::_1_::dtor$35 @ 0x1803C2E1F (_SetToastActions_--_1_--dtor$35.c)
 *     _CreateNotification_::_1_::dtor$0 @ 0x1803C2E8B (_CreateNotification_--_1_--dtor$0.c)
 *     _SetToastActions_::_1_::dtor$36 @ 0x1803C2E9D (_SetToastActions_--_1_--dtor$36.c)
 *     _UpdateSoftLandingMetadata_::_1_::dtor$0 @ 0x1803C2EAF (_UpdateSoftLandingMetadata_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::~ComPtr<IPersistSerializedPropStorage>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
}
