/*
 * XREFs of ?QueryInterface@CShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805547F0
 * Callers:
 *     ?QueryInterface@CShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180554810 (-QueryInterface@CShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180554820 (-QueryInterface@CShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShortcut::QueryInterface(CShortcut *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806439E0, a2, a3);
}
