/*
 * XREFs of ?QueryInterface@CEnumEntry@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180432800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumEntry::QueryInterface(CEnumEntry *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806407F0, a2, a3);
}
