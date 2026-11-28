/*
 * XREFs of ?QueryInterface@CImageData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180438310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImageData::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CImageData::QueryInterface((CImageData *)(a1 - 16), a2, a3);
}
