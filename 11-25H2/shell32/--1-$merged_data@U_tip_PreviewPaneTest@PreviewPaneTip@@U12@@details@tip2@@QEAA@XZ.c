/*
 * XREFs of ??1?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@QEAA@XZ @ 0x18035CE8C
 * Callers:
 *     ?Release@?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@AEAAKXZ @ 0x1801FFD24 (-Release@-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1801CDEE0 (-on_destroy@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ.c)
 *     ??1_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ @ 0x18035CF8C (--1_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ.c)
 */

void __fastcall tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>::~merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>::`vftable';
  tip2::details::shared_data<1,0,0>::on_destroy((__int64)(a1 + 1));
  v2 = (void *)a1[46];
  a1[46] = 0LL;
  if ( v2 )
    CZeroInitNew::operator delete(v2);
  PreviewPaneTip::_tip_PreviewPaneTest::~_tip_PreviewPaneTest((PreviewPaneTip::_tip_PreviewPaneTest *)(a1 + 32));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
