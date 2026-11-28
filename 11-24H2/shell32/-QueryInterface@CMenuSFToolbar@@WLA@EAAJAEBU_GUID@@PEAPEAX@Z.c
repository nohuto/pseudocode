/*
 * XREFs of ?QueryInterface@CMenuSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056A4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMenuSFToolbar::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMenuSFToolbar::QueryInterface((CMenuBand **)(a1 - 176), a2, a3);
}
