/*
 * XREFs of ?Release@?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@AEAAKXZ @ 0x1804D33B0
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804D0C38 (--1-$com_ptr_t@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1804D4308 (-reset@-$com_ptr_t@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@t.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804D45D8 (-start@-$tip_test@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@ti.c)
 * Callees:
 *     ??1?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@QEAA@XZ @ 0x1804D0CAC (--1-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>::~merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
