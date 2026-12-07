/*
 * XREFs of SmBugCheck
 * Callers:
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callees:
 *     KeBugCheckEx
 */

void __fastcall __noreturn SmBugCheck(ULONG a1, ULONG_PTR a2, ULONG_PTR a3, ULONG_PTR a4, ULONG_PTR BugCheckParameter4)
{
  KeBugCheckEx(a1, a2, a3, a4, BugCheckParameter4);
}
