/*
 * XREFs of ?QueryInterface@CToolbarMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180581050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CToolbarMenu::QueryInterface(__int64 a1, const struct _GUID *a2, CMenuBand ***a3)
{
  return CToolbarMenu::QueryInterface((CMenuBand **)(a1 - 8), a2, a3);
}
