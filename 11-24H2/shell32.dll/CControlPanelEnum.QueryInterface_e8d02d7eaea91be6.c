/*
 * XREFs of ?QueryInterface@CControlPanelEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CControlPanelEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CControlPanelEnum::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CControlPanelEnum::QueryInterface((CControlPanelEnum *)(a1 - 8), a2, a3);
}
