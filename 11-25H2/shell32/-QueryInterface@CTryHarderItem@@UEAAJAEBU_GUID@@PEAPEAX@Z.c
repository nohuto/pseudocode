/*
 * XREFs of ?QueryInterface@CTryHarderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802881B0
 * Callers:
 *     ?QueryInterface@CTryHarderItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802881D0 (-QueryInterface@CTryHarderItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTryHarderItem::QueryInterface(CTryHarderItem *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CTryHarderItem::QueryInterface'::`2'::qit, a2, a3);
}
