/*
 * XREFs of ?QueryInterface@CBaseBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CBaseBar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CBaseBar::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CBaseBar::QueryInterface((CBaseBar *)(a1 - 32), a2, a3);
}
