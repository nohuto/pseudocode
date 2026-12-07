/*
 * XREFs of ?open_helper@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@AEAA_NPEAU_GUID@@@Z
 * Callers:
 *     ?OnCortanaHidden@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z
 * Callees:
 *     ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?open_without_lock@?$shared_data@$00$00$00@details@tip2@@IEAAXPEAU_GUID@@@Z
 */

char __fastcall tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::open_helper(
        wil::details::in1diag3 *a1)
{
  __int64 v1; // rax
  char v2; // di
  volatile signed __int32 **v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8

  v1 = *(_QWORD *)a1;
  v2 = 0;
  if ( *(_QWORD *)a1 && (*(_QWORD *)(v1 + 248) || (*(_DWORD *)(v1 + 72) & 0x100) != 0) )
  {
    wil::details::in1diag3::FailFastImmediate_Unexpected(a1);
  }
  v4 = tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::ensure_data((volatile signed __int32 **)a1);
  tip2::details::shared_data<1,1,1>::open_without_lock((__int64)(*v4 + 2), v5, v6);
  if ( ((*v4)[7] & 0xC000) != 0x4000 )
  {
    tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::complete_and_fail(
      (__int64 *)a1,
      16419,
      0LL);
  }
  if ( *(_QWORD *)(*(_QWORD *)a1 + 248LL) || (*(_DWORD *)(*(_QWORD *)a1 + 72LL) & 0x100) != 0 )
  {
    return 1;
  }
  return v2;
}
