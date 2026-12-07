/*
 * XREFs of ?HampHostIdStoreCompareSessionByKey@@YAJPEAX0@Z
 * Callers:
 *     ?HampHostIdStoreEnumerateMatchingEntries@@YAXPEAU_HAM_HOSTID_STORE@@PEAKPEAT_RM_SID@@PEAU_RM_PSM_KEY@@P6AKPEAU_HAM_HOSTID_ENTRY@@PEAX@Z5@Z
 *     ?HampHostIdStoreFindOrCreateIdForKey@@YAJPEAU_HAM_HOSTID_STORE@@PEAU_HAM_HOSTID_STORE_KEY@@PEA_K@Z
 *     ?HamSrvHostIdStoreReferenceId@@YAPEAU_HAM_HOSTID_ENTRY@@PEAU_HAM_HOSTID_STORE@@PEBGPEAXK_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall HampHostIdStoreCompareSessionByKey(void *a1, _DWORD *a2)
{
  if ( a2[22] >= (unsigned int)a1 )
  {
    return a2[22] > (unsigned int)a1;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
