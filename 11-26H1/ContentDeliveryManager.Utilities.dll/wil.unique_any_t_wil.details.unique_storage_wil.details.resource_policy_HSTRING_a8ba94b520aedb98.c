/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     _ContentManagement::ContentManagementService::ProcessCreativeEventAsync_::_1_::dtor$0
 *     _ContentManagement::ContentManagementService::ProcessCreativeEventAsync_::_1_::dtor$1
 *     _ContentManagement::ContentManagementService::ProcessCreativeEventAsync_::_1_::dtor$2
 *     _ContentManagement::ContentManagementService::ProcessCreativeEventAsync_::_1_::dtor$3
 *     _ContentManagement::ContentManagementService::ResolveLayoutBindingsAsync_::_1_::dtor$0
 *     _MobilityExperienceManager::GetHasMobilityAccount_::_1_::dtor$7
 *     _Windows::Internal::MakeOpLambda_0_Windows::Internal::CNoResult__lambda_c9532b930f253e78667049fecbd894a6____::_1_::dtor$2
 *     _Windows::Services::TargetedContent::Internal::TargetedContentTriggerManagerStatics::GetTriggeredItemsForStateAsync_::_1_::dtor$2
 *     _Windows::Services::TargetedContent::Internal::TargetedContentTriggerManagerStatics::GetTriggeredItemsForStateAsync_::_1_::dtor$3
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(
        HSTRING *this)
{
  Windows::Internal::String::~String(this);
}
