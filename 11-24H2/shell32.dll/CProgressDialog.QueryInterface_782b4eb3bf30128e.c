/*
 * XREFs of ?QueryInterface@CProgressDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CProgressDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CProgressDialog::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CProgressDialog::QueryInterface((CProgressDialog *)(a1 - 32), a2, a3);
}
