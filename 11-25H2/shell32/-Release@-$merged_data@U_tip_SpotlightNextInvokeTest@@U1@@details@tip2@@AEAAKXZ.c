/*
 * XREFs of ?Release@?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@AEAAKXZ @ 0x1804EE9D0
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804ED6F0 (--1-$com_ptr_t@V-$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@Uerr_returncode_p.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1804EF6C0 (-reset@-$com_ptr_t@V-$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@Uerr_returnco.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804EF9BC (-start@-$tip_test@V-$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@@tip2@@QEAA-AU.c)
 * Callees:
 *     ??1?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@QEAA@XZ @ 0x1804ED784 (--1-$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>::~merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
