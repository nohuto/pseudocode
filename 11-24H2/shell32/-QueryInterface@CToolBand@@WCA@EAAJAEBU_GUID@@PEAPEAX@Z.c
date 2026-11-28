/*
 * XREFs of ?QueryInterface@CToolBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180559E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CToolBand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CToolBand::QueryInterface((CToolBand *)(a1 - 32), a2, a3);
}
