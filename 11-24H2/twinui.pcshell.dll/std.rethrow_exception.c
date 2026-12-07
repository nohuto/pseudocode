/*
 * XREFs of ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 * Callers:
 *     ??$visit@V_lambda_74e5b6e5306a7adfbd345ed3365fa5d7_@@AEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@X@std@@YAX$$QEAV_lambda_74e5b6e5306a7adfbd345ed3365fa5d7_@@AEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@0@@Z
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ
 *     ?ErrorCode@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperationWithProgress@UMeetAndChatInstallResult@MeetAndChat@Shell@Internal@Windows@winrt@@UMeetAndChatInstallProgress@23456@@Foundation@Windows@winrt@@PEAUMeetAndChatManager@implementation@Shell@Internal@34@@experimental@std@@U?$IAsyncOperationWithProgress@UMeetAndChatInstallResult@MeetAndChat@Shell@Internal@Windows@winrt@@UMeetAndChatInstallProgress@23456@@Foundation@Windows@winrt@@UMeetAndChatInstallProgress@MeetAndChat@Shell@Internal@78@@impl@winrt@@QEAA?AUhresult@3@XZ
 *     ?GetResults@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperationWithProgress@UMeetAndChatInstallResult@MeetAndChat@Shell@Internal@Windows@winrt@@UMeetAndChatInstallProgress@23456@@Foundation@Windows@winrt@@PEAUMeetAndChatManager@implementation@Shell@Internal@34@@experimental@std@@U?$IAsyncOperationWithProgress@UMeetAndChatInstallResult@MeetAndChat@Shell@Internal@Windows@winrt@@UMeetAndChatInstallProgress@23456@@Foundation@Windows@winrt@@UMeetAndChatInstallProgress@MeetAndChat@Shell@Internal@78@@impl@winrt@@QEAA@XZ
 *     ?rethrow_if_failed@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@AEBU1234@AEBU1234@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@IEBAXW4AsyncStatus@Foundation@Windows@3@@Z
 *     ?RuntimeClassInitialize@UwpWindowManagerBridge@@QEAAJPEAUIUwpWindowEventDispatcherInternal@@@Z
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_05fd01e57afab8ca236caf51745098fd___
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_52acb87f36e283b60bc225a5c8b0a416___
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_7126455c32d9b04da962663bffef3b21___
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_a3a42b779cd90b8901abd9ee3f40e9fa___
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_a59fb6fa46d3084794f1d2b3fdfdb33d___
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_f6c94a870d387bf1dfe4d2703a53e016___
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_bf93c7efac020c72bf4bcf3d129ab71b__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::rethrow_if_failed
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_bf93c7efac020c72bf4bcf3d129ab71b__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool_____anonymous_namespace_::PinConsentPromptManager___std::shared_ptr_PinOperationContext__PinConsentPromptContent_const_&_::promise_type_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool____void_::rethrow_if_failed
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool_____anonymous_namespace_::PinConsentPromptManager___std::shared_ptr_PinOperationContext__PinConsentPromptContent_const_&_::promise_type_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool____void_::unhandled_exception
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::rethrow_exception(const void *a1)
{
  __ExceptionPtrRethrow(a1);
  __debugbreak();
  JUMPOUT(0x18029B6B2LL);
}
