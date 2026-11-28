/*
 * XREFs of ?QueryInterface@CImageData@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042FE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImageData::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CImageData::QueryInterface((CImageData *)(a1 - 8), a2, a3);
}
