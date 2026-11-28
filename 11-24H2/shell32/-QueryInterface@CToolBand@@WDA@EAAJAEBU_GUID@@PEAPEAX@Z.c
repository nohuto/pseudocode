/*
 * XREFs of ?QueryInterface@CToolBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180559E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CToolBand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CToolBand::QueryInterface((CToolBand *)(a1 - 48), a2, a3);
}
