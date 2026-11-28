/*
 * XREFs of ??1?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@QEAA@XZ @ 0x18001B37C
 * Callers:
 *     ?Release@?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@AEAAKXZ @ 0x180022FF4 (-Release@-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@tip2@@@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     ??1stored_flag_requirements@details@tip2@@QEAA@XZ @ 0x18001B874 (--1stored_flag_requirements@details@tip2@@QEAA@XZ.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18002B4B0 (-complete_helper@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest_attributes,tip2::test_data_basic>::~merged_data<_tip_TabSvcCoreMessagingInitTipTest_attributes,tip2::test_data_basic>(
        __int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest_attributes,tip2::test_data_basic>::`vftable';
  if ( *(_QWORD *)(a1 + 248) && (*(_BYTE *)(a1 + 28) & 1) == 0 )
    tip2::details::shared_data<0,0,1>::complete_helper(a1 + 8, 4LL);
  v2 = *(void **)(a1 + 344);
  *(_QWORD *)(a1 + 344) = 0LL;
  if ( v2 )
    operator delete(v2);
  tip2::details::stored_flag_requirements::~stored_flag_requirements((tip2::details::stored_flag_requirements *)(a1 + 264));
  return tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>(a1 + 8);
}
