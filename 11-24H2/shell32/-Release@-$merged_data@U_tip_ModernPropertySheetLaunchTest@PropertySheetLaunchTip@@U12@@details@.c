/*
 * XREFs of ?Release@?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@AEAAKXZ @ 0x1803E257C
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1803E0854 (--1-$com_ptr_t@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@d.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1803E4B8C (-ensure_data@-$tip_test@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTi.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1803E4CA8 (-reset@-$com_ptr_t@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U1.c)
 * Callees:
 *     ??1?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@QEAA@XZ @ 0x1803E0874 (--1-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@.c)
 */

__int64 __fastcall tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>::~merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
