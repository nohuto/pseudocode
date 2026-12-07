/*
 * XREFs of ?QueryInterface@CAutomationCM@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CAutomationCM@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAutomationCM@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAutomationCM@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAutomationCM@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutomationCM::QueryInterface(CAutomationCM *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18063FE40, a2, a3);
}
