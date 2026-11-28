/*
 * XREFs of ??0?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@QEAA@XZ @ 0x1804D0B24
 * Callers:
 *     ?start@?$tip_test@V?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804D4674 (-start@-$tip_test@V-$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@@tip.c)
 * Callees:
 *     ??0?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x180138860 (--0-$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>(
        __int64 a1)
{
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<0,0,1>::shared_data<0,0,1>(a1 + 8, a1);
  *(_WORD *)(a1 + 272) = 256;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>::`vftable';
  *(_DWORD *)(a1 + 280) = 1;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  return a1;
}
