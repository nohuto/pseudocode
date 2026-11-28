/*
 * XREFs of ?IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z @ 0x18037C278
 * Callers:
 *     ?_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1800F1F90 (-_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription.c)
 *     ?HasVisibleContent@CPropertyControlBase@@UEAAJXZ @ 0x1801BAF00 (-HasVisibleContent@CPropertyControlBase@@UEAAJXZ.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18059FB98 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsPropVariantString(const struct tagPROPVARIANT *a1)
{
  return PropVariantToStringWithDefault(a1, 0LL) != 0LL;
}
