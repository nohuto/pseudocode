/*
 * XREFs of ??1Item@AgileRegistrationList@@QEAA@XZ
 * Callers:
 *     __lambda_202d7a74e62ac920877a732861f560d9_::operator()_::_1_::dtor$15
 *     __lambda_202d7a74e62ac920877a732861f560d9_::operator()_::_1_::dtor$7
 *     _AgileRegistrationList::Register_::_1_::dtor$0
 *     _CNetworkExperienceManager::RuntimeClassInitialize_::_1_::dtor$17
 *     _CStartExperienceManager::CreateDisplayMonitorInfoCollectionAsync$_ResumeCoro$1_::_1_::dtor$5
 *     _CStartExperienceManager::SetDockedStartController_::_1_::dtor$16
 *     _CStartExperienceManager::SetDockedStartController_::_1_::dtor$24
 *     _CStartExperienceManager::SetDockedStartController_::_1_::dtor$40
 *     _TaskFlowImmersiveShellBroker::GetCurrentActivityForAllViewsAsync_::_1_::dtor$1
 *     _Win32AppStateManager::TerminateAppCorrelated_::_1_::dtor$5
 *     _Windows::Internal::MakeOpLambda_0_Windows::Internal::CMarshaledInterfaceResult_Windows::Foundation::Collections::IVectorView_Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults_______lambda_4637121c97463dde84d1e4eb150ea79f____::_1_::dtor$2
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_cb1896b14b08a85fd733601255f438fe____::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall AgileRegistrationList::Item::~Item(AgileRegistrationList::Item *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 1);
}
