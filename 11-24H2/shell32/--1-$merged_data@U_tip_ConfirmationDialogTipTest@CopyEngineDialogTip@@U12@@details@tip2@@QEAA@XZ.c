/*
 * XREFs of ??1?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@QEAA@XZ @ 0x1803FD2A4
 * Callers:
 *     ?Release@?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@AEAAKXZ @ 0x1803FDF94 (-Release@-$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@A.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1801170F8 (-on_destroy@-$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<CopyEngineDialogTip::_tip_ConfirmationDialogTipTest,CopyEngineDialogTip::_tip_ConfirmationDialogTipTest>::~merged_data<CopyEngineDialogTip::_tip_ConfirmationDialogTipTest,CopyEngineDialogTip::_tip_ConfirmationDialogTipTest>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<CopyEngineDialogTip::_tip_ConfirmationDialogTipTest,CopyEngineDialogTip::_tip_ConfirmationDialogTipTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy((__int64)(a1 + 1));
  v2 = (void *)a1[36];
  a1[36] = 0LL;
  if ( v2 )
    CZeroInitNew::operator delete(v2);
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
