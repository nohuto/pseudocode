/*
 * XREFs of ??0?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@QEAA@PEAU_GUID@@@Z
 * Callers:
 *     ?SetPreviewTest@CReadingPaneCallback@@UEAAXU_GUID@@@Z
 * Callees:
 *     ??0?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 *     ??0_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z
 */

__int64 __fastcall tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int128 v6; // [rsp+20h] [rbp-60h]
  _OWORD v7[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *(_QWORD *)&v6 = 0x5100034F2F95LL;
  *((_QWORD *)&v6 + 1) = "PreviewPaneTest";
  v7[0] = v6;
  v7[1] = 1uLL;
  v7[2] = 0uLL;
  tip2::details::shared_data<0,0,1>::shared_data<0,0,1>(a1 + 8, a1, (__int64)v7);
  PreviewPaneTip::_tip_PreviewPaneTest::_tip_PreviewPaneTest((PreviewPaneTip::_tip_PreviewPaneTest *)(a1 + 256));
  *(_QWORD *)a1 = &tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>::`vftable';
  *(_DWORD *)(a1 + 360) = 1;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  tip2::details::shared_data<1,0,0>::open_without_lock(a1 + 8, a2, v4);
  return a1;
}
