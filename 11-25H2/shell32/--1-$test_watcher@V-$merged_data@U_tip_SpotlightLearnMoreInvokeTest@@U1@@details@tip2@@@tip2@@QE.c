/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804ED8D4
 * Callers:
 *     ?Invoke@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804EE190 (-Invoke@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     _CDesktopSpotlightOpenContextMenuVerb::Invoke_::_1_::dtor$0 @ 0x18060AD92 (_CDesktopSpotlightOpenContextMenuVerb--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804ED6D0 (--1-$com_ptr_t@V-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@Uerr_returnc.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>,wil::err_returncode_policy>((void **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
