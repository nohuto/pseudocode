/*
 * XREFs of ??1?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@QEAA@XZ @ 0x1801FFFB4
 * Callers:
 *     ?Release@?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@AEAAKXZ @ 0x18020005C (-Release@-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1stored_flag_requirements@details@tip2@@QEAA@XZ @ 0x1801C3BAC (--1stored_flag_requirements@details@tip2@@QEAA@XZ.c)
 *     ?on_destroy@?$shared_data@$0A@$0A@$00@details@tip2@@IEAAXXZ @ 0x1802000A4 (-on_destroy@-$shared_data@$0A@$0A@$00@details@tip2@@IEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>::~merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>(
        _QWORD *a1)
{
  unsigned int v2; // edx
  void *v3; // rcx

  *a1 = &tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>::`vftable';
  tip2::details::shared_data<0,0,1>::on_destroy(a1 + 1);
  v3 = (void *)a1[43];
  a1[43] = 0LL;
  if ( v3 )
    CZeroInitNew::operator delete(v3);
  tip2::details::stored_flag_requirements::~stored_flag_requirements(
    (tip2::details::stored_flag_requirements *)(a1 + 33),
    v2);
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
