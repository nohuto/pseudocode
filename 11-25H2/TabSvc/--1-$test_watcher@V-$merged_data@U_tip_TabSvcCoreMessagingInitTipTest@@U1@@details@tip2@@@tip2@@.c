/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001CC64
 * Callers:
 *     ?_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ @ 0x180028FB0 (-_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ.c)
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z @ 0x18002F6D0 (-s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z.c)
 *     _CServiceModule::_InitializeCoreMessagingThread_::_1_::dtor$0 @ 0x180038A48 (_CServiceModule--_InitializeCoreMessagingThread_--_1_--dtor$0.c)
 *     _CServiceModule::s_CoreMessagingThreadProc_::_1_::dtor$0 @ 0x180038B2F (_CServiceModule--s_CoreMessagingThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001C934 (--1-$com_ptr_t@V-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_retur.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>>::~test_watcher<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>,wil::err_returncode_policy>((void **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
