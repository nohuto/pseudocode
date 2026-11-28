/*
 * XREFs of ??0?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@QEAA@XZ @ 0x180478810
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180479008 (-ensure_data@-$tip_test@V-$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2.c)
 * Callees:
 *     ??0?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x180140940 (--0-$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>(
        __int64 a1)
{
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<0,0,1>::shared_data<0,0,1>(a1 + 8, a1);
  *(_DWORD *)(a1 + 272) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>::`vftable';
  *(_DWORD *)(a1 + 280) = 1;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  return a1;
}
