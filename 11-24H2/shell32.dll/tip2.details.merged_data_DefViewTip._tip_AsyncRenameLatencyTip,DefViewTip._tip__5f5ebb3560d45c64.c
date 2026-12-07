/*
 * XREFs of ??1?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ
 */

void __fastcall tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>::~merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy((__int64)(a1 + 1));
  v2 = (void *)a1[36];
  a1[36] = 0LL;
  if ( v2 )
  {
    CZeroInitNew::operator delete(v2);
  }
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
