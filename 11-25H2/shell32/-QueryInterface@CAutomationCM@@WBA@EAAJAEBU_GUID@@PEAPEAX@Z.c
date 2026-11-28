/*
 * XREFs of ?QueryInterface@CAutomationCM@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180407250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutomationCM::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAutomationCM::QueryInterface((CAutomationCM *)(a1 - 16), a2, a3);
}
