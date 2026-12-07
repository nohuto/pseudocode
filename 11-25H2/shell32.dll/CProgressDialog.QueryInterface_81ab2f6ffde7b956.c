/*
 * XREFs of ?QueryInterface@CProgressDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CProgressDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CProgressDialog::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CProgressDialog::QueryInterface((CProgressDialog *)(a1 - 16), a2, a3);
}
