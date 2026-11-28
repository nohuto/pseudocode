/*
 * XREFs of ?Release@?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x180033124
 * Callers:
 *     ??1?$test_watcher@V?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800330D0 (--1-$test_watcher@V-$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@@tip.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180033104 (--1-$com_ptr_t@V-$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@Uerr_re.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180227374 (-reset@-$com_ptr_t@V-$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@Uer.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804D4674 (-start@-$tip_test@V-$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@@tip.c)
 * Callees:
 *     ??1?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@QEAA@XZ @ 0x18021C1F4 (--1-$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>::~merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>();
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
