/*
 * XREFs of ?HampHostIdStoreCompareApplicationByKey@@YAJPEAX0@Z
 * Callers:
 *     ?HampHostIdStoreEnumerateMatchingEntries@@YAXPEAU_HAM_HOSTID_STORE@@PEAKPEAT_RM_SID@@PEAU_RM_PSM_KEY@@P6AKPEAU_HAM_HOSTID_ENTRY@@PEAX@Z5@Z
 *     ?HampHostIdStoreFindOrCreateIdForKey@@YAJPEAU_HAM_HOSTID_STORE@@PEAU_HAM_HOSTID_STORE_KEY@@PEA_K@Z
 *     ?HamSrvHostIdStoreReferenceId@@YAPEAU_HAM_HOSTID_ENTRY@@PEAU_HAM_HOSTID_STORE@@PEBGPEAXK_K@Z
 * Callees:
 *     <none>
 */

int __fastcall HampHostIdStoreCompareApplicationByKey(const wchar_t *a1, const wchar_t *a2)
{
  return _wcsicmp(a1, a2 + 44);
}
