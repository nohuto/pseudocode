/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801F9760
 * Callers:
 *     ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801FC170 (-OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__.c)
 *     ?ResizeWindow@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z @ 0x1801FE394 (-ResizeWindow@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z.c)
 *     ?ResizeWindowWithScaling@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z @ 0x1801FE6AC (-ResizeWindowWithScaling@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x180143398 (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180201CE8 (-reset@-$com_ptr_t@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<1,0,0>::end_update((__int64)v2 + 8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>,wil::err_returncode_policy>(a1);
}
