/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18020E42C
 * Callers:
 *     _CDefView::FilterByCondition_::_1_::dtor$0 @ 0x180601BF6 (_CDefView--FilterByCondition_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18020E524 (--1-$com_ptr_t@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@Uerr_returncode_policy@wil.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>::~test_watcher<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>,wil::err_returncode_policy>(a1 + 56);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
