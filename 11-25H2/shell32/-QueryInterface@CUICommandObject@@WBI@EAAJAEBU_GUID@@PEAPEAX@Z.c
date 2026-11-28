/*
 * XREFs of ?QueryInterface@CUICommandObject@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A9800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUICommandObject::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CUICommandObject::QueryInterface((CUICommandObject *)(a1 - 24), a2, a3);
}
