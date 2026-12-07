/*
 * XREFs of ?Release@?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@AEAAKXZ
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 * Callees:
 *     ??1?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@QEAA@XZ
 */

__int64 __fastcall tip2::details::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>::~merged_data<_tip_SetShowFileRecommendationsTipTest,_tip_SetShowFileRecommendationsTipTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
