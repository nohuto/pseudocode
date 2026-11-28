/*
 * XREFs of ??0?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x1803556F8
 * Callers:
 *     ?SetPreviewTest@CReadingPaneCallback@@UEAAXU_GUID@@@Z @ 0x180356970 (-SetPreviewTest@CReadingPaneCallback@@UEAAXU_GUID@@@Z.c)
 * Callees:
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z @ 0x1801407F8 (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z.c)
 *     ??0?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x180140940 (--0-$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 *     ??0_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ @ 0x1801F36F4 (--0_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>(
        __int64 a1,
        int a2)
{
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<0,0,1>::shared_data<0,0,1>(a1 + 8, a1);
  PreviewPaneTip::_tip_PreviewPaneTest::_tip_PreviewPaneTest((PreviewPaneTip::_tip_PreviewPaneTest *)(a1 + 256));
  *(_QWORD *)a1 = &tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>::`vftable';
  *(_DWORD *)(a1 + 360) = 1;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  tip2::details::shared_data<1,0,0>::open_without_lock(a1 + 8, a2);
  return a1;
}
