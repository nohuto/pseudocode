/*
 * XREFs of ?reset@?$com_ptr_t@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1803ED114
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1803E89FC (--1-$test_data_control@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@AEAAKXZ @ 0x1803EA86C (-Release@-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@.c)
 */

volatile signed __int32 *__fastcall wil::com_ptr_t<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>,wil::err_returncode_policy>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>::Release(result);
  return result;
}
