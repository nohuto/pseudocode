/*
 * XREFs of ?QueryInterface@CControlPanelEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CControlPanelEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CControlPanelEnum::QueryInterface(CControlPanelEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806566A8, a2, a3);
}
