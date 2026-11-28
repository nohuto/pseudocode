/*
 * XREFs of ??C?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@1@XZ @ 0x1801F8BFC
 * Callers:
 *     ?EnsureShareExperienceCallbacks@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801F9728 (-EnsureShareExperienceCallbacks@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801FB980 (-OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18010F234 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x180142CA8 (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ??0?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801F7DC8 (--0-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F8708 (--1-$com_ptr_t@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@Uerr_returncode_polic.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F8B48 (--4-$com_ptr_t@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@Uerr_returncode_polic.c)
 */

void **__fastcall tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator->(
        void **a1,
        void **a2)
{
  LPVOID v4; // rax
  wil::details::in1diag3 *v5; // rcx
  volatile signed __int32 *v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*a1 )
  {
    v4 = CoTaskMemAlloc(0x128uLL);
    if ( !v4 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v5);
    v8 = tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>((__int64)v4);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>,wil::err_returncode_policy>::operator=(
      a1,
      (void **)&v8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>,wil::err_returncode_policy>((void **)&v8);
  }
  v6 = (volatile signed __int32 *)*a1;
  *a2 = *a1;
  if ( v6 )
    _InterlockedIncrement(v6 + 70);
  tip2::details::shared_data<1,0,0>::begin_update((__int64)*a2 + 8);
  return a2;
}
