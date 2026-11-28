/*
 * XREFs of ?Release@?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@AEAAKXZ @ 0x1804E1E9C
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804E1034 (--1-$com_ptr_t@V-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@Uerr_returnc.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1804E2A9C (-reset@-$com_ptr_t@V-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@Uerr_ret.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804E2D20 (-start@-$tip_test@V-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QE.c)
 * Callees:
 *     ??1?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@QEAA@XZ @ 0x1804E1094 (--1-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>::~merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
