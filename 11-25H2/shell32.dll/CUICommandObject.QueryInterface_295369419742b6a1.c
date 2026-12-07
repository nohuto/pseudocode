/*
 * XREFs of ?QueryInterface@CUICommandObject@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CUICommandObject@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CUICommandObject::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CUICommandObject::QueryInterface((CUICommandObject *)(a1 - 16), a2, a3);
}
