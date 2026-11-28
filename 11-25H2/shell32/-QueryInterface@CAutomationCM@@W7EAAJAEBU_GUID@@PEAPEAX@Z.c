/*
 * XREFs of ?QueryInterface@CAutomationCM@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180407240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutomationCM::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAutomationCM::QueryInterface((CAutomationCM *)(a1 - 8), a2, a3);
}
