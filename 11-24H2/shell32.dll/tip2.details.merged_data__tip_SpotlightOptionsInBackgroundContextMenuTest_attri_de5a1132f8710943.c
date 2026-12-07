/*
 * XREFs of ??1?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@XZ
 *     ??1stored_flag_requirements@details@tip2@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?on_destroy@?$shared_data@$0A@$0A@$00@details@tip2@@IEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>::~merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>::`vftable';
  tip2::details::shared_data<0,0,1>::on_destroy((__int64)(a1 + 1));
  v2 = (void *)a1[43];
  a1[43] = 0LL;
  if ( v2 )
  {
    CZeroInitNew::operator delete(v2);
  }
  tip2::details::stored_flag_requirements::~stored_flag_requirements((tip2::details::stored_flag_requirements *)(a1 + 33));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
