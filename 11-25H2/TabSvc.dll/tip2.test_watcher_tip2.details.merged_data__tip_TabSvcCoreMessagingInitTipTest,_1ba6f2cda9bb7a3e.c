/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     ?_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z
 *     _CServiceModule::_InitializeCoreMessagingThread_::_1_::dtor$0
 *     _CServiceModule::s_CoreMessagingThreadProc_::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>>::~test_watcher<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
