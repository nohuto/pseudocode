/*
 * XREFs of ??$start@V?$tip_test@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@0@XZ @ 0x1803E8600
 * Callers:
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803E90F0 (-CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800C5B78 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1803ECF6C (-ensure_data@-$tip_test@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTi.c)
 */

_QWORD *__fastcall tip2::start<tip2::tip_test<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>>(
        _QWORD *a1)
{
  _QWORD *v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v2 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::ensure_data();
  tip2::details::shared_data<0,0,0>::start(*v2 + 8LL, &v4);
  return a1;
}
