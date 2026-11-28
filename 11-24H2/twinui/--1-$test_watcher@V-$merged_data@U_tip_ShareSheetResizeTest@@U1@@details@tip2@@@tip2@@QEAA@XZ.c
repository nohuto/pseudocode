/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801F97D0
 * Callers:
 *     ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801FC170 (-OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__.c)
 *     _CSharePickerExperienceManager::OnEventQueued_::_1_::dtor$17 @ 0x1803BC394 (_CSharePickerExperienceManager--OnEventQueued_--_1_--dtor$17.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F95E4 (--1-$com_ptr_t@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_poli.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>,wil::err_returncode_policy>((void **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
