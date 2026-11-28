/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1803E08C8
 * Callers:
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803E0F50 (-CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800FB8E4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1803E4CA8 (-reset@-$com_ptr_t@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U1.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::~test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)v2 + 8);
    wil::com_ptr_t<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>,wil::err_returncode_policy>(a1);
}
