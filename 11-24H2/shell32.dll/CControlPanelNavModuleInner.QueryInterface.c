/*
 * XREFs of ?QueryInterface@CControlPanelNavModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CSearchPageText@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

int __fastcall CControlPanelNavModuleInner::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CSearchPageText::QueryInterface((CSearchPageText *)(a1 - 200), a2, a3);
}
