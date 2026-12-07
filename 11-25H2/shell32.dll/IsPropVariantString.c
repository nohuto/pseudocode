/*
 * XREFs of ?IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z
 * Callers:
 *     ?_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z
 *     ?HasVisibleContent@CPropertyControlBase@@UEAAJXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsPropVariantString(const struct tagPROPVARIANT *a1)
{
  return PropVariantToStringWithDefault(a1, 0LL) != 0LL;
}
