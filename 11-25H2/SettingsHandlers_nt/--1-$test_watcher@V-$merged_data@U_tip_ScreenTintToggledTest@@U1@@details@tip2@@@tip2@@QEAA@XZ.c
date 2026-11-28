/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800E93E0
 * Callers:
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E9C20 (-DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     _SystemSettings::DataModel::ScreenTintActiveSetting::DoSetValue_::_1_::dtor$1 @ 0x1802D575B (_SystemSettings--DataModel--ScreenTintActiveSetting--DoSetValue_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800E92F8 (--1-$com_ptr_t@V-$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@Uerr_returncode_pol.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>>::~test_watcher<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>,wil::err_returncode_policy>((void **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
