/*
 * XREFs of ?data@?$tip_test@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@@2@XZ @ 0x180485010
 * Callers:
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z @ 0x180484BE4 (-HandleRenameComplete@CDefView@@AEAAX_J@Z.c)
 * Callees:
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800C61A0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18048504C (-ensure_data@-$tip_test@V-$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2.c)
 */

__int64 *__fastcall tip2::tip_test<tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>>::data(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx

  v3 = (__int64 *)tip2::tip_test<tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>>::ensure_data();
  v4 = *v3;
  *a2 = *v3;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 280));
  tip2::details::shared_data<0,0,1>::begin_update(*a2 + 8);
  return a2;
}
