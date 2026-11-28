/*
 * XREFs of ?QueryInterface@CSummaryPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180412070
 * Callers:
 *     ?QueryInterface@CSummaryPage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180412090 (-QueryInterface@CSummaryPage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSummaryPage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804120A0 (-QueryInterface@CSummaryPage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSummaryPage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804120B0 (-QueryInterface@CSummaryPage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSummaryPage::QueryInterface(CSummaryPage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806574B0, a2, a3);
}
