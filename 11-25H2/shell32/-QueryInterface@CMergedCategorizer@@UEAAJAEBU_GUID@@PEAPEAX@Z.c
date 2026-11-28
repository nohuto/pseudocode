/*
 * XREFs of ?QueryInterface@CMergedCategorizer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F4B30
 * Callers:
 *     ?QueryInterface@CMergedCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F4B50 (-QueryInterface@CMergedCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMergedCategorizer::QueryInterface(CMergedCategorizer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180656EF8, a2, a3);
}
