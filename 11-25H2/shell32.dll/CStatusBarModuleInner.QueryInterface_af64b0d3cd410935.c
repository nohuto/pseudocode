/*
 * XREFs of ?QueryInterface@CStatusBarModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 * Callees:
 *     ?QueryInterface@CStatusBarModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

int __fastcall CStatusBarModuleInner::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CStatusBarModuleInner::QueryInterface((CStatusBarModuleInner *)(a1 - 200), a2, a3);
}
