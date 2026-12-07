/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::CreateConsentToastXmlDocument_::_1_::dtor$37
 *     __anonymous_namespace_::GameMruItemToJsonObject_::_1_::dtor$16
 *     __anonymous_namespace_::GameMruItemToJsonObject_::_1_::dtor$23
 *     __anonymous_namespace_::GameMruItemToJsonObject_::_1_::dtor$30
 *     __anonymous_namespace_::GameMruItemToJsonObject_::_1_::dtor$9
 *     __lambda_aa297103944b40500ac49b04ee807ad8_::operator()_::_1_::dtor$28
 *     _CopilotHotkeyManager::SchemaNameAreRegisteredProtocol_::_1_::dtor$22
 *     _CVirtualTouchpadExperienceManager::RuntimeClassInitialize_::_1_::dtor$35
 *     _GetSearchSize_::_1_::dtor$4
 *     _SnapInteraction::InteractionTracker::EnsureUpdateTimer_::_1_::dtor$8
 *     _SnapLayoutHelpers::InitializeSnapQuadrantsPolicy_::_1_::dtor$7
 *     _SwitcherCommandingBridge::GetWindowInformation_::_1_::dtor$27
 *     _SwitcherCommandingBridge::GetWindowInformation_::_1_::dtor$32
 *     _SwitcherCommandingBridge::GetWindowInformation_::_1_::dtor$37
 *     _TaskViewFrame::MoveFocus_::_1_::dtor$20
 *     _TaskViewFrame::MoveFocus_::_1_::dtor$34
 *     _TaskViewHost::RuntimeClassInitialize_::_1_::dtor$28
 *     _Theming::InitUserConfig_::_1_::dtor$4
 *     _Theming::InitUserConfig_::_1_::dtor$9
 *     _TouchEdgeGestureManager::TouchEdgeGestureManager_::_1_::dtor$39
 *     _VirtualDesktopSwitcherHost::CreateAnimation_::_1_::dtor$42
 *     _winrt::impl::call_factory_winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview_winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics2__lambda_811875b78a717298a9deed537a9b1783____::_1_::dtor$0
 *     _winrt::impl::factory_cache_entry_winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview_winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics2_::call__lambda_811875b78a717298a9deed537a9b1783__&__::_1_::dtor$2
 *     _winrt::impl::factory_cache_entry_winrt::Windows::UI::Xaml::Input::FocusManager_winrt::Windows::UI::Xaml::Input::IFocusManagerStatics4_::call__lambda_ff98fc05277ac080bf005904487943da__&__::_1_::dtor$3
 *     _winrt::impl::factory_cache_entry_winrt::WindowsUdk::UI::Composition::CompositionAnimation_winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics_::call__lambda_c893b0be85f95fa79319d83703904477__&__::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::Create_::_1_::dtor$20
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::Create_::_1_::dtor$28
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::Create_::_1_::dtor$36
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::Create_::_1_::dtor$44
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::Create_::_1_::dtor$52
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::Create_::_1_::dtor$60
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::Create_::_1_::dtor$68
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::Create_::_1_::dtor$76
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::LaunchAsync_::_1_::dtor$9
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::publish_services_::_1_::dtor$10
 *     _winrt::Windows::System::Launcher::FindUriSchemeHandlersAsync_::_1_::dtor$1
 *     _winrt::WindowsUdk::UI::Shell::ShellViewAnimationProperties::ShellViewAnimationProperties_::_1_::dtor$1
 *     _winrt::WindowsUdk::UI::Themes::AppVisualTheme::Current_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
