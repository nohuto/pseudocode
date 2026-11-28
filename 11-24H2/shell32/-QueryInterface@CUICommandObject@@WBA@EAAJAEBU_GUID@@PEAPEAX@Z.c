/*
 * XREFs of ?QueryInterface@CUICommandObject@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUICommandObject::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CUICommandObject::QueryInterface((CUICommandObject *)(a1 - 16), a2, a3);
}
