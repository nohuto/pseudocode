/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804E1260
 * Callers:
 *     ?Invoke@CDesktopSpotlightNextContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804E17B0 (-Invoke@CDesktopSpotlightNextContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     _CDesktopSpotlightNextContextMenuVerb::Invoke_::_1_::dtor$0 @ 0x1805F3E21 (_CDesktopSpotlightNextContextMenuVerb--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804E1054 (--1-$com_ptr_t@V-$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@Uerr_returncode_p.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>,wil::err_returncode_policy>((void **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
