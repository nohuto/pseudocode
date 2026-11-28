/*
 * XREFs of ?QueryInterface@CEnumEntry@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043AC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumEntry::QueryInterface(CEnumEntry *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180657C40, a2, a3);
}
